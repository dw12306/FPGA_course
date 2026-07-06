#include "CyUSBfp.h"
#include <utility.h>
#include <cvirte.h>		
#include <userint.h>
#include "my2.h"
#include <math.h>

/************************全局变量定义*********************************/

char *str[29]={"0","0","0","0","0","0","0","0","0","0","0","0","0","0","0","0","0","0","0","0","0","0","0","0","0","0","0","0","0"};   //用于存放各个寄存器具体内容的字符串
char *str_lmk_desr[100];
char *str_lmk[29]={"0","0","0","0","0","0","0","0","0","0","0","0","0","0","0","0","0","0","0","0","0","0","0","0","0","0","0","0","0"};

static char *my_usbdevice_friendlyname;
char pathname_picture[1000];	 //图片的路径名
int current_value_old[32];   //寄存器中原来的值
int ATTR_DIMMED_value[32]={1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1};  //显示框的置灰状态
unsigned char s_r[513]="\0";   	
unsigned char *Rx_buffer=s_r; 

/************************函数声明*********************************/

int Enumerate_CyUSB(void);		//  USB设备枚举函数
void Register_information_AD9552(int index);	   //获取寄AD9552各个寄存器信息函数
void Register_information_lmk04800(int index);	   //获取寄lmk04800各个寄存器信息函数
void  Get_current_value_old(unsigned char *Tx_buffer);	  // 获取各个寄存器当前值的函数
void Set_control_attribute_AD9552(int dimmed[]);	   //修改AD9552各个控件属性的函数
void Set_control_attribute_lmk04800(int dimmed[]);	   //修改lmk04800各个控件属性的函数

/************************变量定义*********************************/
static int panelHandle;
static CyUSB_FX3_FWDWNLOAD_ERROR_CODE my_fx3_fwerroecode;
static CyUSB_CyBulkEndPoint my_cybulk_outendpoint;
static unsigned char device_mask;          
static CyUSB_CyBulkEndPoint my_cybulk_inendpoint;
static CyUSB_USBDevice my_usbdevice;
static CyUSB_CyUSBDevice my_cyusbdevice; 
static CyUSB_CyFX3Device my_fx3;
static CyUSB_USBDeviceList device_list;
char *my_usbdevice_name;
static char path_name[300];

static int register_modify;
static int tabhandle_lmk04800;
static int tabhandle_downloadpicture;
/************************主函数*********************************/
int main (int argc, char *argv[])
{
	
	int flag;  //指示设备返回值的正确性
	if (InitCVIRTE (0, argv, 0) == 0)
		return -1;	/* out of memory */
	if ((panelHandle = LoadPanel (0, "my2.uir", PANEL)) < 0)
		return -1;
	GetPanelHandleFromTabPage (panelHandle, PANEL_TAB, 0, &tabhandle_downloadpicture);
	GetPanelHandleFromTabPage (panelHandle, PANEL_TAB, 1, &register_modify);
	GetPanelHandleFromTabPage (panelHandle, PANEL_TAB, 2, &tabhandle_lmk04800);
	
	Initialize_CyUSB ();
    Enumerate_CyUSB();
    DisplayPanel (panelHandle);
	RunUserInterface ();
	DiscardPanel (panelHandle);
	CyUSB_USBDeviceList_Dispose (device_list, 0);
	Close_CyUSB ();
	return 0;
}

int CVICALLBACK panelcb (int panel, int event, void *callbackData,
		int eventData1, int eventData2)
{
	switch (event)
	{
		case EVENT_GOT_FOCUS:

			break;
		case EVENT_LOST_FOCUS:

			break;
		case EVENT_CLOSE:

			break;
	}
	return 0;
}

int CVICALLBACK select_picture (int panel, int control, int event,
		void *callbackData, int eventData1, int eventData2)
{
switch (event)
{
		case EVENT_COMMIT:
			FileSelectPopup ("c:\\Users\\asus\\Desktop", "*.bmp", "*.img;*.bmp;*.jpg;*.gif", "选择要下载的文件", VAL_SELECT_BUTTON, 0, 0, 1, 1, pathname_picture);
			if(strlen(pathname_picture)!=0) DisplayImageFile (tabhandle_downloadpicture,TABPANEL_PICTURE, pathname_picture);
			break;
}
    	return 0;
}

int CVICALLBACK download_picture (int panel, int control, int event,
		void *callbackData, int eventData1, int eventData2)
{
void *memory_addr_1;    //声明内存空间用来存放图像数据
void *memory_addr_2;	 //声明内存空间用来存放图像数据
int bits_heigh;
int bits_width;
int pixel_depth;
int bits_row;
unsigned char *Bits;
int *Color_Table;
int Bitmap_ID;
memory_addr_1 = CDotNetAllocateMemory (1536000);
memory_addr_2 = CDotNetAllocateMemory (768000);
unsigned char *Bits_1=memory_addr_1;
unsigned char *Bits_2=memory_addr_2;	

unsigned char s[513]="\0";
unsigned char *Tx_buffer=s;
int xfer_data_out_returnvalue;
unsigned char **xfer;
int count;
int length;  
int len;
int *xfer_data_out_buflength=&length;
int *xfer_data_out_len=&len;

switch (event)
	{
		case EVENT_COMMIT:
			if(Enumerate_CyUSB()==0)  MessagePopup ("提示框", "设备未开启，请先开启");
			else if(Enumerate_CyUSB()==1)  MessagePopup ("提示框", "为初试设备状态，请下载slave_fifo固件");
			else if (Enumerate_CyUSB()==3||Enumerate_CyUSB()==4)  MessagePopup("提示框", "非slave_fifo，请重启设备并下载slave_fifo固件");
			else
			{
			GetBitmapFromFile (pathname_picture, &Bitmap_ID);
			AllocBitmapData (Bitmap_ID, &Color_Table, &Bits, NULL);
			GetBitmapData (Bitmap_ID, &bits_row, &pixel_depth, &bits_width, &bits_heigh, NULL, Bits_1, NULL);
	        int j=0;
			for(int i=0;i<1536000;i++)
			{
				if((i+1)%4==0)
					continue;
				else if(i%4==0||(i+2)%4==0)
				{
					Bits_1[j]=Bits_1[i]/8;
					if(Bits_1[j]==0) Bits_1[j]=128;
					j++;
				}
				else
				{
					Bits_1[j]=Bits_1[i]/4;
					j++;
				}
			}
		 int k=0;
		  for(int i=2;i<j;i=i+3)
		  {
			  Bits_2[k]=Bits_1[i]<<3;
			  Bits_2[k+1]=Bits_1[i-1]>>3;
			  Bits_2[k]=Bits_2[k]+Bits_2[k+1];
			  if(Bits[k]==0) Bits[k]=0x04;  
			  Bits_2[k+1]=Bits_1[i-1]<<5;
			  Bits_2[k+1]=Bits_2[k+1]+Bits_1[i-2];
			  if(Bits[k+1]==0) Bits[k]=0x20;  
			  k=k+2;
		  }
		  for (int i=0;i<150;i++)
			{
				for(j=0;j<512;j++)
				{
					Tx_buffer[j]=Bits_2[i*512+j];
				}
				count=strlen(Tx_buffer);
				length=count+1;
				len=count;
				xfer=&Tx_buffer;
				CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_outendpoint,xfer, xfer_data_out_buflength, xfer_data_out_len, &xfer_data_out_returnvalue, 0);
			}
		  	if(xfer_data_out_returnvalue==1) MessagePopup ("提示框", "图片下载成功");
			else     MessagePopup ("提示框", "图片下载失败");
			}
			break;
	}
	return 0;
}

int CVICALLBACK choose_AD9552 (int panel, int control, int event,void *callbackData, int eventData1, int eventData2)
{
unsigned char *Tx_buffer;
unsigned char s_t[7]="\0";
Tx_buffer=s_t;
int activeindex_AD9552;   //当前选中的item索引值   
GetActiveTreeItem (tabhandle_AD9552, TABPANEL_2_AD9552_TREE, &activeindex_AD9552);
Tx_buffer[0]=0xC1;	     //  设备AD9552地址
	switch (event)
	{
		case EVENT_COMMIT:
			if(Enumerate_CyUSB()==0)  MessagePopup ("提示框", "设备未开启，请先开启");
			else if(Enumerate_CyUSB()==1)  MessagePopup ("提示框", "为初试设备状态，请下载slave_fifo固件");
			else if (Enumerate_CyUSB()==3||Enumerate_CyUSB()==4)  MessagePopup("提示框", "非slave_fifo，请重启设备并下载slave_fifo固件");
			else
			{		
			switch(activeindex_AD9552)
			{
				case 1:
					Tx_buffer[1]= 0xFF;   //寄存器地址
                    Tx_buffer[2]=0x01;
					break;
				case 2:
					Tx_buffer[1]= 0x04;
                    Tx_buffer[2]=0x02;
					break;
				case 3:
					Tx_buffer[1]= 0x05;
                    Tx_buffer[2]=0x03;
					break;
				case 4:
					Tx_buffer[1]= 0x0A;
                    Tx_buffer[2]=0x04;
					break;				
				case 5:
					Tx_buffer[1]= 0x0B;
                    Tx_buffer[2]=0x05;
					break;				
				case 6:
					Tx_buffer[1]= 0x0C;
                    Tx_buffer[2]=0x06;
					break;				
				case 7:
					Tx_buffer[1]= 0x0D;
                    Tx_buffer[2]=0x07;
					break;				
				case 8:
					Tx_buffer[1]= 0x0E;
                    Tx_buffer[2]=0x08;
					break;				
				case 9:
					Tx_buffer[1]= 0x0F;
                    Tx_buffer[2]=0x09;
					break;			
				case 10:
					Tx_buffer[1]= 0x010;
                    Tx_buffer[2]=0x0A;
					break;				
				case 11:
					Tx_buffer[1]= 0x11;
                    Tx_buffer[2]=0x0B;
					break;				
				case 12:
					Tx_buffer[1]= 0x12;
                    Tx_buffer[2]=0x0C;
					break;			
				case 13:
					Tx_buffer[1]= 0x13;
                    Tx_buffer[2]=0x0D;
					break;				
				case 14:
					Tx_buffer[1]= 0x14;
                    Tx_buffer[2]=0x0E;
					break;			
				case 15:
					Tx_buffer[1]= 0x15;
                    Tx_buffer[2]=0x0F;
					break;			
				case 16:
					Tx_buffer[1]= 0x16;
                    Tx_buffer[2]=0x10;
					break;			
				case 17:
					Tx_buffer[1]= 0x17;
                    Tx_buffer[2]=0x11;
					break;				
				case 18:
					Tx_buffer[1]= 0x18;
                    Tx_buffer[2]=0x12;
					break;			
				case 19:
					Tx_buffer[1]= 0x05;
                    Tx_buffer[2]=0x13;
					break;				
				case 20:
					Tx_buffer[1]= 0x1A;
                    Tx_buffer[2]=0x14;
					break;				
				case 21:
					Tx_buffer[1]= 0x1B;
                    Tx_buffer[2]=0x15;
					break;			
				case 22:
					Tx_buffer[1]= 0x1C;
                    Tx_buffer[2]=0x16;
					break;				
				case 23:
					Tx_buffer[1]= 0x1D;
                    Tx_buffer[2]=0x17;
					break;				
				case 24:
					Tx_buffer[1]= 0x32;
                    Tx_buffer[2]=0x18;
					break;			
				case 25:
					Tx_buffer[1]= 0x33;
                    Tx_buffer[2]=0x19;
					break;				
				case 26:
					Tx_buffer[1]= 0x34;
                    Tx_buffer[2]=0x1A;
				break;
		    }
					Get_current_value_old(Tx_buffer);     //获取寄存器当前值
                    Register_information_AD9552(activeindex_AD9552);			   //获取该寄存器的信息
					Set_control_attribute_AD9552(ATTR_DIMMED_value);
					ResetTextBox (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, "");  ///清空显示框
                	for(int i=0;i<10;i++)
					{
						if(strcmp(str[i],"0")!=0) InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, str[i]);
					}
            } 
			break;
	}
	return 0;
}

int CVICALLBACK modify_AD9552 (int panel, int control, int event,void *callbackData, int eventData1, int eventData2)
{
int current_value_new[8];
const int NUM=3;
unsigned char s_t[4]="\0";
unsigned char *Tx_buffer=s_t;
int xfer_data_out_returnvalue;
unsigned char **xfer_t;
int count=NUM;
int length_t=NUM+1;  
int len_t=NUM;
int *xfer_data_out_buflength=&length_t;
int *xfer_data_out_len=&len_t;	
xfer_t=&Tx_buffer;
Tx_buffer[0]=0x81;
Tx_buffer[2]=0; 
	switch (event)
	{
		case EVENT_COMMIT:
			if(Enumerate_CyUSB()==0)  MessagePopup ("提示框", "设备未开启，请先开启");
			else if(Enumerate_CyUSB()==1)  MessagePopup ("提示框", "为初试设备状态，请下载slave_fifo固件");
			else if (Enumerate_CyUSB()==3||Enumerate_CyUSB()==4)  MessagePopup("提示框", "非slave_fifo，请重启设备并下载slave_fifo固件");
			else
			{
				GetCtrlVal (tabhandle_AD9552,TABPANEL_2_AD9552_0, &current_value_new[0]);
				GetCtrlVal (tabhandle_AD9552,TABPANEL_2_AD9552_1, &current_value_new[1]);
				GetCtrlVal (tabhandle_AD9552,TABPANEL_2_AD9552_2, &current_value_new[2]);
				GetCtrlVal (tabhandle_AD9552,TABPANEL_2_AD9552_3, &current_value_new[3]);
				GetCtrlVal (tabhandle_AD9552,TABPANEL_2_AD9552_4, &current_value_new[4]);
				GetCtrlVal (tabhandle_AD9552,TABPANEL_2_AD9552_5, &current_value_new[5]);
				GetCtrlVal (tabhandle_AD9552,TABPANEL_2_AD9552_6, &current_value_new[6]);
				GetCtrlVal (tabhandle_AD9552,TABPANEL_2_AD9552_7, &current_value_new[7]);
				for(int i=0;i<8;i++)
				{
					if(current_value_new[i]==1) Tx_buffer[2]=Tx_buffer[2]+((int)pow(2,i));
				}
	         	 if(Tx_buffer[2]==0) Tx_buffer[2]=0xFF;
				    CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_outendpoint,xfer_t, xfer_data_out_buflength, xfer_data_out_len, &xfer_data_out_returnvalue, 0);
		        	if(xfer_data_out_returnvalue==1)   MessagePopup ("提示框", "修改成功");
	        		else MessagePopup ("提示框", "修改失败");
			}
			break;			  
	}
	return 0;
}

int CVICALLBACK choose_AD9783 (int panel, int control, int event,
		void *callbackData, int eventData1, int eventData2)
{
	switch (event)
	{
		case EVENT_COMMIT:

			break;
	}
	return 0;
}

int CVICALLBACK modify_AD9783 (int panel, int control, int event,
		void *callbackData, int eventData1, int eventData2)
{
	switch (event)
	{
		case EVENT_COMMIT:

			break;
	}
	return 0;
}

int CVICALLBACK choose_ads4249 (int panel, int control, int event,
		void *callbackData, int eventData1, int eventData2)
{
	switch (event)
	{
		case EVENT_COMMIT:

			break;
	}
	return 0;
}

int CVICALLBACK modify_ads4249 (int panel, int control, int event,
		void *callbackData, int eventData1, int eventData2)
{
	switch (event)
	{
		case EVENT_COMMIT:

			break;
	}
	return 0;
}

int CVICALLBACK choose_lmk04800 (int panel, int control, int event,
		void *callbackData, int eventData1, int eventData2)
{ 
unsigned char *Tx_buffer;
unsigned char s_t[7]="\0";
Tx_buffer=s_t;
int activeindex_lmk04800;
GetActiveTreeItem (tabhandle_lmk04800, TABPANEL_5_lmk04800_TREE, &activeindex_lmk04800);
Tx_buffer[0]=0xC4;	     //  设备lmk04800读地址
Tx_buffer[2]=0x01;
Tx_buffer[3]=0x02;
Tx_buffer[4]=0x03;
Tx_buffer[5]=0x04;
  
	switch (event)
	{
		case EVENT_COMMIT:
		 if(Enumerate_CyUSB()==0)  MessagePopup ("提示框", "设备未开启，请先开启");
		 else if(Enumerate_CyUSB()==1)  MessagePopup ("提示框", "为初试设备状态，请下载slave_fifo固件");
		 else if (Enumerate_CyUSB()==3||Enumerate_CyUSB()==4)  MessagePopup("提示框", "非slave_fifo，请重启设备并下载slave_fifo固件");
		 else
		 {		
			switch(activeindex_lmk04800)
			{
				case 1:
					Tx_buffer[1]= 0x80;   //寄存器地址
			    	break;
				case 2:
					Tx_buffer[1]= 0x81;   
			    	break;
				case 3:
					Tx_buffer[1]= 0x82;   
		    		break;
				case 4:
					Tx_buffer[1]= 0x83;   
		    		break;
				case 5:
		   			Tx_buffer[1]= 0x84;
		     		break;
				case 6:
		   			Tx_buffer[1]= 0x85;
			    	break;
				case 7:
		   			Tx_buffer[1]= 0x86;
			    	break;
				case 8:
		   			Tx_buffer[1]= 0x87;
				    break;
				case 9:
		   			Tx_buffer[1]= 0x88;
			    	break;
				case 10:
		   			Tx_buffer[1]= 0x89;
			    	break;
				case 11:
		   			Tx_buffer[1]= 0x8A;
			    	break;
				case 12:
		   			Tx_buffer[1]= 0x8B;
			    	break;
				case 13:
		   			Tx_buffer[1]= 0x8C;
			    	break;
				case 14:
		   			Tx_buffer[1]= 0x8D;
			    	break;
				case 15:
		   			Tx_buffer[1]= 0x8E;
			    	break;
				case 16:
		   			Tx_buffer[1]= 0x8F;
			    	break;
				case 17:
		   			Tx_buffer[1]= 0x90;
			    	break;
				case 18:
		   			Tx_buffer[1]= 0x98;
			    	break;
				case 19:
		   			Tx_buffer[1]= 0x99;
			    	break;
				case 20:
		   			Tx_buffer[1]= 0x9A;
			    	break;
				case 21:
		   			Tx_buffer[1]= 0x9B;
			    	break;
				case 22:
		   			Tx_buffer[1]= 0x9C;
			    	break;
				case 23:
		   			Tx_buffer[1]= 0x9D;
			    	break;
				case 24:
		   			Tx_buffer[1]= 0x9E;
			    	break;
				case 25:
		   			Tx_buffer[1]= 0x9F;
			    	break;
				case 26:
		   			Tx_buffer[1]= 0x8C;
			    	break;
				case 27:
		   			Tx_buffer[1]= 0x97;
			    	break;
				case 28:
		   			Tx_buffer[1]= 0x9F;
			    	break;
			}
			Get_current_value_old(Tx_buffer);     //获取寄存器当前值
            Register_information_lmk04800(activeindex_lmk04800);	  //获取该寄存器的信息
			Set_control_attribute_lmk04800(ATTR_DIMMED_value);		 
			ResetTextBox (tabhandle_lmk04800, TABPANEL_5_lmk04800_TEXTBOX_1, "");  ///清空显示框
            for(int i=0;i<29;i++)
			{
				if(strcmp(str[i],"0")!=0) InsertTextBoxLine (tabhandle_lmk04800, TABPANEL_5_lmk04800_TEXTBOX_1, -1, str[i]);
			}
		 }			
			break;
	}
	return 0;
}

int CVICALLBACK modify_lmk04800 (int panel, int control, int event,
		void *callbackData, int eventData1, int eventData2)
{
int current_value_new[32];
const int NUM=6;
unsigned char s_t[7]="\0";
unsigned char *Tx_buffer=s_t;
int xfer_data_out_returnvalue;
unsigned char **xfer_t;
int count=NUM;
int length_t=NUM+1;  
int len_t=NUM;
int *xfer_data_out_buflength=&length_t;
int *xfer_data_out_len=&len_t;	
xfer_t=&Tx_buffer;
Tx_buffer[0]=0x84;   //lmk04800的设备地址
Tx_buffer[2]=0;
Tx_buffer[3]=0;
Tx_buffer[4]=0;
Tx_buffer[5]=0;
	switch (event)
	{
		case EVENT_COMMIT:
			if(Enumerate_CyUSB()==0)  MessagePopup ("提示框", "设备未开启，请先开启");
			else if(Enumerate_CyUSB()==1)  MessagePopup ("提示框", "为初试设备状态，请下载slave_fifo固件");
			else if (Enumerate_CyUSB()==3||Enumerate_CyUSB()==4)  MessagePopup("提示框", "非slave_fifo，请重启设备并下载slave_fifo固件");
			else
			{
				GetCtrlVal (tabhandle_lmk04800,TABPANEL_5_lmk04800_0, &current_value_new[0]);
				GetCtrlVal (tabhandle_lmk04800,TABPANEL_5_lmk04800_1, &current_value_new[1]);
				GetCtrlVal (tabhandle_lmk04800,TABPANEL_5_lmk04800_2, &current_value_new[2]);
				GetCtrlVal (tabhandle_lmk04800,TABPANEL_5_lmk04800_3, &current_value_new[3]);
				GetCtrlVal (tabhandle_lmk04800,TABPANEL_5_lmk04800_4, &current_value_new[4]);
				GetCtrlVal (tabhandle_lmk04800,TABPANEL_5_lmk04800_5, &current_value_new[5]);
				GetCtrlVal (tabhandle_lmk04800,TABPANEL_5_lmk04800_6, &current_value_new[6]);
				GetCtrlVal (tabhandle_lmk04800,TABPANEL_5_lmk04800_7, &current_value_new[7]);
				GetCtrlVal (tabhandle_lmk04800,TABPANEL_5_lmk04800_8, &current_value_new[8]);
				GetCtrlVal (tabhandle_lmk04800,TABPANEL_5_lmk04800_9, &current_value_new[9]);
				GetCtrlVal (tabhandle_lmk04800,TABPANEL_5_lmk04800_10, &current_value_new[10]);
				GetCtrlVal (tabhandle_lmk04800,TABPANEL_5_lmk04800_11, &current_value_new[11]);
				GetCtrlVal (tabhandle_lmk04800,TABPANEL_5_lmk04800_12, &current_value_new[12]);
				GetCtrlVal (tabhandle_lmk04800,TABPANEL_5_lmk04800_13, &current_value_new[13]);
				GetCtrlVal (tabhandle_lmk04800,TABPANEL_5_lmk04800_14, &current_value_new[14]);
				GetCtrlVal (tabhandle_lmk04800,TABPANEL_5_lmk04800_15, &current_value_new[15]);
				GetCtrlVal (tabhandle_lmk04800,TABPANEL_5_lmk04800_16, &current_value_new[16]);
				GetCtrlVal (tabhandle_lmk04800,TABPANEL_5_lmk04800_17, &current_value_new[17]);
				GetCtrlVal (tabhandle_lmk04800,TABPANEL_5_lmk04800_18, &current_value_new[18]);
				GetCtrlVal (tabhandle_lmk04800,TABPANEL_5_lmk04800_19, &current_value_new[19]);
				GetCtrlVal (tabhandle_lmk04800,TABPANEL_5_lmk04800_20, &current_value_new[20]);
				GetCtrlVal (tabhandle_lmk04800,TABPANEL_5_lmk04800_21, &current_value_new[21]);
				GetCtrlVal (tabhandle_lmk04800,TABPANEL_5_lmk04800_22, &current_value_new[22]);
				GetCtrlVal (tabhandle_lmk04800,TABPANEL_5_lmk04800_23, &current_value_new[23]);
				GetCtrlVal (tabhandle_lmk04800,TABPANEL_5_lmk04800_24, &current_value_new[24]);
				GetCtrlVal (tabhandle_lmk04800,TABPANEL_5_lmk04800_25, &current_value_new[25]);
				GetCtrlVal (tabhandle_lmk04800,TABPANEL_5_lmk04800_26, &current_value_new[26]);
				GetCtrlVal (tabhandle_lmk04800,TABPANEL_5_lmk04800_27, &current_value_new[27]);
				GetCtrlVal (tabhandle_lmk04800,TABPANEL_5_lmk04800_28, &current_value_new[28]);
				GetCtrlVal (tabhandle_lmk04800,TABPANEL_5_lmk04800_29, &current_value_new[29]);
				GetCtrlVal (tabhandle_lmk04800,TABPANEL_5_lmk04800_30, &current_value_new[30]);
				GetCtrlVal (tabhandle_lmk04800,TABPANEL_5_lmk04800_31, &current_value_new[31]);
				for(int i=0;i<4;i++)
				{
					for(int j=0;j<8;j++)
					{
						if(current_value_new[i*8+j]==1) Tx_buffer[i+2]=Tx_buffer[i+2]+((int)pow(2,i));
					}
	         	 if(Tx_buffer[i+2]==0) Tx_buffer[i+2]=0xFF;		   //若所传送的数据为0，则将其置为FF
				}
				    CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_outendpoint,xfer_t, xfer_data_out_buflength, xfer_data_out_len, &xfer_data_out_returnvalue, 0);
		        	if(xfer_data_out_returnvalue==1)   MessagePopup ("提示框", "修改成功");
	        		else MessagePopup ("提示框", "修改失败");
			}			
			break;
	}
	return 0;
}

int CVICALLBACK choose_x92aa001 (int panel, int control, int event,
		void *callbackData, int eventData1, int eventData2)
{
	switch (event)
	{
		case EVENT_COMMIT:

			break;
	}
	return 0;
}

int CVICALLBACK modify_x92aa001 (int panel, int control, int event,
		void *callbackData, int eventData1, int eventData2)
{
	switch (event)
	{
		case EVENT_COMMIT:

			break;
	}
	return 0;
}

void CVICALLBACK downl_ram (int menuBar, int menuItem, void *callbackData,
		int panel)
{	  
	if(Enumerate_CyUSB()==0) MessagePopup ("提示框", "设备未开启，请先开启");  
	else  if(Enumerate_CyUSB()!=1)  MessagePopup ("提示框", "请重启设备再下载固件");
	else
	{
		FileSelectPopup ("c:\\Program Files\\Cypress\\EZ-USB FX3 SDK\\1.2\\bin", ".img", ".img", "选择要下载的文件", VAL_SELECT_BUTTON, 0, 1, 1, 1, path_name);
        CyUSB_CyFX3Device_DownloadFw (my_fx3, path_name, 0x1, &my_fx3_fwerroecode, 0);
	}
}

void CVICALLBACK dwonl_flash (int menuBar, int menuItem, void *callbackData,
		int panel)
{
}

void CVICALLBACK downl_eeprom (int menuBar, int menuItem, void *callbackData,
		int panel)
{
}

void CVICALLBACK EXIT (int menuBar, int menuItem, void *callbackData,
		int panel)
{
	QuitUserInterface (0);
}

int Enumerate_CyUSB(void)
{
	char *string1="Cypress USB BootLoader";
	char *string2="Cypress USB BulkloopExample";
	char *string3="Cypress USB StreamerExample";
	
    CyUSB_CyConst__Get__DEVICES_CYUSB (&device_mask, 0);
	CyUSB_USBDeviceList__Create (&device_list, device_mask, 0);
	CyUSB_USBDeviceList_Get_Item (device_list, 0, &my_usbdevice, 0);
	my_cyusbdevice=(CyUSB_CyUSBDevice)my_usbdevice;
	my_fx3=(CyUSB_CyFX3Device)my_cyusbdevice;
	if(my_fx3==NULL) return 0;	//设备未开启
	else  	
	{
		CyUSB_CyFX3Device_Get_FriendlyName (my_fx3, &my_usbdevice_friendlyname, 0);
		CyUSB_CyUSBDevice__Get__BulkOutEndPt (my_cyusbdevice, &my_cybulk_outendpoint, 0);
     	CyUSB_CyUSBDevice__Get__BulkInEndPt (my_cyusbdevice, &my_cybulk_inendpoint, 0);
	}
    if(strcmp(string1, my_usbdevice_friendlyname)==0) return 1;   //设备的初始状态，未下载固件
	else if(strcmp(string2, my_usbdevice_friendlyname)==0) return 2; //设备枚举为bulk_enum
	else if(strcmp(string3, my_usbdevice_friendlyname)==0) return 3; //设备枚举为slave_fifo
	else return 4;   //固件程序选择不正确

}

void CVICALLBACK device_check (int menuBar, int menuItem, void *callbackData,
		int panel)
{
	if(Enumerate_CyUSB()==0)  MessagePopup ("提示框", "设备未开启，请先开启"); 
	else if(Enumerate_CyUSB()==1)  MessagePopup ("提示框", "设备已枚举为初始状态");
	else if(Enumerate_CyUSB()==2)  MessagePopup ("提示框", "设备已枚举为bulk_autoenum状态");
	else if(Enumerate_CyUSB()==3)  MessagePopup ("提示框", "设备已枚举为slave_fifo状态"); 
	else  MessagePopup ("提示框", "固件程序选择错误，请重启设备并下载");
	
}

void Register_information_AD9552(int index)
{
	for(int i=0;i<10;i++) str[i]="0";   //清空字符串数组里的内容
	switch(index)
	{
		case 1:
			str[0]="Address: 0x00";
			str[1]="Default Value: 0x18";
			str[2]="bit[7]: Unused\n\r        Forced to Logic 0 internally, which enables 3-wire mode only.";
			str[3]="bit[6]: LSB first\n\r        Bit order for SPI port.\n\r        0 = most significant bit and byte first (default).\n\r        1 = least significant bit and byte first.";
			str[4]="bit[5]: Soft reset\n\r        Software initiated reset (register values set to default). This is an autoclearing bit.";	
			str[5]="bit[4]: Unused\n\r        Forced to Logic 1 internally, which enables 16-bit mode (the only mode supported by the device).";	
			str[6]="bit[3:0]: Unused\n\r          Mirrored version of the contents of Register 0x00[7:4] (that is, Bits[3:0] = Bits[7:4]).";
			ATTR_DIMMED_value[0]=1;
			ATTR_DIMMED_value[1]=1;
			ATTR_DIMMED_value[2]=1;
			ATTR_DIMMED_value[3]=1;
			ATTR_DIMMED_value[4]=1;
			ATTR_DIMMED_value[5]=0;
			ATTR_DIMMED_value[6]=0;
			ATTR_DIMMED_value[7]=1;
			break;
		case 2:
			str[0]="Address: 0x04";
			str[1]="Default Value: 0x00";
			str[2]="bit[7:1]: Unused";
			str[3]="bit[0]: Readback control\n\r        For buffered registers, serial port readback reads from actual (active) registers instead of from the buffer.\n\r        0 = reads values currently applied to the internal logic of the device (default). \n\r        1 = reads buffered values that take effect on next assertion of I/O update.";
			ATTR_DIMMED_value[0]=0;
			ATTR_DIMMED_value[1]=1;
			ATTR_DIMMED_value[2]=1;
			ATTR_DIMMED_value[3]=1;
			ATTR_DIMMED_value[4]=1;
			ATTR_DIMMED_value[5]=1;
			ATTR_DIMMED_value[6]=1;
			ATTR_DIMMED_value[7]=1;
			break;
		case 3:
			str[0]="Address: 0x05";
			str[1]="Default Value: 0x00";
			str[2]="bit[7:1]: Unused";
			str[3]="bit[0]: I/O update\n\r        Writing a 1 to this bit transfers the data in the serial I/O buffer registers to the internal control registers of the device. This is an autoclearing bit. ";
			ATTR_DIMMED_value[0]=0;
			ATTR_DIMMED_value[1]=1;
			ATTR_DIMMED_value[2]=1;
			ATTR_DIMMED_value[3]=1;
			ATTR_DIMMED_value[4]=1;
			ATTR_DIMMED_value[5]=1;
			ATTR_DIMMED_value[6]=1;
			ATTR_DIMMED_value[7]=1;
			break;
		case 4:
			str[0]="Address: 0x0A";
			str[1]="Default Value: 0x80";
			str[2]="bit[7:0]: Charge pump current control\n\r          These bits set the magnitude of the PLL charge pump current. The granularity is ~3.5 μA with a full-scale magnitude of ~900 μA. Register 0x0A is ineffective unless Register 0x0B[7] = 1. Default is 0x80, or ~448 μA. ";
			ATTR_DIMMED_value[0]=0;
			ATTR_DIMMED_value[1]=0;
			ATTR_DIMMED_value[2]=0;
			ATTR_DIMMED_value[3]=0;
			ATTR_DIMMED_value[4]=0;
			ATTR_DIMMED_value[5]=0;
			ATTR_DIMMED_value[6]=0;
			ATTR_DIMMED_value[7]=0;
			break;
		case 5:
			str[0]="Address: 0x0B";
			str[1]="Default Value: 0x30";
			str[2]="bit[7]: Enable SPI control of charge pump current\n\r        Controls functionality of Register 0x0A.\n\r        0 = the device automatically controls the charge pump current (default).\n\r        1 = charge pump current defined by Register 0x0A.";
			str[3]="bit[6]: Enable SPI control of antibacklash period\n\r        Controls functionality of Register 0x0D[7:6].\n\r        0 = the device automatically controls the antibacklash period (default). \n\r        1 = antibacklash period defined by Register 0x0D[7:6].";
			str[4]="bit[5:4]: CP mode\n\r          Controls the mode of the PLL charge pump.\n\r           00 = tristate. 01 = pump up.\n\r          10 = pump down.\n\r          11 = normal (default). ";	
			str[5]="bit[3]: Enable CP mode control\n\r        Controls functionality of Bits[5:4] (CP mode).\n\r         0 = the device automatically controls the charge pump mode (default).\n\r        1 = charge pump mode is defined by Bits[5:4].";	
			str[6]="bit[2]: PFD feedback input edge control\n\r        Selects the polarity of the active edge of the PLL’s feedback input. \n\r        0 = positive edge (default). \n\r        1 = negative edge. ";
			str[7]="bit[1]: PFD reference input edge control\n\r        Selects the polarity of the active edge of the PLL’s reference input. \n\r        0 = positive edge (default). \n\r        1 = negative edge. ";
			str[8]="bit[0]: Force VCO to midpoint frequency\n\r        Selects VCO control voltage functionality. \n\r        0 = normal VCO operation (default). \n\r        1 = force VCO control voltage to midscale. ";
			ATTR_DIMMED_value[0]=0;
			ATTR_DIMMED_value[1]=0;
			ATTR_DIMMED_value[2]=0;
			ATTR_DIMMED_value[3]=0;
			ATTR_DIMMED_value[4]=0;
			ATTR_DIMMED_value[5]=0;
			ATTR_DIMMED_value[6]=0;
			ATTR_DIMMED_value[7]=0;
			break;
		case 6:
			str[0]="Address: 0x0C";
			str[1]="Default Value: 0x00";
			str[2]="bit[7]: Unused ";
			str[3]="bit[6]: CP offset current polarity \n\r        Selects the polarity of the charge pump offset current of the PLL. This bit is ineffective unless Bit 3 = 1. \n\r        0 = pump up (default). \n\r        1 = pump down.";
			str[4]="bit[5:4]: CP offset current \n\r          Controls the magnitude of the charge pump offset current of the PLL as a fraction of the value in Register 0x0A. This bit is ineffective unless Bit 3 = 1. \n\r          00 = 1/2 (default). \n\r          01 = 1/4. \n\r          10 = 1/8. \n\r          11 = 1/16. ";	
			str[5]="bit[3]: Enable CP offset current control\n\r        Controls functionality of Bits[6:4]. \n\r        0 = the device automatically controls charge pump offset current (default). \n\r        1 = charge pump offset current defined by Bits[6:4]. ";	
			str[6]="bit[2:0]: Reserved ";
			ATTR_DIMMED_value[0]=1;
			ATTR_DIMMED_value[1]=1;
			ATTR_DIMMED_value[2]=1;
			ATTR_DIMMED_value[3]=0;
			ATTR_DIMMED_value[4]=0;
			ATTR_DIMMED_value[5]=0;
			ATTR_DIMMED_value[6]=0;
			ATTR_DIMMED_value[7]=1;
			break;
		case 7:
			str[0]="Address: 0x0D";
			str[1]="Default Value: 0x00";
			str[2]="bit[7:6]: Antibacklash control \n\r          Controls the PFD antibacklash period of the PLL. These bits are ineffective unless Register 0x0B[6] = 1. \n\r          00 = minimum (default). \n\r          01 = low. \n\r          10 = high. \n\r          11 = maximum. ";	
			str[3]="bit[5:1]: Unused";	
			str[4]="bit[0]: PLL lock detector power-down\n\r        Controls power-down of the PLL lock detector. \n\r        0 = lock detector active (default). \n\r        1 = lock detector powered down. ";	
			ATTR_DIMMED_value[0]=0;
			ATTR_DIMMED_value[1]=1;
			ATTR_DIMMED_value[2]=1;
			ATTR_DIMMED_value[3]=1;
			ATTR_DIMMED_value[4]=1;
			ATTR_DIMMED_value[5]=1;
			ATTR_DIMMED_value[6]=0;
			ATTR_DIMMED_value[7]=0;
			break;
		case 8:
			str[0]="Address: 0x0E";
			str[1]="Default Value: 0x70";
			str[2]="bit[7]: Calibrate VCO\n\r        Initiates VCO calibration (this is an autoclearing bit). This bit is ineffective unless Bit 2 = 1. ";
			str[3]="bit[6]: Enable ALC\n\r        Enables automatic level control (ALC) of the VCO. \n\r        0 = Register 0x0F[7:2] defines the VCO level. \n\r        1 = the device automatically controls the VCO level (default). ";
			str[4]="bit[5:3]: ALC threshold\n\r          Controls the VCO ALC threshold detector level from minimum (000) to maximum (111). \n\r          The default is 110. ";	
			str[5]="bit[2]: Enable SPI control of VCO calibration \n\r        Enables functionality of Bit 7. \n\r        0 = the device automatically performs VCO calibration (default). \n\r        1 = Bit 7 controls VCO calibration. ";	
			str[6]="bit[1]: Boost VCO supply \n\r        Selects VCO supply voltage. \n\r        0 = normal supply voltage (default). \n\r        1 = increase supply voltage by 100 mV. ";	
			str[7]="bit[0]: Enable SPI control of VCO band setting \n\r        Controls VCO band setting functionality. \n\r        0 = the device automatically selects the VCO band (default). \n\r        1 = VCO band defined by Register 0x10[7:1]. ";	
			ATTR_DIMMED_value[0]=0;
			ATTR_DIMMED_value[1]=0;
			ATTR_DIMMED_value[2]=0;
			ATTR_DIMMED_value[3]=0;
			ATTR_DIMMED_value[4]=0;
			ATTR_DIMMED_value[5]=0;
			ATTR_DIMMED_value[6]=0;
			ATTR_DIMMED_value[7]=0;
			break;
		case 9:
			str[0]="Address: 0x0F";
			str[1]="Default Value: 0x80";
			str[2]="bit[7:2]: VCO level control \n\r          Controls the VCO amplitude from minimum (00 0000) to maximum (11 1111). \n\r          The default is 10 0000. \n\r          These bits are ineffective unless 0x0E[6] = 0. ";	
			str[3]="bit[1:0]: Unused";	
			ATTR_DIMMED_value[0]=1;
			ATTR_DIMMED_value[1]=1;
			ATTR_DIMMED_value[2]=0;
			ATTR_DIMMED_value[3]=0;
			ATTR_DIMMED_value[4]=0;
			ATTR_DIMMED_value[5]=0;
			ATTR_DIMMED_value[6]=0;
			ATTR_DIMMED_value[7]=0;
			break;
		case 10:
			str[0]="Address: 0x10";
			str[1]="Default Value: 0x80";
			str[2]="bit[7:1]: VCO band control \n\r          Controls the VCO frequency band from minimum (000 0000) to maximum (111 1111). \n\r          The default is 100 0000. ";	
			str[3]="bit[0]: Unused";	
			ATTR_DIMMED_value[0]=1;
			ATTR_DIMMED_value[1]=0;
			ATTR_DIMMED_value[2]=0;
			ATTR_DIMMED_value[3]=0;
			ATTR_DIMMED_value[4]=0;
			ATTR_DIMMED_value[5]=0;
			ATTR_DIMMED_value[6]=0;
			ATTR_DIMMED_value[7]=0;
			break;
		case 11:
			str[0]="Address: 0x11";
			str[1]="Default Value: 0x00";
			str[2]="bit[7:0]: N\n\r          The 8-bit integer divide value for the SDM. Default is 0x00.  \n\r          Note that operational limitations impose a lower boundary of 64 (0x40) on N. ";	
			ATTR_DIMMED_value[0]=0;
			ATTR_DIMMED_value[1]=0;
			ATTR_DIMMED_value[2]=0;
			ATTR_DIMMED_value[3]=0;
			ATTR_DIMMED_value[4]=0;
			ATTR_DIMMED_value[5]=0;
			ATTR_DIMMED_value[6]=0;
			ATTR_DIMMED_value[7]=0;
			break;
		case 12:
			str[0]="Address: 0x12";
			str[1]="Default Value: 0x80";
			str[2]="bit[7:0]: MOD\n\r          Bits[19:12] of the 20-bit modulus of the SDM. ";	
			ATTR_DIMMED_value[0]=0;
			ATTR_DIMMED_value[1]=0;
			ATTR_DIMMED_value[2]=0;
			ATTR_DIMMED_value[3]=0;
			ATTR_DIMMED_value[4]=0;
			ATTR_DIMMED_value[5]=0;
			ATTR_DIMMED_value[6]=0;
			ATTR_DIMMED_value[7]=0;
			break;
		case 13:
			str[0]="Address: 0x13";
			str[1]="Default Value: 0x00";
			str[2]="bit[7:0]: MOD\n\r          Bits[11:4] of the 20-bit modulus of the SDM. ";	
			ATTR_DIMMED_value[0]=0;
			ATTR_DIMMED_value[1]=0;
			ATTR_DIMMED_value[2]=0;
			ATTR_DIMMED_value[3]=0;
			ATTR_DIMMED_value[4]=0;
			ATTR_DIMMED_value[5]=0;
			ATTR_DIMMED_value[6]=0;
			ATTR_DIMMED_value[7]=0;
			break;
		case 14:
			str[0]="Address: 0x14";
			str[1]="Default Value: 0x00";
			str[2]="bit[7:4]: MOD\n\r          Bits[3:0] of the 20-bit modulus of the SDM. \n\r          Default is MOD = 1000 0000 0000 0000 0000 (524,288). ";
			str[3]="bit[3]: Enable SPI control of output frequency\n\r        Controls output frequency functionality. \n\r        0 = output frequency defined by the Y[3:0] pins (default). \n\r        1 = contents of Register 0x11 to Register 0x17 define output frequency via N, MOD, and FRAC. ";
			str[4]="bit[2]: Bypass SDM \n\r        Controls bypassing of the SDM. \n\r        0 = allow integer-plus-fractional division (default). \n\r        1 = allow only integer division. ";
			str[5]="bit[1]: Disable SDM\n\r        Controls the SDM internal clocks. \n\r        0 = normal operation (SDM clocks active) (default). \n\r        1 = SDM disabled (SDM clocks stopped). ";
			str[6]="bit[0]: Reset PLL\n\r        Controls initialization of the PLL. \n\r        0 = normal operation (default). \n\r        1 = resets the counters and logic associated with the PLL but does not affect the output dividers. ";
			ATTR_DIMMED_value[0]=0;
			ATTR_DIMMED_value[1]=0;
			ATTR_DIMMED_value[2]=0;
			ATTR_DIMMED_value[3]=0;
			ATTR_DIMMED_value[4]=0;
			ATTR_DIMMED_value[5]=0;
			ATTR_DIMMED_value[6]=0;
			ATTR_DIMMED_value[7]=0;
			break;
		case 15:
			str[0]="Address: 0x15";
			str[1]="Default Value: 0x20";
			str[2]="bit[7:4]: FRAC \n\r          Bits[19:12] of the 20-bit fractional part of the SDM. ";
			ATTR_DIMMED_value[0]=0;
			ATTR_DIMMED_value[1]=0;
			ATTR_DIMMED_value[2]=0;
			ATTR_DIMMED_value[3]=0;
			ATTR_DIMMED_value[4]=0;
			ATTR_DIMMED_value[5]=0;
			ATTR_DIMMED_value[6]=0;
			ATTR_DIMMED_value[7]=0;
			break;
		case 16:
			str[0]="Address: 0x16";
			str[1]="Default Value: 0x00";
			str[2]="bit[7:4]: FRAC \n\r          Bits[11:4] of the 20-bit fractional part of the SDM. ";
			ATTR_DIMMED_value[0]=0;
			ATTR_DIMMED_value[1]=0;
			ATTR_DIMMED_value[2]=0;
			ATTR_DIMMED_value[3]=0;
			ATTR_DIMMED_value[4]=0;
			ATTR_DIMMED_value[5]=0;
			ATTR_DIMMED_value[6]=0;
			ATTR_DIMMED_value[7]=0;
			break;
		case 17:
			str[0]="Address: 0x17";
			str[1]="Default Value: 0x01";
			str[2]="bit[7:4]: FRAC \n\r          Bits[3:0] of the 20-bit fractional part of the SDM. \n\r          Default is FRAC = 0010 0000 0000 0000 0000 (131,072). ";
			str[3]="bit[3:1]: Unused\n\r          Write zeros to these bits when programming this register. ";
			str[4]="bit[0]: P1 divider \n\r        Bit 5 of the 6-bit P1 divider for OUT1.";
			ATTR_DIMMED_value[0]=0;
			ATTR_DIMMED_value[1]=1;
			ATTR_DIMMED_value[2]=1;
			ATTR_DIMMED_value[3]=1;
			ATTR_DIMMED_value[4]=0;
			ATTR_DIMMED_value[5]=0;
			ATTR_DIMMED_value[6]=0;
			ATTR_DIMMED_value[7]=0;
			break;
		case 18:
			str[0]="Address: 0x18";
			str[1]="Default Value: 0x00";
			str[2]="bit[7:3]: P1 divider \n\r          Bits[4:0] of the 6-bit P1 divider for OUT1 (1 ≤ P1 ≤ 63). Do not set these bits to 000000. Default is \n\r          P1 = 10 0000 (32). The P1 bits are ineffective unless Register 0x19[7] = 1. ";
			str[3]="bit[2:0]: P0 divider \n\r          The 3-bit P0 divider for OUT1. The P0 divide value is as follows: \n\r          000 = 4 (default). \n\r          001 = 5. \n\r          010 = 6. \n\r          011 = 7. \n\r          100 = 8. \n\r          101 = 9. \n\r          110 = 10. \n\r          111 = 11. \n\r          The P0 bits are ineffective unless Register 0x19[7] = 1. ";
			ATTR_DIMMED_value[0]=0;
			ATTR_DIMMED_value[1]=0;
			ATTR_DIMMED_value[2]=0;
			ATTR_DIMMED_value[3]=0;
			ATTR_DIMMED_value[4]=0;
			ATTR_DIMMED_value[5]=0;
			ATTR_DIMMED_value[6]=0;
			ATTR_DIMMED_value[7]=0;
			break;
		case 19:
			str[0]="Address: 0x19";
			str[1]="Default Value: 0x20";
			str[2]="bit[7]: Enable SPI control of OUT1 dividers\n\r        Controls functionality of OUT1 dividers. \n\r        0 = OUT1 dividers defined by the Y[5:0] pins (default). \n\r        1 = contents of Register 0x17 and Register 0x18 define OUT1 dividers (P0 and P1). ";
			str[3]="bit[6:0]: Unused ";
			ATTR_DIMMED_value[0]=1;
			ATTR_DIMMED_value[1]=1;
			ATTR_DIMMED_value[2]=1;
			ATTR_DIMMED_value[3]=1;
			ATTR_DIMMED_value[4]=1;
			ATTR_DIMMED_value[5]=1;
			ATTR_DIMMED_value[6]=1;
			ATTR_DIMMED_value[7]=0;
			break;
		case 20:
			str[0]="Address: 0x1A";
			str[1]="Default Value: 0x00";
			str[2]="bit[7]: Receiver reset \n\r        Input receiver reset control. This is an autoclearing bit. \n\r        0 = normal operation (default). \n\r        1 = reset input receiver logic. ";
			str[3]="bit[6:2]: Band gap voltage adjust \n\r          Controls the band gap voltage setting from minimum (0 0000) to maximum (1 1111). \n\r          Default is 0 0000.  ";
			str[4]="bit[1]: Unused ";
			str[5]="bit[0]: Enable SPI control of band gap voltage \n\r        Enables functionality of Bits[6:2]. \n\r        0 = the device automatically selects receiver band gap voltage (default). \n\r        1 = Bits[6:2] define the receiver band gap voltage. ";
			ATTR_DIMMED_value[0]=0;
			ATTR_DIMMED_value[1]=1;
			ATTR_DIMMED_value[2]=0;
			ATTR_DIMMED_value[3]=0;
			ATTR_DIMMED_value[4]=0;
			ATTR_DIMMED_value[5]=0;
			ATTR_DIMMED_value[6]=0;
			ATTR_DIMMED_value[7]=0;
			break;
		case 21:
			str[0]="Address: 0x1B";
			str[1]="Default Value: 0x80";
			str[2]="bit[7]: Disable SPI control of XTAL tuning capacitance\n\r        Disables functionality of Bits[5:0]. \n\r        0 = tuning capacitance defined by Bits[5:0]. \n\r        1 = the device automatically selects XTAL tuning capacitance (default).";
			str[3]="bit[6]: Unused ";
			str[4]="bit[5:0]: XTAL tuning capacitor control \n\r          Capacitance value coded as inverted binary (0.25 pF per bit); that is, 111111 is 0 pF, 111110 is 0.25 pF, and so on. The default value, 000000, is 15.75 pF";
			ATTR_DIMMED_value[0]=0;
			ATTR_DIMMED_value[1]=0;
			ATTR_DIMMED_value[2]=0;
			ATTR_DIMMED_value[3]=0;
			ATTR_DIMMED_value[4]=0;
			ATTR_DIMMED_value[5]=0;
			ATTR_DIMMED_value[6]=1;
			ATTR_DIMMED_value[7]=0;
			break;
		case 22:
			str[0]="Address: 0x1C";
			str[1]="Default Value: 0x00";
			str[2]="bit[7:0]: Unused ";
			ATTR_DIMMED_value[0]=1;
			ATTR_DIMMED_value[1]=1;
			ATTR_DIMMED_value[2]=1;
			ATTR_DIMMED_value[3]=1;
			ATTR_DIMMED_value[4]=1;
			ATTR_DIMMED_value[5]=1;
			ATTR_DIMMED_value[6]=1;
			ATTR_DIMMED_value[7]=1;
			break;
		case 23:
			str[0]="Address: 0x1D";
			str[1]="Default Value: 0x00";
			str[2]="bit[7:3]: Unused ";
			str[3]="bit[2]: Select 2× frequency multiplier\n\r        Select/bypass the 2× frequency multiplier. \n\r        0 = bypassed (default). \n\r        1 = selected. ";
			str[4]="bit[1]: Unused ";
			str[5]="bit[0]: Use crystal resonator \n\r        Automatic external reference select override. \n\r        0 = the device automatically selects the external reference path if an external reference signal is present (default). \n\r        1 = the device uses the crystal resonator input whether or not an external reference signal is present. ";
			ATTR_DIMMED_value[0]=0;
			ATTR_DIMMED_value[1]=1;
			ATTR_DIMMED_value[2]=0;
			ATTR_DIMMED_value[3]=0;
			ATTR_DIMMED_value[4]=0;
			ATTR_DIMMED_value[5]=0;
			ATTR_DIMMED_value[6]=0;
			ATTR_DIMMED_value[7]=0;
			break;
		case 24:
			str[0]="Address: 0x32";
			str[1]="Default Value: 0xA8";
			str[2]="bit[7]: OUT1 drive strength \n\r        Controls the output drive capability of the OUT1 driver. \n\r        0 = weak. \n\r        1 = strong (default).";
			str[3]="bit[6]: OUT1 power-down  \n\r        Controls power-down functionality of the OUT1 driver. \n\r        0 = OUT1 active (default). \n\r        1 = OUT1 powered down."; 
			str[4]="bit[5:3]: OUT1 mode control \n\r          OUT1 driver mode selection. \n\r          000 = CMOS, both pins active. \n\r          001 = CMOS, positive pin active, negative pin tristate. \n\r          010 = CMOS, positive pin tristate, negative pin active. \n\r          011 = CMOS, both pins tristate. \n\r          100 = LVDS. \n\r          101 = LVPECL (default). \n\r          110 = not used. \n\r          111 = not used. ";
			str[5]="bit[2:1]: OUT1 CMOS polarity \n\r          Selects the polarity of the OUT1 pins in CMOS mode. \n\r          00 = positive pin logic is true = 1, false = 0/negative pin logic is true = 0, false = 1 (default). \n\r          01 = positive pin logic is true = 1, false = 0/negative pin logic is true = 1, false = 0. \n\r          10 = positive pin logic is true = 0, false = 1/negative pin logic is true = 0, false = 1. \n\r          11 = positive pin logic is true = 0, false = 1/negative pin logic is true = 1, false = 0. \n\r          These bits are ineffective unless Bits[5:3] select CMOS mode. ";
			str[6]="bit[0]: Enable SPI control of OUT1 driver control\n\r        Controls OUT1 driver functionality. 0 = \n\r        OUT1 is LVDS or LVPECL, per the OUTSEL pin (Pin 15) (default). \n\r        1 = OUT1 functionality defined by Bits[7:1].";
			ATTR_DIMMED_value[0]=0;
			ATTR_DIMMED_value[1]=0;
			ATTR_DIMMED_value[2]=0;
			ATTR_DIMMED_value[3]=0;
			ATTR_DIMMED_value[4]=0;
			ATTR_DIMMED_value[5]=0;
			ATTR_DIMMED_value[6]=0;
			ATTR_DIMMED_value[7]=0;
			break;
		case 25:
			str[0]="Address: 0x33";
			str[1]="Default Value: 0x00";
			str[2]="bit[7:4]: Unused ";
			str[3]="bit[3]: OUT2 source \n\r        Selects the signal source for OUT2. 0 = source for \n\r        OUT2 is the output of the P1 divider (default). \n\r        1 = source for OUT2 is the input reference (REF or XTAL). ";
			str[4]="bit[2:0]: Unused ";
			ATTR_DIMMED_value[0]=1;
			ATTR_DIMMED_value[1]=1;
			ATTR_DIMMED_value[2]=1;
			ATTR_DIMMED_value[3]=0;
			ATTR_DIMMED_value[4]=1;
			ATTR_DIMMED_value[5]=1;
			ATTR_DIMMED_value[6]=1;
			ATTR_DIMMED_value[7]=1;
			break;
		case 26:
			str[0]="Address: 0x34";
			str[1]="Default Value: 0xA8";
			str[2]="bit[7]: OUT2 drive strength \n\r        Controls the output drive capability of the OUT2 driver. \n\r        0 = weak. \n\r        1 = strong (default).  ";
			str[3]="bit[6]: OUT2 power-down\n\r        Controls power-down functionality of the OUT2 driver. \n\r        0 = OUT2 active (default). \n\r        1 = OUT2 powered down.";
			str[4]="bit[5:3]: OUT2 mode control\n\r          OUT2 driver mode selection. \n\r          000 = CMOS, both pins active. \n\r          001 = CMOS, positive pin active, negative pin tristate. \n\r          010 = CMOS, positive pin tristate, negative pin active. \n\r          011 = CMOS, both pins tristate. \n\r          100 = LVDS. \n\r          101 = LVPECL (default). \n\r          110 = not used. \n\r          111 = not used. ";
			str[5]="bit[2:1]: OUT2 CMOS polarity \n\r          Selects the polarity of the OUT2 pins in CMOS mode. \n\r          00 = positive pin logic is true = 1, false = 0/negative pin logic is true = 0, false = 1 (default). \n\r          01 = positive pin logic is true = 1, false = 0/negative pin logic is true = 1, false = 0. \n\r          10 = positive pin logic is true = 0, false = 1/negative pin logic is true = 0, false = 1. \n\r          11 = positive pin logic is true = 0, false = 1/negative pin logic is true = 1, false = 0. \n\r          These bits are ineffective unless Bits[5:3] select CMOS mode.";
			str[6]="bit[0]: Enable SPI control of OUT2 driver control\n\r        Controls OUT2 driver functionality. \n\r        0 = OUT2 is LVDS or LVPECL, per the OUTSEL pin (Pin 15) (default). \n\r        1 = OUT2 functionality defined by Bits[7:1].  ";
			ATTR_DIMMED_value[0]=0;
			ATTR_DIMMED_value[1]=0;
			ATTR_DIMMED_value[2]=0;
			ATTR_DIMMED_value[3]=0;
			ATTR_DIMMED_value[4]=0;
			ATTR_DIMMED_value[5]=0;
			ATTR_DIMMED_value[6]=0;
			ATTR_DIMMED_value[7]=0;
            break;	    
	}
}

void Get_current_value_old(unsigned char *Tx_buffer)
{
	int active_tab_index;	 //用于判断当前选中的tab标签是哪一个，以便于进一步的寄存器位数的判断
    GetActiveTabPage (panelHandle, PANEL_TAB, &active_tab_index);  
	
	const int NUM=6;	
	int xfer_data_out_returnvalue;
	unsigned char **xfer_t;
	int count=NUM;
	int length_t=NUM+1;  
	int len_t=NUM;
	int *xfer_data_out_buflength=&length_t;
	int *xfer_data_out_len=&len_t;
  
	int xfer_data_in_returnvalue; 
	unsigned char **xfer_r;
	int length_r=513;
	int len_r=512;
	int *xfer_data_in_buflength=&length_r;
	int *xfer_data_in_len=&len_r;				
	
	xfer_r=&Rx_buffer;
	xfer_t=&Tx_buffer;
	
	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_outendpoint,xfer_t, xfer_data_out_buflength, xfer_data_out_len, &xfer_data_out_returnvalue, 0);
	while(1)
	{
      	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_inendpoint, xfer_r, xfer_data_in_buflength, xfer_data_in_len, &xfer_data_in_returnvalue, 0);
		if(Rx_buffer[0]==Tx_buffer[0]&&Rx_buffer[1]==Tx_buffer[1])   break;
	}
	
	if(active_tab_index==1)   //寄存器位数为8位时
	{
    	for(int i=0;i<8;i++)
    	{
         	if((Rx_buffer[2]&(int)pow(2,i))==0) current_value_old[i]=0;
	    	else  current_value_old[i]=1;
    	}
	}
	
	if(active_tab_index==4)		    //寄存器位数为32位时
	{
		for(int k=0;k<4;k++)
		{
         	for(int i=0;i<8;i++)
        	{
            	if((Rx_buffer[2+k]&(int)pow(2,i))==0) current_value_old[k*8+i]=0;
	        	else  current_value_old[k*8+i]=1;
        	}
		}
	}
   
}

void Set_control_attribute_AD9552(int dimmed[])
{
   	SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_DIMMED, dimmed[7]);
	SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_DIMMED, dimmed[6]);
	SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_DIMMED, dimmed[5]);
	SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_DIMMED, dimmed[4]);
	SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_DIMMED, dimmed[3]);
	SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_DIMMED, dimmed[2]);
	SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_DIMMED, dimmed[1]);
	SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_DIMMED, dimmed[0]);
	SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_CTRL_VAL, current_value_old[7]);
	SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_CTRL_VAL, current_value_old[6]);
	SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_CTRL_VAL, current_value_old[5]);
	SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_CTRL_VAL, current_value_old[4]);
	SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_CTRL_VAL, current_value_old[3]);
	SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_CTRL_VAL, current_value_old[2]);
	SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_CTRL_VAL, current_value_old[1]);
	SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_CTRL_VAL, current_value_old[0]);
}
void Set_control_attribute_lmk04800(int dimmed[])  
{
   	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_31, ATTR_DIMMED, dimmed[31]);
   	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_30, ATTR_DIMMED, dimmed[30]);
   	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_29, ATTR_DIMMED, dimmed[29]);
   	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_28, ATTR_DIMMED, dimmed[28]);
   	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_27, ATTR_DIMMED, dimmed[27]);
   	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_26, ATTR_DIMMED, dimmed[26]);
   	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_25, ATTR_DIMMED, dimmed[25]);
   	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_24, ATTR_DIMMED, dimmed[24]);
   	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_23, ATTR_DIMMED, dimmed[23]);
   	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_22, ATTR_DIMMED, dimmed[22]);
   	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_21, ATTR_DIMMED, dimmed[21]);
   	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_20, ATTR_DIMMED, dimmed[20]);
   	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_19, ATTR_DIMMED, dimmed[19]);
   	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_18, ATTR_DIMMED, dimmed[18]);
   	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_17, ATTR_DIMMED, dimmed[17]);
   	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_16, ATTR_DIMMED, dimmed[16]);
   	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_15, ATTR_DIMMED, dimmed[15]);
   	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_14, ATTR_DIMMED, dimmed[14]);
   	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_13, ATTR_DIMMED, dimmed[13]);
   	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_12, ATTR_DIMMED, dimmed[12]);
   	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_11, ATTR_DIMMED, dimmed[11]);
   	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_10, ATTR_DIMMED, dimmed[10]);
   	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_9, ATTR_DIMMED, dimmed[9]);
   	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_8, ATTR_DIMMED, dimmed[8]);
   	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_7, ATTR_DIMMED, dimmed[7]);
   	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_6, ATTR_DIMMED, dimmed[6]);
   	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_5, ATTR_DIMMED, dimmed[5]);
	
	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_31, ATTR_CTRL_VAL, current_value_old[31]);
	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_30, ATTR_CTRL_VAL, current_value_old[30]);
	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_29, ATTR_CTRL_VAL, current_value_old[29]);
	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_28, ATTR_CTRL_VAL, current_value_old[28]);
	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_27, ATTR_CTRL_VAL, current_value_old[27]);
	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_26, ATTR_CTRL_VAL, current_value_old[26]);
	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_25, ATTR_CTRL_VAL, current_value_old[25]);
	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_24, ATTR_CTRL_VAL, current_value_old[24]);
	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_23, ATTR_CTRL_VAL, current_value_old[23]);
	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_22, ATTR_CTRL_VAL, current_value_old[22]);
	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_21, ATTR_CTRL_VAL, current_value_old[21]);
	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_20, ATTR_CTRL_VAL, current_value_old[20]);
	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_19, ATTR_CTRL_VAL, current_value_old[19]);
	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_18, ATTR_CTRL_VAL, current_value_old[18]);
	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_17, ATTR_CTRL_VAL, current_value_old[17]);
	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_31, ATTR_CTRL_VAL, current_value_old[16]);
	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_31, ATTR_CTRL_VAL, current_value_old[15]);
	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_31, ATTR_CTRL_VAL, current_value_old[14]);
	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_31, ATTR_CTRL_VAL, current_value_old[13]);
	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_31, ATTR_CTRL_VAL, current_value_old[12]);
	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_31, ATTR_CTRL_VAL, current_value_old[11]);
	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_31, ATTR_CTRL_VAL, current_value_old[10]);
	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_31, ATTR_CTRL_VAL, current_value_old[9]);
	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_31, ATTR_CTRL_VAL, current_value_old[8]);
	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_31, ATTR_CTRL_VAL, current_value_old[7]);
	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_31, ATTR_CTRL_VAL, current_value_old[6]);
	SetCtrlAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_31, ATTR_CTRL_VAL, current_value_old[5]);
	
}

void  Register_information_lmk04800(int index)
{
	for(int i=5;i<32;i++)
	{
			ATTR_DIMMED_value[i]=0;
	}
	for(int i=0;i<29;i++) str[i]="0";   //清空字符串数组里的内容
	switch(index)
	{
		case 1:
			str[0]="Address: 00000";
			str[1]="bit[31]: CLKout0_1_PD";
			str[2]="bit[30]: 0";
			str[3]="bit[29]: CLKout1_ADLY_SEL";
			str[4]="bit[28]: CLKout0_ADLY_SEL";
			str[5]="bit[27:18]: CLKout0_1_DDLY[27:18]";
			str[6]="bit[17]: RESET";
			str[7]="bit[16]: CLKout0_1_HS";
			str[8]="bit[15:5]: CLKout0_1_DIV[15:5]";
			str[9]="bit[4:0]: Address[4:0] 00000";
			ATTR_DIMMED_value[30]=1;
			break;
		case 2:
			str[0]="Address: 00001";
			str[1]="bit[31]: CLKout2_3_PD";
			str[2]="bit[30]: 0";
			str[3]="bit[29]: CLKout3_ADLY_SEL";
			str[4]="bit[28]: CLKout2_ADLY_SEL";
			str[5]="bit[27:18]: CLKout2_3_DDLY[27:18]";
			str[6]="bit[17]: POWERDOWN";
			str[7]="bit[16]: CLKout2_3_HS";
			str[8]="bit[15:5]: CLKout2_3_DIV[15:5]";
			str[9]="bit[4:0]: Address[4:0] 00001";
			ATTR_DIMMED_value[30]=1;
			break;
		case 3:
			str[0]="Address: 00010";
			str[1]="bit[31]: CLKout4_5_PD";
			str[2]="bit[30]: 0";
			str[3]="bit[29]: CLKout5_ADLY_SEL";
			str[4]="bit[28]: CLKout4_ADLY_SEL";
			str[5]="bit[27:18]: CLKout4_5_DDLY[27:18]";
			str[6]="bit[17]: 0";
			str[7]="bit[16]: CLKout4_5_HS";
			str[8]="bit[15:5]: CLKout4_5_DIV[15:5]";
			str[9]="bit[4:0]: Address 4:0] 00010";
			ATTR_DIMMED_value[30]=1;
			ATTR_DIMMED_value[17]=1;
			break;
		case 4:
			str[0]="Address: 00011";
			str[1]="bit[31]: CLKout6_7_PD";
			str[2]="bit[30]: CLKout6_7_OSCin_Sel";
			str[3]="bit[29]: CLKout7_ADLY_SEL";
			str[4]="bit[28]: CLKout6_ADLY_SEL";
			str[5]="bit[27:18]: CLKout6_7_DDLY[27:18]";
			str[6]="bit[17]: 0";
			str[7]="bit[16]: CLKout6_7_HS";
			str[8]="bit[15:5]: CLKout6_7_DIV[15:5]";
			str[9]="bit[4:0]: Address[4:0] 00011";
			ATTR_DIMMED_value[17]=1;
			break;
		case 5:
			str[0]="Address: 00100";
			str[1]="bit[31]: CLKout8_9_PD";
			str[2]="bit[30]: CLKout8_9_OSCin_Sel";
			str[3]="bit[29]: CLKout9_ADLY_SEL";
			str[4]="bit[28]: CLKout8_ADLY_SEL";
			str[5]="bit[27:18]: CLKout8_9_DDLY[27:18]";
			str[6]="bit[17]: 0";
			str[7]="bit[16]: CLKout8_9_HS";
			str[8]="bit[15:5]: CLKout8_9_DIV[15:5]";
			str[9]="bit[4:0]: Address[4:0] 00100";
			ATTR_DIMMED_value[17]=1;
			break;
		case 6:
			str[0]="Address: 00101";
			str[1]="bit[31]: CLKout10_11_PD";
			str[2]="bit[30]: 0";
			str[3]="bit[29]: CLKout11_ADLY_SEL";
			str[4]="bit[28]: CLKout10_ADLY_SEL";
			str[5]="bit[27:18]: CLKout10_11_DDLY[27:18]";
			str[6]="bit[17]: 0";
			str[7]="bit[16]: CLKout10_11_HS";
			str[8]="bit[15:5]: CLKout10_11_DIV[15:5]";
			str[9]="bit[4:0]: Address[4:0] 00101";
			ATTR_DIMMED_value[30]=1;
			ATTR_DIMMED_value[17]=1;
			break;
		case 7:
			str[0]="Address: 00110";
			str[1]="bit[31:28]: CLKout3_TYPE[31:28]";
			str[2]="bit[27:24]: CLKout2_TYPE[27:24]";
			str[3]="bit[23:20]: CLKout1_TYPE[23:20]";
			str[4]="bit[19:16]: CLKout0_TYPE[19:16]";
			str[5]="bit[15:11]: CLKout2_3_ADLY[15:11]";
			str[6]="bit[10]: 0";
			str[7]="bit[9:5]: CLKout0_1_ADLY[9:5]";
			str[9]="bit[4:0]: Address[4:0] 00110";
			ATTR_DIMMED_value[10]=1;
			break;
		case 8:
			str[0]="Address: 00111";
			str[1]="bit[31:28]: CLKout7_TYPE[31:28]";
			str[2]="bit[27:24]: CLKout6_TYPE[27:24]";
			str[3]="bit[23:20]: CLKout5_TYPE[23:20]";
			str[4]="bit[19:16]: CLKout4_TYPE[19:16]";
			str[5]="bit[15:11]: CLKout6_7_ADLY[15:11]";
			str[6]="bit[10]: 0";
			str[7]="bit[9:5]: CLKout4_5_ADLY[9:5]";
			str[9]="bit[4:0]: Address[4:0] 00111";
			ATTR_DIMMED_value[10]=1;
			break;
		case 9:
			str[0]="Address: 01000";
			str[1]="bit[31:28]: CLKout11_TYPE[31:28]";
			str[2]="bit[27:24]: CLKout10_TYPE[27:24]";
			str[3]="bit[23:20]: CLKout9_TYPE[23:20]";
			str[4]="bit[19:16]: CLKout8_TYPE[19:16]";
			str[5]="bit[15:11]: CLKout10_11_ADLY[15:11]";
			str[6]="bit[10]: 0";
			str[7]="bit[9:5]: CLKout8_9_ADLY[9:5]";
			str[9]="bit[4:0]: Address[4:0] 01000";
			ATTR_DIMMED_value[10]=1;
			break;
		case 10:
			str[0]="Address: 01001";
			str[1]="bit[31]: 0";
			str[2]="bit[30]: 1";
			str[3]="bit[29]: 0";
			str[4]="bit[28]: 1";
			str[5]="bit[27]: 0";
			str[6]="bit[26]: 1";
			str[7]="bit[25]: 0";
			str[8]="bit[24]: 1";
			str[9]="bit[23]: 0";
			str[10]="bit[22]: 1";
			str[11]="bit[21]: 0";
			str[12]="bit[20]: 1";
			str[13]="bit[19]: 0";
			str[14]="bit[18]: 1";
			str[15]="bit[17]: 0";
			str[16]="bit[16]: 1";
			str[17]="bit[15]: 0";
			str[18]="bit[14]: 1";
			str[19]="bit[13]: 0";
			str[20]="bit[12]: 1";
			str[21]="bit[11]: 0";
			str[22]="bit[10]: 1";
			str[23]="bit[9]: 0";
			str[24]="bit[8]: 1";
			str[25]="bit[7]: 0";
			str[26]="bit[6]: 1";
			str[27]="bit[5]: 0";
			str[28]="bit[4:0]: 01001";
			break;
		case 11:
			str[0]="Address: 01010";
			str[1]="bit[31:30]: OSCout1_LVPECL_AMP[31:30]]";
			str[2]="bit[29]: 0";
			str[3]="bit[28]: 1";
			str[4]="bit[27:24]: OSCout0_TYPE[27:24]";
			str[5]="bit[23]: EN_OSCout1";
			str[6]="bit[22]: EN_OSCout0";
			str[7]="bit[21]: OSCout1_MUX";
			str[8]="bit[20]: OSCout0_MUX";
			str[9]="bit[19]: PD_OSCin";
			str[10]="bit[18:16]: OSCout_DIV[18:16]";
			str[11]="bit[15]: 0";
			str[12]="bit[14]: 1";
			str[13]="bit[13]: 0";
			str[14]="bit[12]: VCO_MUX";
			str[15]="bit[11]: EN_FEEDBACK_MUX";
			str[16]="bit[10:8]: VCO_DIV[10:8]";
			str[17]="bit[7:5]: FEEDBACK_MUX[7:5]";
			str[18]="bit[4:0]: Address[4:0] 01010";
			ATTR_DIMMED_value[13]=1;
			ATTR_DIMMED_value[14]=1;
			ATTR_DIMMED_value[14]=1;
			ATTR_DIMMED_value[28]=1;
			ATTR_DIMMED_value[29]=1;
			break;
		case 12:
			str[0]="Address: 01011";
			str[1]="bit[31:27]: MODE[31:27]";
			str[2]="bit[26]: EN_SYNC";
			str[3]="bit[25]: NO_SYNC_CLKout10_11";
			str[4]="bit[24]: NO_SYNC_CLKout8_9";
			str[5]="bit[23]: NO_SYNC_CLKout6_7";
			str[6]="bit[22]: NO_SYNC_CLKout4_5";
			str[7]="bit[21]: NO_SYNC_CLKout2_3";
			str[8]="bit[20]: NO_SYNC_CLKout0_1";
			str[9]="bit[19:18]: SYNC_MUX[19:18]";
			str[10]="bit[17]: SYNC_QUAL";
			str[11]="bit[16]: SYNC_POL_INV";
			str[12]="bit[15]: SYNC_EN_AUTO";
			str[13]="bit[14:12]: SYNC_TYPE[14:12]";
			str[14]="bit[11]: 0";
			str[15]="bit[10]: 0";
			str[16]="bit[9]: 0";
			str[17]="bit[8]: 0";
			str[18]="bit[7]: 0";
			str[19]="bit[6]: 0";
			str[20]="bit[5]: EN_PLL2_XTAL";
			str[21]="bit[4:0]: Address[4:0] 01011";
			for(int i=6;i<12;i++) ATTR_DIMMED_value[i]=1;
			break;
		case 13:
			str[0]="Address: 01100";
			str[1]="bit[31:27]: LD_MUX [31:27]";
			str[2]="bit[26:24]: LD_TYPE[26:24]";
			str[3]="bit[23]: SYNC_PLL2_DLD";
			str[4]="bit[22]: SYNC_PLL1_DLD";
			str[5]="bit[21]: 0";
			str[6]="bit[20]: 0";
			str[7]="bit[19]: 1";
			str[8]="bit[18]: 1";
			str[9]="bit[17]: 0";
			str[10]="bit[16]: 0";
			str[11]="bit[15]: 0";
			str[12]="bit[14]: 0";
			str[13]="bit[13]: 0";
			str[14]="bit[12]: 0";
			str[15]="bit[11]: 0";
			str[16]="bit[10]: 0";
			str[17]="bit[9]: 0"; 
			str[18]="bit[8]: EN_TRACK";		
			str[19]="bit[7:6]: HOLDOVER_MODE[7:6]"; 
			str[20]="bit[5]: 1";
			str[21]="bit[4:0]: Address[4:0] 01100";
			for(int i=9;i<22;i++)  ATTR_DIMMED_value[i]=1;
			ATTR_DIMMED_value[5]=1;
			break;
		case 14:
			str[0]="Address: 01101";
			str[1]="bit[31:27]: HOLDOVER_MUX[31:27]";
			str[2]="bit[26:24]: HOLDOVER_TYPE[26:24]";
			str[3]="bit[23]: 0";
			str[4]="bit[22:20]: Status_CLKin1_MUX[22:20]";
			str[5]="bit[19]: 0";
			str[6]="bit[18:16]: Status_CLKin0_TYPE[18:16]";
			str[7]="bit[15]: DISABLE_DLD1_DET";
			str[8]="bit[14:12]: Status_CLKin0_MUX[14:12]";
			str[9]="bit[11:9]: CLKin_Select_MODE[11:9]";   
			str[10]="bit[8]: CLKin_Sel_INV";
			str[11]="bit[7]: 0";
			str[12]="bit[6]: EN_CLKin1";
			str[13]="bit[5]: EN_CLKin0";
			str[14]="bit[4:0]: Address [4:0] 01101";
			ATTR_DIMMED_value[7]=1;
			ATTR_DIMMED_value[19]=1;
			ATTR_DIMMED_value[23]=1;
			break;
		case 15:
			str[0]="Address: 01110";
			str[1]="bit[31:30]: LOS_TIMEOUT[31:30]";
			str[2]="bit[29]: 0";
			str[3]="bit[28]: EN_LOS";
			str[4]="bit[27]: 0";
			str[5]="bit[26:24]: Status_CLKin1_TYPE[26:24]";
			str[6]="bit[23]: 0";
			str[6]="bit[22]: 0";
			str[6]="bit[21]: CLKin1_BUF_TYPE";
			str[6]="bit[20]: CLKin0_BUF_TYPE";
			str[7]="bit[19:14]: DAC_HIGH_TRIP[19:14]";
			str[6]="bit[13]: 0";
			str[6]="bit[12]: 0";
			str[8]="bit[11:6]: DAC_LOW_TRIP[11:6]"; 
			str[6]="bit[5]: EN_VTUNE_RAIL_DET";
			str[9]="bit[4:0]: Address [4:0] 01110";
			ATTR_DIMMED_value[12]=1;
			ATTR_DIMMED_value[13]=1;
			ATTR_DIMMED_value[22]=1;
			ATTR_DIMMED_value[23]=1;
			ATTR_DIMMED_value[27]=1;
			ATTR_DIMMED_value[29]=1;
			break;
		case 16:
			str[0]="Address: 01111";
			str[1]="bit[31:22]: MAN_DAC[31:22]";
			str[2]="bit[21]: 0";
			str[2]="bit[20]: EN_MAN_DAC";
			str[3]="bit[19:6]: HOLDOVER_DLD_CNT[19:6]";
			str[4]="bit[5]: FORCE_HOLDOVER";
			str[5]="bit[27:18]: CLKout10_11_DDLY [27:18]";
			str[6]="bit[17]: 0";
			str[7]="bit[16]: CLKout10_11_HS";
			str[8]="bit[15:5]: CLKout10_11_DIV [15:5]";
			str[9]="bit[4:0]: Address [4:0] 01111";
			ATTR_DIMMED_value[21]=1;
			break;
		case 17:
			str[0]="Address: 10000";
			str[1]="bit[31:30]: XTAL_LVL"; 
			str[2]="bit[29]: 0";
			str[3]="bit[28]: 0";
			str[4]="bit[27]: 0";
			str[5]="bit[26]: 0";
			str[6]="bit[25]: 0";
			str[7]="bit[24]: 1";
			str[8]="bit[23]: 0";
			str[9]="bit[22]: 1";
			str[10]="bit[21]: 0";
			str[11]="bit[20]: 1";
			str[12]="bit[19]: 0";
			str[13]="bit[18]: 1";
			str[14]="bit[17]: 0";
			str[15]="bit[16]: 1";
			str[16]="bit[15]: 0";
			str[17]="bit[14]: 0";
			str[18]="bit[13]: 0";
			str[19]="bit[12]: 0";
			str[20]="bit[11]: 0";
			str[21]="bit[10]: 1";
			str[22]="bit[9]: 0";
			str[23]="bit[8]: 0";
			str[24]="bit[7]: 0";
			str[25]="bit[6]: 0";
			str[26]="bit[5]: 0";
			str[27]="bit[4:0]: Address [4:0] 10000";
			for(int i=5;i<30;i++) ATTR_DIMMED_value[i]=1;
			break;
		case 18:
			str[0]="Address: 11000";
			str[1]="bit[31:28]: PLL2_C4_LF[31:28]";
			str[2]="bit[27:24]: PLL2_C3_LF[27:24]";
			str[3]="bit[23]: 0";
			str[4]="bit[22:20]: PLL2_R4_LF[22:20]";
			str[5]="bit[19]: 0";
			str[6]="bit[18:16]: PLL2_R3_LF[18:16]";
			str[7]="bit[15]: 0";
			str[8]="bit[14:12]: PLL1_N_DLY[14:12]";
			str[9]="bit[11]: 0"; 
			str[10]="bit[10:8]: PLL1_R_DLY[10:8]"; 
			str[11]="bit[7:6]: PLL1_WND_SIZE";
			str[12]="bit[5]: 0"; 
			str[13]="bit[4:0]: Address [4:0] 11000";
			ATTR_DIMMED_value[11]=1;
			ATTR_DIMMED_value[5]=1;
			break;
		case 19:
			str[0]="Address: 11001";
			str[1]="bit[31:22]: DAC_CLK_DIV[31:22]";
			str[2]="bit[21]: 0";
			str[3]="bit[20]: 0";
			str[4]="bit[19:6]: PLL1_DLD_CNT[19:6]";
			str[5]="bit[5]: 0"; 
			str[6]="bit[4:0]: Address [4:0] 11001";
			ATTR_DIMMED_value[5]=1;
			ATTR_DIMMED_value[20]=1;
			ATTR_DIMMED_value[21]=1;
			break;
		case 20:
			str[0]="Address: 11010";
			str[1]="bit[31:30]: PLL2_WND_SIZE[31:30]";
			str[2]="bit[29]: EN_PLL2_REF_2X";
			str[3]="bit[28]: PLL2_CP_POL";
			str[4]="bit[27:26]: PLL2_CP_GAIN[27:26]";
			str[5]="bit[25]: 1";
			str[6]="bit[24]: 1";
			str[7]="bit[23]: 1";
			str[8]="bit[22]: 0";
			str[9]="bit[21]: 1";
			str[10]="bit[20]: 0";
			str[11]="bit[19:6]: PLL2_DLD_CNT[19:6]";
			str[12]="bit[5]: PLL2_CP_TRI";
			str[13]="bit[4:0]: Address [4:0] 11010";
			for(int i=20;i<26;i++) ATTR_DIMMED_value[i]=1;
			break;
		case 21:
			str[0]="Address: 11011";
			str[1]="bit[31]: 0";
			str[2]="bit[30]: 0";
			str[3]="bit[29]: 0";
			str[4]="bit[28]: PLL1_CP_POL";
			str[5]="bit[27:26]: PLL1_CP_GAIN";
			str[6]="bit[25]: 0";
			str[7]="bit[24]: 0";
			str[8]="bit[23:22]: CLKin1_PreR_DIV";
			str[9]="bit[21:20]: CLKin0_PreR_DIV";  
			str[10]="bit[19:6]: PLL1_R[19:6]";
			str[11]="bit[5]: PLL1_CP_TRI";
			str[12]="bit[4:0]: Address [4:0] 11011";
			ATTR_DIMMED_value[24]=1;
			ATTR_DIMMED_value[25]=1;
			ATTR_DIMMED_value[29]=1;
			ATTR_DIMMED_value[30]=1;
			ATTR_DIMMED_value[31]=1;
			break;
		case 22:
			str[0]="Address: 11100";
			str[1]="bit[31:20]: PLL2_R";
			str[2]="bit[19:6]: PLL1_N [19:6]";
			str[3]="bit[5]: 0";
			str[4]="bit[4:0]: Address [4:0] 11100";
			ATTR_DIMMED_value[5]=1;
			break;
		case 23:
			str[0]="Address: 11101";
			str[1]="bit[31]: 0";
			str[2]="bit[30]: 0";
			str[3]="bit[29]: 0";
			str[4]="bit[28]: 0";
			str[5]="bit[27]: 0";
			str[6]="bit[26:24]: OSCin_FREQ[26:24]";
			str[7]="bit[23]: PLL2_FAST_PDF";
			str[8]="bit[22:5]: PLL2_N_CAL[22:5]";
			str[9]="bit[4:0]: Address [4:0] 11101";
			for(int i=27;i<32;i++) ATTR_DIMMED_value[i]=1;
			break;
		case 24:
			str[0]="Address: 11110";
			str[1]="bit[31]: 0";
			str[2]="bit[30]: 0";
			str[3]="bit[29]: 0";
			str[4]="bit[28]: 0";
			str[5]="bit[27]: 0";
			str[6]="bit[26:24]: PLL2_P";
			str[7]="bit[23]: 0";
			str[8]="bit[22:5]: PLL2_N[22:5]";
			str[9]="bit[4:0]: Address [4:0] 11110";
			for(int i=27;i<32;i++) ATTR_DIMMED_value[i]=1;
			ATTR_DIMMED_value[23]=1;
			break;
		case 25:
			str[0]="Address: 11111";
			str[1]="bit[31]: 0";
			str[2]="bit[30]: 0";
			str[3]="bit[29]: 0";
			str[4]="bit[28]: 0";
			str[5]="bit[27]: 0";
			str[6]="bit[26]: 0";
			str[7]="bit[25]: 0";
			str[8]="bit[24]: 0";
			str[9]="bit[23]: 0";
			str[10]="bit[22]: 0";
			str[11]="bit[21]: READBACK_LE";
			str[12]="bit[20:16]: READBACK_ADDR[20:16]";
			str[13]="bit[15]: 0";
			str[14]="bit[14]: 0";
			str[15]="bit[13]: 0";
			str[16]="bit[12]: 0";
			str[17]="bit[11]: 0";
			str[18]="bit[10]: 0";
			str[19]="bit[9]: 0";
			str[20]="bit[8]: 0";
			str[21]="bit[7]: 0";
			str[22]="bit[6]: 0";
			str[23]="bit[5]: uWire_LOCK";
			str[24]="bit[4:0]: Address [4:0] 11111";
			for(int i=6;i<16;i++) ATTR_DIMMED_value[i]=1;
			for(int i=22;i<32;i++) ATTR_DIMMED_value[i]=1;
			break;
		case 26:
			str[0]="Address: 01100";
			str[1]="bit[31:27]: LD_MUX[31:27]";
			str[2]="bit[26:24]: LD_TYPE[26:24]";
			str[3]="bit[23]: SYNC_PLL2_DLD";
			str[4]="bit[22]: SYNC_PLL1_DLD";
			str[5]="bit[21]: READBACK_LE";
			str[6]="bit[20]: 0";	
			str[7]="bit[19]: 1";
			str[8]="bit[18]: 1";
			str[9]="bit[17]: 0";	
			str[10]="bit[16]: 0";
			str[11]="bit[15]: 0";
			str[12]="bit[14]: 0";	
			str[13]="bit[13]: 0";
			str[14]="bit[12]: 0";
			str[15]="bit[11]: 0";	
			str[16]="bit[10]: 0";
			str[17]="bit[9]: 0";
			str[18]="bit[8]: EN_TRACK";	
			str[19]="bit[7:6]: HOLDOVER_MODE[2:1]";
			str[20]="bit[5]: 1";	
			str[21]="bit[4:0]: Address [4:0] 01100";	  
			for(int i=9;i<21;i++) ATTR_DIMMED_value[i]=1;
			ATTR_DIMMED_value[5]=1;
			break;
		case 27:
			str[0]="Address: 10111";
			str[1]="bit[31:29]: RESERVED[31:29]";
			str[2]="bit[28:19]: DAC_CNT[28:19]";
			str[3]="bit[18:5]: RESERVED[18:5]";
			str[9]="bit[4:0]: Address [4:0] 10111";	
			for(int i=5;i<19;i++) ATTR_DIMMED_value[i]=1;
			for(int i=29;i<32;i++) ATTR_DIMMED_value[i]=1;
			
			break;
    	case 28:
			str[0]="Address: 11111";
			str[1]="bit[31:6]: RESERVED [31:6]";
			str[2]="bit[5]: uWire_LOCK";
			str[9]="bit[4:0]: Address [4:0] 11111";
			for(int i=6;i<32;i++) ATTR_DIMMED_value[i]=1;
			break;		
	}
}
int CVICALLBACK lmk04800_table (int panel, int control, int event,
		void *callbackData, int eventData1, int eventData2)
{
	char table_cell_value[50];
	switch (event)
	{
		case EVENT_COMMIT:
		GetTableCellVal (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (1, 2), table_cell_value);
		if(strcmp(table_cell_value,"CLKout0_1_PD")==0)			//1
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL, 1);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "PD");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Powerdown control for analog and digital delay, divider, and both output buffers");   
			goto biaohao; 
		}
		if(strcmp(table_cell_value,"CLKout2_3_PD")==0)				  //2
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL, 1);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "PD");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Powerdown control for analog and digital delay, divider, and both output buffers");
			goto biaohao; 
		}
		if(strcmp(table_cell_value,"CLKout4_5_PD")==0)		 //3
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL, 1);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "PD");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Powerdown control for analog and digital delay, divider, and both output buffers");
			goto biaohao; 
		}
		if(strcmp(table_cell_value,"CLKout6_7_PD")==0)   //4
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL, 0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Normal");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Powerdown control for analog and digital delay, divider, and both output buffers");
			goto biaohao; 
		}
		if(strcmp(table_cell_value,"CLKout8_9_PD")==0)   //5
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL, 0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Normal");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Powerdown control for analog and digital delay, divider, and both output buffers");
			goto biaohao; 
		}
		if(strcmp(table_cell_value,"CLKout10_11_PD")==0)		  //6
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL, 1);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "PD");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Powerdown control for analog and digital delay, divider, and both output buffers");
			goto biaohao; 
		}
		if(strcmp(table_cell_value,"CLKout6_7_OSCin_Sel")==0)		  //7
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL, 1);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "OSCin");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Selects the clock source for a clockgroup from internal VCO orexternal OSCin");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"CLKout8_9_OSCin_Sel")==0)		  //8
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL, 0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "VCO");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Selects the clock source for a clockgroup from internal VCO orexternal OSCin");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"CLKoutX_ADLY_SEL")==0)		  //9
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL, 0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "None");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Add analog delay for clock output");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"CLKoutX_Y_DDLY")==0)		  //10
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL, 0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "5");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Digital delay value");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"RESET")==0)		  //11
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL, 0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Not in reset");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Performs power on reset for device");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"POWERDOWN")==0)		  //12
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL, 0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "PD");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Disabled(device isactive)");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"CLKoutX_Y_HS")==0)		  //13
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL, 0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "No shift");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Half shift for digital delay");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"CLKout0_1_DIV")==0)		  //14
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL, 25);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Divide-by-25");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Divide for clock outputs");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"CLKout2_3_DIV")==0)		  //15
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,25);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Divide-by-25");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Divide for clock outputs");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"CLKout4_5_DIV")==0)		  //16
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,25);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Divide-by-25");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Divide for clock outputs");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"CLKout6_7_DIV")==0)		  //17
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,1);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Divide-by-1");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Divide for clock outputs");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"CLKout8_9_DIV")==0)		  //18
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,25);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Divide-by-25");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Divide for clock outputs");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"CLKout10_11_DIV")==0)		  //19
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,25);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Divide-by-25");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Divide for clock outputs");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"CLKout3_TYPE")==0)		  //20
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Powerdown");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Individual clock output format. Select from LVDS/LVPECL/LVCMOS.");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"CLKout7_TYPE")==0)		  //21
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Powerdown");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Individual clock output format. Select from LVDS/LVPECL/LVCMOS.");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"CLKout11_TYPE")==0)		  //22
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Powerdown");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Individual clock output format. Select from LVDS/LVPECL/LVCMOS.");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"CLKout2_TYPE")==0)		  //23
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Powerdown");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Individual clock output format. Select from LVDS/LVPECL/LVCMOS.");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"CLKout6_TYPE")==0)		  //24
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,8);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "LVCMOS(Norm/Norm)");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Individual clock output format. Select from LVDS/LVPECL/LVCMOS.");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"CLKout10_TYPE")==0)		  //25
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Powerdown");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Individual clock output format. Select from LVDS/LVPECL/LVCMOS.");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"CLKout1_TYPE")==0)		  //26
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Powerdown");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Individual clock output format. Select from LVDS/LVPECL/LVCMOS.");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"CLKout5_TYPE")==0)		  //27
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Powerdown");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Individual clock output format. Select from LVDS/LVPECL/LVCMOS.");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"CLKout9_TYPE")==0)		  //28
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Powerdown");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Individual clock output format. Select from LVDS/LVPECL/LVCMOS.");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"CLKout0_TYPE")==0)		  //29
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Powerdown");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Individual clock output format. Select from LVDS/LVPECL/LVCMOS.");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"CLKout4_TYPE")==0)		  //30
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Powerdown");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Individual clock output format. Select from LVDS/LVPECL/LVCMOS.");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"CLKout8_TYPE")==0)		  //31
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,1);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "LVDS");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Individual clock output format. Select from LVDS/LVPECL/LVCMOS.");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"CLKoutX_Y_ADLY")==0)		  //32
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "No delay");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Analog delay setting for clock group");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"OSCout1_LVPECL_AMP")==0)		  //33
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,2);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "1600 mVppLVPECL");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Set LVPECL amplitude");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"OSCout0_TYPE")==0)		  //34
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,1);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "LVDS");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "OSCout0 default clock output");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"EN_OSCout1")==0)		  //35
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Disabled");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Disable OSCout1 output buffer");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"EN_OSCout0")==0)		  //36
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,1);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Enabled");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Enable OSCout0 output buffer");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"OSCout1_MUX")==0)		  //37
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Bypass Divider");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Select OSCout divider for OSCout1 or bypass");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"OSCout0_MUX")==0)		  //38
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Bypass Divide");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Select OSCout divider for OSCout0 or bypass");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"PD_OSCin")==0)		  //39
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "OSCin powered");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Allows OSCin to be powered down. For use in clock distribution mode.");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"OSCout_DIV")==0)		  //40
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Divide-by-8");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "OSCout divider value");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"VCO_MUX")==0)		  //41
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "VCO");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Select VCO or VCO Divider output");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"EN_FEEDBACK_MUX")==0)		  //42
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Disabled");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Feedback MUX is powered down.");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"VCO_DIV")==0)		  //43
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,2);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Divide-by-2");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "VCO Divide value");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"FEEDBACK_MUX")==0)		  //44
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "CLKout0");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Selects CLKout to feedback into the PLL1 N divider");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"MODE")==0)		  //45
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Internal VCO");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Device mode");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"EN_SYNC")==0)		  //46
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,1);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Enabled");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Enables synchronization circuitry.");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"NO_SYNC_CLKout10_11")==0)		  //47
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Will sync");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Disable individual clock groups from becoming synchronized.");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"NO_SYNC_CLKout8_9")==0)		  //48
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,1);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Will not sync");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Disable individual clock groups from becoming synchronized.");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"NO_SYNC_CLKout6_7")==0)		  //49
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,1);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Will not sync");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Disable individual clock groups from becoming synchronized.");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"NO_SYNC_CLKout4_5")==0)		  //50
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Will sync");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Disable individual clock groups from becoming synchronized.");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"NO_SYNC_CLKout2_3")==0)		  //51
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Will sync");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Disable individual clock groups from becoming synchronized.");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"NO_SYNC_CLKout0_1")==0)		  //52
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Will sync");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Disable individual clock groups from becoming synchronized.");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"SYNC_MUX")==0)		  //53
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Logic Low");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Mux controlling SYNC pin when set to output");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"SYNC_QUAL")==0)		  //54
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Not qualified");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Allows SYNC operations to be qualifiedby a clock output.");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"SYNC_POL_INV")==0)		  //55
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,1);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Logic Low");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Sets the polarity of the SYNC pin when input");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"SYNC_EN_AUTO")==0)		  //56
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Manual");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "SYNC is not started by programming a register R0 to R5.");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"SYNC_TYPE")==0)		  //57
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,1);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Input /w Pull-up");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "SYNC IO pin type");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"EN_PLL2_XTAL")==0)		  //58
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Disabled");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Enable Crystal oscillator for OSCin");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"LD_MUX")==0)		  //59
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,3);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "PLL1 & 2 DLD");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Lock detect mux selection when output");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"LD_TYPE")==0)		  //60
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,3);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Output(Push-Pull)");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "LD IO pin type");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"SYNC_PLL2_DLD")==0)		  //61
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Normal");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Force synchronization mode until PLL2locks");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"SYNC_PLL1_DLD")==0)		  //62
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Normal");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Force synchronization mode until PLL1locks");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"EN_TRACK")==0)		  //63
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,1);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Enable Tracking");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "DAC tracking of the PLL1 tuning voltage");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"HOLDOVER_MODE")==0)		  //64
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,2);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Enable Holdover");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Causes holdover to activate when lock is lost");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"HOLDOVER_MUX")==0)		  //65
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,7);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "uWire Readback");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Holdover mux selection");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"HOLDOVER_TYPE")==0)		  //66
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,3);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Output(Push-Pull)");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "HOLDOVER IO pin type");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"Status_CLKin1_MUX")==0)		  //67
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Logic Low");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Status_CLKin1 pin MUX selection");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"Status_CLKin0_TYPE")==0)		  //68
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,2);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Input /w Pull-down");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Status_CLKin0 IO pin type");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"DISABLE_DLD1_DET")==0)		  //69
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Not Disabled");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Disables PLL1 DLD falling edge from causing HOLDOVER mode to be entered");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"Status_CLKin0_MUX")==0)		  //70
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Logic Low");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Status_CLKin0 pin MUX selection");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"CLKin_SELECT_MODE")==0)		  //71
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,3);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Manual Select");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Mode to use in determining referenceCLKin for PLL1");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"CLKin_Sel_INV")==0)		  //72
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Active High");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Invert Status 0 and 1 pin polarity for input");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"EN_CLKin1")==0)		  //73
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,1);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Usable");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Set CLKin1 to be usable");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"EN_CLKin0")==0)		  //74
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,1);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Usable");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Set CLKin0 to be usable");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"LOS_TIMEOUT")==0)		  //75
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "1200 ns, 420kHz");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Time until no activity on CLKin asserts LOS");
			goto biaohao; 
		}		
		if(strcmp(table_cell_value,"EN_LOS")==0)		  //76
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,1);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Enabled");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Loss of Signal Detect at CLKin");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"Status_CLKin1_TYPE")==0)		  //77
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,2);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Input /w Pull-down");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Status_CLKin1 pin IO pin type");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"CLKin1_BUF_TYPE")==0)		  //78
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Bipolar");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "CLKin1 Buffer Type");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"CLKin0_BUF_TYPE")==0)		  //79
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Bipolar");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "CLKin0 Buffer Type");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"DAC_HIGH_TRIP")==0)		  //80
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "~50 mV from Vcc");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Voltage from Vcc at which holdover mode is entered if EN_VTUNE_RAIL_DAC is enabled.");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"DAC_LOW_TRIP")==0)		  //81
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "~50 mV from GND");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Voltage from GND at which holdover mode is entered if EN_VTUNE_RAIL_DAC is enabled.");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"EN_VTUNE_RAIL_DET")==0)		  //82
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Disabled");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Enable PLL1 unlock state when DAC trip points are achieved");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"MAN_DAC")==0)		  //83
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,512);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "3 V / 2");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Writing to this register will set the value for DAC when in manual override. Readback from this register is DAC value.");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"EN_MAN_DAC")==0)		  //84
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Disabled");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Set manual DAC override");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"HOLDOVER_DLD_CNT")==0)		  //85
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,512);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "512 counts");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Lock must be valid n many clocks of PLL1 PDF before holdover mode is exited.");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"FORCE_HOLDOVER")==0)		  //86
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Holdover not forced");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Forces holdover mode.");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"XTAL_LVL")==0)		  //87
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "1.65 Vpp");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Sets drive power level of Crystal");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"PLL2_C4_LF")==0)		  //88
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "10 pF");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "PLL2 integrated capacitor C4 value");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"PLL2_C3_LF")==0)		  //89
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "10 pF");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "PLL2 integrated capacitor C3 value");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"PLL2_R4_LF")==0)		  //90
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "200 Ω");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "PLL2 integrated resistor R4 value");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"PLL2_R3_LF")==0)		  //91
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "200 Ω");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "PLL2 integrated resistor R3 value");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"PLL1_N_DLY")==0)		  //92
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "No delay");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Delay in PLL1 feedback path to decrease lag from input to output");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"PLL1_R_DLY")==0)		  //93
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "No delay");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Delay in PLL1 reference path to increase lag from input to outpu");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"PLL1_WND_SIZE")==0)		  //94
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,3);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "40 ns");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Window size used for digital lock detect for PLL1");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"DAC_CLK_DIV")==0)		  //95
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,4);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Divide-by-4");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "DAC update clock divisor. Divides PLL1 phase detector frequency.");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"PLL1_DLD_CNT")==0)		  //96
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,1024);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "1024 cycles");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Lock must be valid n many cycles before LD is asserted");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"PLL2_WND_SIZE")==0)		  //97
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Reserved");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Window size used for digital lock detect for PLL2");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"EN_PLL2_REF_2X")==0)		  //98
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Disabled, 1x");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Doubles reference frequency of PLL2.");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"PLL2_CP_POL")==0)		  //99
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Negative");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Polarity of PLL2 Charge Pump");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"PLL2_CP_GAIN")==0)		  //100
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,3);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "3.2 mA");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "PLL2 Charge Pump Gain");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"PLL2_DLD_CNT")==0)		  //101
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,8192);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "8192 Counts");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Number of PDF cycles which phase error must be within DLD window before LD state is asserted.");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"PLL2_CP_TRI")==0)		  //102
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Active");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "PLL2 Charge Pump Active");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"PLL1_CP_POL")==0)		  //103
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,1);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Positive");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Polarity of PLL1 Charge Pump");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"PLL1_CP_GAIN")==0)		  //104
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "100 uA");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "PLL1 Charge Pump Gain");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"CLKin1_PreR_DIV")==0)		  //105
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Divide-by-1");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "CLKin1 Pre-R divide value (1, 2, 4, or 8)");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"CLKin0_PreR_DIV")==0)		  //106
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Divide-by-1");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "CLKin0 Pre-R divide value (1, 2, 4, or 8)");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"PLL1_R")==0)		  //107
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,96);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Divide-by-96");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "PLL1 R Divider (1 to 16383)");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"PLL1_CP_TRI")==0)		  //108
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Active");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "PLL1 Charge Pump Active");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"PLL2_R")==0)		  //109
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,4);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Divide-by-4");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "PLL2 R Divider (1 to 4095)");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"PLL1_N")==0)		  //110
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,192);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Divide-by-192");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "PLL1 N Divider (1 to 16383)");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"OSCin_FREQ")==0)		  //111
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,7);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "448 to 511 MHz");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "OSCin frequency range");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"PLL2_FAST_PDF")==0)		  //112
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,1);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "PLL2 PDF > 100 MHz");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "When set, PLL2 PDF of greater than 100 MHz may be used");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"PLL2_N_CAL")==0)		  //113
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,48);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Divide-by-48");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Must be programmed to PLL2_N value.");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"PLL2_P")==0)		  //114
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,2);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Divide-by-2");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "PLL2 N Divider Prescaler (2 to 8)");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"PLL2_N")==0)		  //115
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,48);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Divide-by-48");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "PLL2 N Divider (1 to 262143)");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"READBACK_LE")==0)		  //116
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "LEuWire Low for Readback");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "State LEuWire pin must be in for readback");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"READBACK_ADDR")==0)		  //117
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,31);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Register 31");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "Register to read back");
			goto biaohao; 
		}		
			if(strcmp(table_cell_value,"uWire_LOCK")==0)		  //118
		{
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (2, 2), ATTR_CTRL_VAL,0);
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (3, 2), ATTR_CTRL_VAL, "Writable");
			SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_5_lmk04800_TABLE, MakePoint (4, 2), ATTR_CTRL_VAL,
								   "The values of registers R0 to R30 are lockable");
			goto biaohao; 
		}		
			
biaohao:	int a=0;  
break;
	}
	return 0;
}

int CVICALLBACK MODIFY (int panel, int control, int event,
		void *callbackData, int eventData1, int eventData2)
{
	
int AD9552_clock[26];
int AD9783_DAC[21];
int ads4249_ADC[25];

	switch (event)
	{
		case EVENT_COMMIT:

			break;
	}
	return 0;
}
