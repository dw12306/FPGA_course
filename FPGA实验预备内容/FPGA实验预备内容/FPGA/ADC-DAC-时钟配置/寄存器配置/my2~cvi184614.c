#include "CyUSBfp.h"
#include <utility.h>
#include <cvirte.h>		
#include <userint.h>
#include "my2.h"
#include <math.h>
/************************函数声明*********************************/

int Enumerate_CyUSB();	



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


char *str[9];   //存放字符串信息的全局变量
static int active_tree_index;   //当前选中的item索引值
unsigned char s_r[513]="\0"; 	
unsigned char *Rx_buffer=s_r; 

static int tabhandle_x92aa001;
static int tabhandle_lmk04800;
static int tabhandle_ads4249;
static int tabhandle_AD9783;
static int tabhandle_AD9552;
static int tabhandle_downloadpicture;
/************************主函数*********************************/
int main (int argc, char *argv[])
{
	if (InitCVIRTE (0, argv, 0) == 0)
		return -1;	/* out of memory */
	if ((panelHandle = LoadPanel (0, "my2.uir", PANEL)) < 0)
		return -1;
	GetPanelHandleFromTabPage (panelHandle, PANEL_TAB, 0, &tabhandle_downloadpicture);
	GetPanelHandleFromTabPage (panelHandle, PANEL_TAB, 1, &tabhandle_AD9552);
	GetPanelHandleFromTabPage (panelHandle, PANEL_TAB, 2, &tabhandle_AD9783);
	GetPanelHandleFromTabPage (panelHandle, PANEL_TAB, 3, &tabhandle_ads4249);
	GetPanelHandleFromTabPage (panelHandle, PANEL_TAB, 4, &tabhandle_lmk04800);
	GetPanelHandleFromTabPage (panelHandle, PANEL_TAB, 5, &tabhandle_x92aa001);
	
	Initialize_CyUSB ();

    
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
	
char pathname_picture[1000];
void *memory_addr;
int bits_heigh;
int bits_width;
int pixel_depth;
int bits_row;
unsigned char *Bits;
int *Color_Table;
int Bitmap_ID;
memory_addr = CDotNetAllocateMemory (1536000);
unsigned char *Bits_1=memory_addr;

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
			
		/*	CyUSB_CyConst__Get__DEVICES_CYUSB (&device_mask, 0);
        	CyUSB_USBDeviceList__Create (&device_list, device_mask, 0);
        	CyUSB_USBDeviceList_Get_Item (device_list, 0, &my_usbdevice, 0);
        	my_cyusbdevice=(CyUSB_CyUSBDevice)my_usbdevice;
        	my_fx3=(CyUSB_CyFX3Device)my_cyusbdevice;
        	CyUSB_CyUSBDevice__Get__BulkOutEndPt (my_cyusbdevice, &my_cybulk_outendpoint, 0);
		*/	
			FileSelectPopup ("c:\\Users\\asus\\Desktop", "*.bmp", "*.img;*.bmp;*.jpg;*.gif", "选择要下载的文件", VAL_SELECT_BUTTON, 0, 0, 1, 1, pathname_picture);
			GetBitmapFromFile (pathname_picture, &Bitmap_ID);
			AllocBitmapData (Bitmap_ID, &Color_Table, &Bits, NULL);
			GetBitmapData (Bitmap_ID, &bits_row, &pixel_depth, &bits_width, &bits_heigh, NULL, Bits_1, NULL);
			DisplayImageFile (tabhandle_downloadpicture,TABPANEL_PICTURE, pathname_picture);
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
					if(Bits_1[j]==0) Bits_1[j]=128;
					j++;
				}
			}
		  for (int i=0;i<1;i++)
			{
				for(j=0;j<512;j++)
				{
					Tx_buffer[j]=Bits_1[i*512+j];
				}
				count=strlen(Tx_buffer);
				length=count+1;
				len=count;
				xfer=&Tx_buffer;
				CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_outendpoint,xfer, xfer_data_out_buflength, xfer_data_out_len, &xfer_data_out_returnvalue, 0);
			
			}
		  
		  	if(xfer_data_out_returnvalue==1) MessagePopup ("提示框", "图片下载成功");
			else     MessagePopup ("提示框", "图片下载失败");
			
			break;
	}
	return 0;
}

int CVICALLBACK choose_AD9552 (int panel, int control, int event,
		void *callbackData, int eventData1, int eventData2)
{
int current_value[8];
int activeindex_AD9552;
GetActiveTreeItem (tabhandle_AD9552, TABPANEL_2_AD9552_TREE, &activeindex_AD9552);
active_tree_index=activeindex_AD9552;  //将索引值赋给全局变量以供modify函数使用
	

const int NUM=3;	
//const int NUM=2;
unsigned char s_t[4]="\0";
//unsigned char s_t[3]="\0";
unsigned char *Tx_buffer=s_t;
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

		 /*   CyUSB_CyConst__Get__DEVICES_CYUSB (&device_mask, 0);
        	CyUSB_USBDeviceList__Create (&device_list, device_mask, 0);
        	CyUSB_USBDeviceList_Get_Item (device_list, 0, &my_usbdevice, 0);
        	my_cyusbdevice=(CyUSB_CyUSBDevice)my_usbdevice;
        	my_fx3=(CyUSB_CyFX3Device)my_cyusbdevice;
        	CyUSB_CyUSBDevice__Get__BulkOutEndPt (my_cyusbdevice, &my_cybulk_outendpoint, 0);
		  	CyUSB_CyUSBDevice__Get__BulkInEndPt (my_cyusbdevice, &my_cybulk_inendpoint, 0);
		  */
			Tx_buffer[0]=0xC1;

	switch (event)
	{
		case EVENT_COMMIT:
			switch(activeindex_AD9552)
			{
				case 1:
					/********************发送读寄存器值的命令 *********************/
					Tx_buffer[1]= 0xFF;
					Tx_buffer[2]=0x18;
			    	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_outendpoint,xfer_t, xfer_data_out_buflength, xfer_data_out_len, &xfer_data_out_returnvalue, 0);
					
					/********************读取寄存器值 *********************/
					while(1)
					{
                     	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_inendpoint, xfer_r, xfer_data_in_buflength, xfer_data_in_len, &xfer_data_in_returnvalue, 0);
						if(Rx_buffer[0]==Tx_buffer[0]&&Rx_buffer[1]==Tx_buffer[1])   break;
					}
					for(int i=0;i<8;i++)
					{
				     	if(Rx_buffer[2]&(int)pow(2,i)==0) current_value[i]=0;
				    	else  current_value[i]=1;
					}
					
					
					InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, "");  ///清空显示框
					str[0]="Address: 0x00";
					str[1]="Default Value: 0x18";
					str[2]="bit[7]: Unused\n\r        Forced to Logic 0 internally, which enables 3-wire mode only.";
					str[3]="bit[6]: LSB first\n\r        Bit order for SPI port.\n\r        0 = most significant bit and byte first (default).\n\r        1 = least significant bit and byte first.";
					str[4]="bit[5]: Soft reset\n\r        Software initiated reset (register values set to default). This is an autoclearing bit.";	
					str[5]="bit[4]: Unused\n\r        Forced to Logic 1 internally, which enables 16-bit mode (the only mode supported by the device).";	
					str[6]="bit[3:0]: Unused\n\r          Mirrored version of the contents of Register 0x00[7:4] (that is, Bits[3:0] = Bits[7:4]).";
					for(int i=0;i<7;i++)
					{
						InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, str[i]);
					}
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_DIMMED, 1);
					
					/********************显示寄存器的当前值*********************/
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_CTRL_VAL, current_value[7]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_CTRL_VAL, current_value[6]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_CTRL_VAL, current_value[5]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_CTRL_VAL, current_value[4]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_CTRL_VAL, current_value[3]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_CTRL_VAL, current_value[2]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_CTRL_VAL, current_value[1]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_CTRL_VAL, current_value[0]);
				
					break;
				case 2:
					Tx_buffer[1]= 0x04;
					Tx_buffer[2]=0xFF;
			    	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_outendpoint,xfer_t, xfer_data_out_buflength, xfer_data_out_len, &xfer_data_out_returnvalue, 0);
					
					while(1)
					{
                     	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_inendpoint, xfer_r, xfer_data_in_buflength, xfer_data_in_len, &xfer_data_in_returnvalue, 0);
						if(Rx_buffer[0]==Tx_buffer[0]&&Rx_buffer[1]==Tx_buffer[1])   break;
					}
					
					for(int i=0;i<8;i++)
					{
				     	if(Rx_buffer[2]&(int)pow(2,i)==0) current_value[i]=0;
				    	else  current_value[i]=1;
					}
			    			
					InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, "");  ///清空显示框
					str[0]="Address: 0x04";
					str[1]="Default Value: 0x00";
					str[2]="bit[7:1]: Unused";
					str[3]="bit[0]: Readback control\n\r        For buffered registers, serial port readback reads from actual (active) registers instead of from the buffer.\n\r        0 = reads values currently applied to the internal logic of the device (default). \n\r        1 = reads buffered values that take effect on next assertion of I/O update.";
					for(int i=0;i<4;i++)
					{
						InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, str[i]);
					}
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_DIMMED, 0);
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_CTRL_VAL, current_value[7]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_CTRL_VAL, current_value[6]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_CTRL_VAL, current_value[5]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_CTRL_VAL, current_value[4]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_CTRL_VAL, current_value[3]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_CTRL_VAL, current_value[2]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_CTRL_VAL, current_value[1]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_CTRL_VAL, current_value[0]);
				
					break;
					
				case 3:
					Tx_buffer[1]= 0x05;
					Tx_buffer[2]=0xFF;
			    	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_outendpoint,xfer_t, xfer_data_out_buflength, xfer_data_out_len, &xfer_data_out_returnvalue, 0);
					
					while(1)
					{
                     	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_inendpoint, xfer_r, xfer_data_in_buflength, xfer_data_in_len, &xfer_data_in_returnvalue, 0);
						if(Rx_buffer[0]==Tx_buffer[0]&&Rx_buffer[1]==Tx_buffer[1])   break;
					}
					for(int i=0;i<8;i++)
					{
				     	if(Rx_buffer[2]&(int)pow(2,i)==0) current_value[i]=0;
				    	else  current_value[i]=1;
					}
			    			
					InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, "");  ///清空显示框
					
					str[0]="Address: 0x05";
					str[1]="Default Value: 0x00";
					str[2]="bit[7:1]: Unused";
					str[3]="bit[0]: I/O update\n\r        Writing a 1 to this bit transfers the data in the serial I/O buffer registers to the internal control registers of the device. This is an autoclearing bit. ";
					
					for(int i=0;i<4;i++)
					{
						InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, str[i]);
					}					
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_DIMMED, 0);
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_CTRL_VAL, current_value[7]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_CTRL_VAL, current_value[6]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_CTRL_VAL, current_value[5]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_CTRL_VAL, current_value[4]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_CTRL_VAL, current_value[3]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_CTRL_VAL, current_value[2]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_CTRL_VAL, current_value[1]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_CTRL_VAL, current_value[0]);
				
					break;
				case 4:
					Tx_buffer[1]= 0x0A;
					Tx_buffer[2]=0x80;
			    	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_outendpoint,xfer_t, xfer_data_out_buflength, xfer_data_out_len, &xfer_data_out_returnvalue, 0);
					
					while(1)
					{
                     	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_inendpoint, xfer_r, xfer_data_in_buflength, xfer_data_in_len, &xfer_data_in_returnvalue, 0);
						if(Rx_buffer[0]==Tx_buffer[0]&&Rx_buffer[1]==Tx_buffer[1])   break;
					}
					for(int i=0;i<8;i++)
					{
				     	if(Rx_buffer[2]&(int)pow(2,i)==0) current_value[i]=0;
				    	else  current_value[i]=1;
					}
					
					InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, "");  ///清空显示框
					
					str[0]="Address: 0x0A";
					str[1]="Default Value: 0x80";
					str[2]="bit[7:0]: Charge pump current control\n\r          These bits set the magnitude of the PLL charge pump current. The granularity is ~3.5 μA with a full-scale magnitude of ~900 μA. Register 0x0A is ineffective unless Register 0x0B[7] = 1. Default is 0x80, or ~448 μA. ";
					
					for(int i=0;i<3;i++)
					{
						InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, str[i]);
					}				    			
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_DIMMED, 0);
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_CTRL_VAL, current_value[7]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_CTRL_VAL, current_value[6]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_CTRL_VAL, current_value[5]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_CTRL_VAL, current_value[4]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_CTRL_VAL, current_value[3]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_CTRL_VAL, current_value[2]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_CTRL_VAL, current_value[1]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_CTRL_VAL, current_value[0]);
				
					break;				
				case 5:
					Tx_buffer[1]= 0x0B;
					Tx_buffer[2]=0x30;
			    	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_outendpoint,xfer_t, xfer_data_out_buflength, xfer_data_out_len, &xfer_data_out_returnvalue, 0);
					
					while(1)
					{
                     	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_inendpoint, xfer_r, xfer_data_in_buflength, xfer_data_in_len, &xfer_data_in_returnvalue, 0);
						if(Rx_buffer[0]==Tx_buffer[0]&&Rx_buffer[1]==Tx_buffer[1])   break;
					}
					for(int i=0;i<8;i++)
					{
				     	if(Rx_buffer[2]&(int)pow(2,i)==0) current_value[i]=0;
				    	else  current_value[i]=1;
					}
					
					InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, "");  ///清空显示框
					str[0]="Address: 0x0B";
					str[1]="Default Value: 0x30";
					str[2]="bit[7]: Enable SPI control of charge pump current\n\r        Controls functionality of Register 0x0A.\n\r        0 = the device automatically controls the charge pump current (default).\n\r        1 = charge pump current defined by Register 0x0A.";
					str[3]="bit[6]: Enable SPI control of antibacklash period\n\r        Controls functionality of Register 0x0D[7:6].\n\r        0 = the device automatically controls the antibacklash period (default). \n\r        1 = antibacklash period defined by Register 0x0D[7:6].";
					str[4]="bit[5:4]: CP mode\n\r          Controls the mode of the PLL charge pump.\n\r           00 = tristate. 01 = pump up.\n\r          10 = pump down.\n\r          11 = normal (default). ";	
					str[5]="bit[3]: Enable CP mode control\n\r        Controls functionality of Bits[5:4] (CP mode).\n\r         0 = the device automatically controls the charge pump mode (default).\n\r        1 = charge pump mode is defined by Bits[5:4].";	
					str[6]="bit[2]: PFD feedback input edge control\n\r        Selects the polarity of the active edge of the PLL’s feedback input. \n\r        0 = positive edge (default). \n\r        1 = negative edge. ";
					str[7]="bit[1]: PFD reference input edge control\n\r        Selects the polarity of the active edge of the PLL’s reference input. \n\r        0 = positive edge (default). \n\r        1 = negative edge. ";
					str[8]="bit[0]: Force VCO to midpoint frequency\n\r        Selects VCO control voltage functionality. \n\r        0 = normal VCO operation (default). \n\r        1 = force VCO control voltage to midscale. ";
					
					for(int i=0;i<9;i++)
					{
						InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, str[i]);
					}			    			
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_DIMMED, 0);
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_CTRL_VAL, current_value[7]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_CTRL_VAL, current_value[6]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_CTRL_VAL, current_value[5]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_CTRL_VAL, current_value[4]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_CTRL_VAL, current_value[3]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_CTRL_VAL, current_value[2]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_CTRL_VAL, current_value[1]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_CTRL_VAL, current_value[0]);
				
					break;				
				case 6:
					Tx_buffer[1]= 0x0C;
					Tx_buffer[2]=0xFF;
			    	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_outendpoint,xfer_t, xfer_data_out_buflength, xfer_data_out_len, &xfer_data_out_returnvalue, 0);
					
					while(1)
					{
                     	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_inendpoint, xfer_r, xfer_data_in_buflength, xfer_data_in_len, &xfer_data_in_returnvalue, 0);
						if(Rx_buffer[0]==Tx_buffer[0]&&Rx_buffer[1]==Tx_buffer[1])   break;
					}
					for(int i=0;i<8;i++)
					{
				     	if(Rx_buffer[2]&(int)pow(2,i)==0) current_value[i]=0;
				    	else  current_value[i]=1;
					}
					
					InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, "");  ///清空显示框
					str[0]="Address: 0x0C";
					str[1]="Default Value: 0x00";
					str[2]="bit[7]: Unused ";
					str[3]="bit[6]: CP offset current polarity \n\r        Selects the polarity of the charge pump offset current of the PLL. This bit is ineffective unless Bit 3 = 1. \n\r        0 = pump up (default). \n\r        1 = pump down.";
					str[4]="bit[5:4]: CP offset current \n\r          Controls the magnitude of the charge pump offset current of the PLL as a fraction of the value in Register 0x0A. This bit is ineffective unless Bit 3 = 1. \n\r          00 = 1/2 (default). \n\r          01 = 1/4. \n\r          10 = 1/8. \n\r          11 = 1/16. ";	
					str[5]="bit[3]: Enable CP offset current control\n\r        Controls functionality of Bits[6:4]. \n\r        0 = the device automatically controls charge pump offset current (default). \n\r        1 = charge pump offset current defined by Bits[6:4]. ";	
					str[6]="bit[2:0]: Reserved ";
					
					for(int i=0;i<7;i++)
					{
						InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, str[i]);
					}			    			
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_DIMMED, 1);
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_CTRL_VAL, current_value[7]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_CTRL_VAL, current_value[6]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_CTRL_VAL, current_value[5]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_CTRL_VAL, current_value[4]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_CTRL_VAL, current_value[3]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_CTRL_VAL, current_value[2]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_CTRL_VAL, current_value[1]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_CTRL_VAL, current_value[0]);
				
					break;				
				case 7:
					Tx_buffer[1]= 0x0D;
					Tx_buffer[2]=0xFF;
			    	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_outendpoint,xfer_t, xfer_data_out_buflength, xfer_data_out_len, &xfer_data_out_returnvalue, 0);
					
					while(1)
					{
                     	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_inendpoint, xfer_r, xfer_data_in_buflength, xfer_data_in_len, &xfer_data_in_returnvalue, 0);
						if(Rx_buffer[0]==Tx_buffer[0]&&Rx_buffer[1]==Tx_buffer[1])   break;
					}
					for(int i=0;i<8;i++)
					{
				     	if(Rx_buffer[2]&(int)pow(2,i)==0) current_value[i]=0;
				    	else  current_value[i]=1;
					}
			    			
					InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, "");  ///清空显示框
					str[0]="Address: 0x0D";
					str[1]="Default Value: 0x00";
					str[2]="bit[7:6]: Antibacklash control \n\r          Controls the PFD antibacklash period of the PLL. These bits are ineffective unless Register 0x0B[6] = 1. \n\r          00 = minimum (default). \n\r          01 = low. \n\r          10 = high. \n\r          11 = maximum. ";	
					str[3]="bit[5:1]: Unused";	
					str[4]="bit[0]: PLL lock detector power-down\n\r        Controls power-down of the PLL lock detector. \n\r        0 = lock detector active (default). \n\r        1 = lock detector powered down. ";	
					
					for(int i=0;i<5;i++)
					{
						InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, str[i]);
					}
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_DIMMED, 0);
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_CTRL_VAL, current_value[7]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_CTRL_VAL, current_value[6]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_CTRL_VAL, current_value[5]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_CTRL_VAL, current_value[4]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_CTRL_VAL, current_value[3]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_CTRL_VAL, current_value[2]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_CTRL_VAL, current_value[1]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_CTRL_VAL, current_value[0]);
				
					break;				
				case 8:
					Tx_buffer[1]= 0x0E;
					Tx_buffer[2]=0x70;
			    	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_outendpoint,xfer_t, xfer_data_out_buflength, xfer_data_out_len, &xfer_data_out_returnvalue, 0);
					
					while(1)
					{
                     	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_inendpoint, xfer_r, xfer_data_in_buflength, xfer_data_in_len, &xfer_data_in_returnvalue, 0);
						if(Rx_buffer[0]==Tx_buffer[0]&&Rx_buffer[1]==Tx_buffer[1])   break;
					}
					for(int i=0;i<8;i++)
					{
				     	if(Rx_buffer[2]&(int)pow(2,i)==0) current_value[i]=0;
				    	else  current_value[i]=1;
					}
			    			
					InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, "");  ///清空显示框
					str[0]="Address: 0x0E";
					str[1]="Default Value: 0x70";
					str[2]="bit[7]: Calibrate VCO\n\r        Initiates VCO calibration (this is an autoclearing bit). This bit is ineffective unless Bit 2 = 1. ";
					str[3]="bit[6]: Enable ALC\n\r        Enables automatic level control (ALC) of the VCO. \n\r        0 = Register 0x0F[7:2] defines the VCO level. \n\r        1 = the device automatically controls the VCO level (default). ";
					str[4]="bit[5:3]: ALC threshold\n\r          Controls the VCO ALC threshold detector level from minimum (000) to maximum (111). \n\r          The default is 110. ";	
					str[5]="bit[2]: Enable SPI control of VCO calibration \n\r        Enables functionality of Bit 7. \n\r        0 = the device automatically performs VCO calibration (default). \n\r        1 = Bit 7 controls VCO calibration. ";	
					str[6]="bit[1]: Boost VCO supply \n\r        Selects VCO supply voltage. \n\r        0 = normal supply voltage (default). \n\r        1 = increase supply voltage by 100 mV. ";	
					str[7]="bit[0]: Enable SPI control of VCO band setting \n\r        Controls VCO band setting functionality. \n\r        0 = the device automatically selects the VCO band (default). \n\r        1 = VCO band defined by Register 0x10[7:1]. ";	

					for(int i=0;i<8;i++)
					{
						InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, str[i]);
					}	

					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_DIMMED, 0);
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_CTRL_VAL, current_value[7]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_CTRL_VAL, current_value[6]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_CTRL_VAL, current_value[5]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_CTRL_VAL, current_value[4]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_CTRL_VAL, current_value[3]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_CTRL_VAL, current_value[2]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_CTRL_VAL, current_value[1]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_CTRL_VAL, current_value[0]);
				
					break;				
				case 9:
					Tx_buffer[1]= 0x0F;
					Tx_buffer[2]=0x80;
			    	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_outendpoint,xfer_t, xfer_data_out_buflength, xfer_data_out_len, &xfer_data_out_returnvalue, 0);
					
					while(1)
					{
                     	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_inendpoint, xfer_r, xfer_data_in_buflength, xfer_data_in_len, &xfer_data_in_returnvalue, 0);
						if(Rx_buffer[0]==Tx_buffer[0]&&Rx_buffer[1]==Tx_buffer[1])   break;
					}
					for(int i=0;i<8;i++)
					{
				     	if(Rx_buffer[2]&(int)pow(2,i)==0) current_value[i]=0;
				    	else  current_value[i]=1;
					}
					str[0]="Address: 0x0F";
					str[1]="Default Value: 0x80";
					str[2]="bit[7:2]: VCO level control \n\r          Controls the VCO amplitude from minimum (00 0000) to maximum (11 1111). \n\r          The default is 10 0000. \n\r          These bits are ineffective unless 0x0E[6] = 0. ";	
					str[3]="bit[1:0]: Unused";	
					for(int i=0;i<4;i++)
					{
						InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, str[i]);
					}
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_DIMMED, 1);
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_CTRL_VAL, current_value[7]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_CTRL_VAL, current_value[6]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_CTRL_VAL, current_value[5]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_CTRL_VAL, current_value[4]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_CTRL_VAL, current_value[3]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_CTRL_VAL, current_value[2]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_CTRL_VAL, current_value[1]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_CTRL_VAL, current_value[0]);
				
					break;			
				case 10:
					Tx_buffer[1]= 0x010;
					Tx_buffer[2]=0x80;
			    	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_outendpoint,xfer_t, xfer_data_out_buflength, xfer_data_out_len, &xfer_data_out_returnvalue, 0);
					
					while(1)
					{
                     	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_inendpoint, xfer_r, xfer_data_in_buflength, xfer_data_in_len, &xfer_data_in_returnvalue, 0);
						if(Rx_buffer[0]==Tx_buffer[0]&&Rx_buffer[1]==Tx_buffer[1])   break;
					}
					for(int i=0;i<8;i++)
					{
				     	if(Rx_buffer[2]&(int)pow(2,i)==0) current_value[i]=0;
				    	else  current_value[i]=1;
					}
			    			
					str[0]="Address: 0x10";
					str[1]="Default Value: 0x80";
					str[2]="bit[7:1]: VCO band control \n\r          Controls the VCO frequency band from minimum (000 0000) to maximum (111 1111). \n\r          The default is 100 0000. ";	
					str[3]="bit[0]: Unused";	
					for(int i=0;i<4;i++)
					{
						InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, str[i]);
					}
					
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_DIMMED, 1);
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_CTRL_VAL, current_value[7]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_CTRL_VAL, current_value[6]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_CTRL_VAL, current_value[5]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_CTRL_VAL, current_value[4]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_CTRL_VAL, current_value[3]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_CTRL_VAL, current_value[2]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_CTRL_VAL, current_value[1]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_CTRL_VAL, current_value[0]);
				
					break;				
				case 11:
					Tx_buffer[1]= 0x11;
					Tx_buffer[2]=0xFF;
			    	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_outendpoint,xfer_t, xfer_data_out_buflength, xfer_data_out_len, &xfer_data_out_returnvalue, 0);
					
					while(1)
					{
                     	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_inendpoint, xfer_r, xfer_data_in_buflength, xfer_data_in_len, &xfer_data_in_returnvalue, 0);
						if(Rx_buffer[0]==Tx_buffer[0]&&Rx_buffer[1]==Tx_buffer[1])   break;
					}
					for(int i=0;i<8;i++)
					{
				     	if(Rx_buffer[2]&(int)pow(2,i)==0) current_value[i]=0;
				    	else  current_value[i]=1;
					}
			    			
					str[0]="Address: 0x11";
					str[1]="Default Value: 0x00";
					str[2]="bit[7:0]: N\n\r          The 8-bit integer divide value for the SDM. Default is 0x00.  \n\r          Note that operational limitations impose a lower boundary of 64 (0x40) on N. ";	
					for(int i=0;i<3;i++)
					{
						InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, str[i]);
					}

					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_DIMMED, 0);
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_CTRL_VAL, current_value[7]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_CTRL_VAL, current_value[6]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_CTRL_VAL, current_value[5]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_CTRL_VAL, current_value[4]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_CTRL_VAL, current_value[3]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_CTRL_VAL, current_value[2]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_CTRL_VAL, current_value[1]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_CTRL_VAL, current_value[0]);
				
					break;				
				case 12:
					Tx_buffer[1]= 0x12;
					Tx_buffer[2]=0x80;
			    	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_outendpoint,xfer_t, xfer_data_out_buflength, xfer_data_out_len, &xfer_data_out_returnvalue, 0);
					
					while(1)
					{
                     	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_inendpoint, xfer_r, xfer_data_in_buflength, xfer_data_in_len, &xfer_data_in_returnvalue, 0);
						if(Rx_buffer[0]==Tx_buffer[0]&&Rx_buffer[1]==Tx_buffer[1])   break;
					}
					for(int i=0;i<8;i++)
					{
				     	if(Rx_buffer[2]&(int)pow(2,i)==0) current_value[i]=0;
				    	else  current_value[i]=1;
					}
			    			
					str[0]="Address: 0x12";
					str[1]="Default Value: 0x80";
					str[2]="bit[7:0]: MOD\n\r          Bits[19:12] of the 20-bit modulus of the SDM. ";	
					for(int i=0;i<3;i++)
					{
						InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, str[i]);
					}					
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_DIMMED, 0);
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_CTRL_VAL, current_value[7]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_CTRL_VAL, current_value[6]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_CTRL_VAL, current_value[5]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_CTRL_VAL, current_value[4]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_CTRL_VAL, current_value[3]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_CTRL_VAL, current_value[2]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_CTRL_VAL, current_value[1]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_CTRL_VAL, current_value[0]);
				
					break;			
				case 13:
					Tx_buffer[1]= 0x13;
					Tx_buffer[2]=0xFF;
			    	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_outendpoint,xfer_t, xfer_data_out_buflength, xfer_data_out_len, &xfer_data_out_returnvalue, 0);
					
					while(1)
					{
                     	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_inendpoint, xfer_r, xfer_data_in_buflength, xfer_data_in_len, &xfer_data_in_returnvalue, 0);
						if(Rx_buffer[0]==Tx_buffer[0]&&Rx_buffer[1]==Tx_buffer[1])   break;
					}
					for(int i=0;i<8;i++)
					{
				     	if(Rx_buffer[2]&(int)pow(2,i)==0) current_value[i]=0;
				    	else  current_value[i]=1;
					}
			    			
					str[0]="Address: 0x13";
					str[1]="Default Value: 0x00";
					str[2]="bit[7:0]: MOD\n\r          Bits[11:4] of the 20-bit modulus of the SDM. ";	
					for(int i=0;i<3;i++)
					{
						InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, str[i]);
					}	
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_DIMMED, 0);
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_CTRL_VAL, current_value[7]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_CTRL_VAL, current_value[6]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_CTRL_VAL, current_value[5]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_CTRL_VAL, current_value[4]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_CTRL_VAL, current_value[3]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_CTRL_VAL, current_value[2]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_CTRL_VAL, current_value[1]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_CTRL_VAL, current_value[0]);
					break;				
				case 14:
					Tx_buffer[1]= 0x14;
					Tx_buffer[2]=0xFF;
			    	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_outendpoint,xfer_t, xfer_data_out_buflength, xfer_data_out_len, &xfer_data_out_returnvalue, 0);
					
					while(1)
					{
                     	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_inendpoint, xfer_r, xfer_data_in_buflength, xfer_data_in_len, &xfer_data_in_returnvalue, 0);
						if(Rx_buffer[0]==Tx_buffer[0]&&Rx_buffer[1]==Tx_buffer[1])   break;
					}
					for(int i=0;i<8;i++)
					{
				     	if(Rx_buffer[2]&(int)pow(2,i)==0) current_value[i]=0;
				    	else  current_value[i]=1;
					}
			    			
					str[0]="Address: 0x14";
					str[1]="Default Value: 0x00";
					str[2]="bit[7:4]: MOD\n\r          Bits[3:0] of the 20-bit modulus of the SDM. \n\r          Default is MOD = 1000 0000 0000 0000 0000 (524,288). ";
					str[3]="bit[3]: Enable SPI control of output frequency\n\r        Controls output frequency functionality. \n\r        0 = output frequency defined by the Y[3:0] pins (default). \n\r        1 = contents of Register 0x11 to Register 0x17 define output frequency via N, MOD, and FRAC. ";
					str[4]="bit[2]: Bypass SDM \n\r        Controls bypassing of the SDM. \n\r        0 = allow integer-plus-fractional division (default). \n\r        1 = allow only integer division. ";
					str[5]="bit[1]: Disable SDM\n\r        Controls the SDM internal clocks. \n\r        0 = normal operation (SDM clocks active) (default). \n\r        1 = SDM disabled (SDM clocks stopped). ";
					str[6]="bit[0]: Reset PLL\n\r        Controls initialization of the PLL. \n\r        0 = normal operation (default). \n\r        1 = resets the counters and logic associated with the PLL but does not affect the output dividers. ";
					
					for(int i=0;i<7;i++)
					{
						InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, str[i]);
					}	
					
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_DIMMED, 0);
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_CTRL_VAL, current_value[7]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_CTRL_VAL, current_value[6]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_CTRL_VAL, current_value[5]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_CTRL_VAL, current_value[4]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_CTRL_VAL, current_value[3]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_CTRL_VAL, current_value[2]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_CTRL_VAL, current_value[1]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_CTRL_VAL, current_value[0]);
				
					break;			
				case 15:
					Tx_buffer[1]= 0x15;
					Tx_buffer[2]=0x20;
			    	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_outendpoint,xfer_t, xfer_data_out_buflength, xfer_data_out_len, &xfer_data_out_returnvalue, 0);
					
					while(1)
					{
                     	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_inendpoint, xfer_r, xfer_data_in_buflength, xfer_data_in_len, &xfer_data_in_returnvalue, 0);
						if(Rx_buffer[0]==Tx_buffer[0]&&Rx_buffer[1]==Tx_buffer[1])   break;
					}
					for(int i=0;i<8;i++)
					{
				     	if(Rx_buffer[2]&(int)pow(2,i)==0) current_value[i]=0;
				    	else  current_value[i]=1;
					}
					
					str[0]="Address: 0x15";
					str[1]="Default Value: 0x20";
					str[2]="bit[7:4]: FRAC \n\r          Bits[19:12] of the 20-bit fractional part of the SDM. ";
					
					for(int i=0;i<3;i++)
					{
						InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, str[i]);
					}
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_DIMMED, 0);
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_CTRL_VAL, current_value[7]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_CTRL_VAL, current_value[6]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_CTRL_VAL, current_value[5]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_CTRL_VAL, current_value[4]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_CTRL_VAL, current_value[3]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_CTRL_VAL, current_value[2]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_CTRL_VAL, current_value[1]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_CTRL_VAL, current_value[0]);
				
					break;			
				case 16:
					Tx_buffer[1]= 0x16;
					Tx_buffer[2]=0xFF;
			    	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_outendpoint,xfer_t, xfer_data_out_buflength, xfer_data_out_len, &xfer_data_out_returnvalue, 0);
					
					while(1)
					{
                     	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_inendpoint, xfer_r, xfer_data_in_buflength, xfer_data_in_len, &xfer_data_in_returnvalue, 0);
						if(Rx_buffer[0]==Tx_buffer[0]&&Rx_buffer[1]==Tx_buffer[1])   break;
					}
					for(int i=0;i<8;i++)
					{
				     	if(Rx_buffer[2]&(int)pow(2,i)==0) current_value[i]=0;
				    	else  current_value[i]=1;
					}
					
					str[0]="Address: 0x16";
					str[1]="Default Value: 0x00";
					str[2]="bit[7:4]: FRAC \n\r          Bits[11:4] of the 20-bit fractional part of the SDM. ";
					
					for(int i=0;i<3;i++)
					{
						InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, str[i]);
					}	
					
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_DIMMED, 0);
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_CTRL_VAL, current_value[7]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_CTRL_VAL, current_value[6]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_CTRL_VAL, current_value[5]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_CTRL_VAL, current_value[4]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_CTRL_VAL, current_value[3]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_CTRL_VAL, current_value[2]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_CTRL_VAL, current_value[1]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_CTRL_VAL, current_value[0]);
				
					break;			
				case 17:
					Tx_buffer[1]= 0x17;
					Tx_buffer[2]=0x01;
			    	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_outendpoint,xfer_t, xfer_data_out_buflength, xfer_data_out_len, &xfer_data_out_returnvalue, 0);
					
					while(1)
					{
                     	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_inendpoint, xfer_r, xfer_data_in_buflength, xfer_data_in_len, &xfer_data_in_returnvalue, 0);
						if(Rx_buffer[0]==Tx_buffer[0]&&Rx_buffer[1]==Tx_buffer[1])   break;
					}
					for(int i=0;i<8;i++)
					{
				     	if(Rx_buffer[2]&(int)pow(2,i)==0) current_value[i]=0;
				    	else  current_value[i]=1;
					}
					
					
					str[0]="Address: 0x17";
					str[1]="Default Value: 0x01";
					str[2]="bit[7:4]: FRAC \n\r          Bits[3:0] of the 20-bit fractional part of the SDM. \n\r          Default is FRAC = 0010 0000 0000 0000 0000 (131,072). ";
					str[3]="bit[3:1]: Unused\n\r          Write zeros to these bits when programming this register. ";
					str[4]="bit[0]: P1 divider \n\r        Bit 5 of the 6-bit P1 divider for OUT1.";
					for(int i=0;i<5;i++)
					{
						InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, str[i]);
					}
					
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_DIMMED, 0);
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_CTRL_VAL, current_value[7]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_CTRL_VAL, current_value[6]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_CTRL_VAL, current_value[5]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_CTRL_VAL, current_value[4]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_CTRL_VAL, current_value[3]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_CTRL_VAL, current_value[2]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_CTRL_VAL, current_value[1]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_CTRL_VAL, current_value[0]);
				
					break;				
				case 18:
					Tx_buffer[1]= 0x18;
					Tx_buffer[2]=0xFF;
			    	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_outendpoint,xfer_t, xfer_data_out_buflength, xfer_data_out_len, &xfer_data_out_returnvalue, 0);
					
					while(1)
					{
                     	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_inendpoint, xfer_r, xfer_data_in_buflength, xfer_data_in_len, &xfer_data_in_returnvalue, 0);
						if(Rx_buffer[0]==Tx_buffer[0]&&Rx_buffer[1]==Tx_buffer[1])   break;
					}
					for(int i=0;i<8;i++)
					{
				     	if(Rx_buffer[2]&(int)pow(2,i)==0) current_value[i]=0;
				    	else  current_value[i]=1;
					}
			    
					str[0]="Address: 0x18";
					str[1]="Default Value: 0x00";
					str[2]="bit[7:3]: P1 divider \n\r          Bits[4:0] of the 6-bit P1 divider for OUT1 (1 ≤ P1 ≤ 63). Do not set these bits to 000000. Default is \n\r          P1 = 10 0000 (32). The P1 bits are ineffective unless Register 0x19[7] = 1. ";
					str[3]="bit[2:0]: P0 divider \n\r          The 3-bit P0 divider for OUT1. The P0 divide value is as follows: \n\r          000 = 4 (default). \n\r          001 = 5. \n\r          010 = 6. \n\r          011 = 7. \n\r          100 = 8. \n\r          101 = 9. \n\r          110 = 10. \n\r          111 = 11. \n\r          The P0 bits are ineffective unless Register 0x19[7] = 1. ";
					
					for(int i=0;i<4;i++)
					{
						InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, str[i]);
					}
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_DIMMED, 0);
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_CTRL_VAL, current_value[7]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_CTRL_VAL, current_value[6]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_CTRL_VAL, current_value[5]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_CTRL_VAL, current_value[4]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_CTRL_VAL, current_value[3]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_CTRL_VAL, current_value[2]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_CTRL_VAL, current_value[1]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_CTRL_VAL, current_value[0]);
				
					break;			
				case 19:
					Tx_buffer[1]= 0x05;
					Tx_buffer[2]=0x20;
			    	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_outendpoint,xfer_t, xfer_data_out_buflength, xfer_data_out_len, &xfer_data_out_returnvalue, 0);
					
					while(1)
					{
                     	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_inendpoint, xfer_r, xfer_data_in_buflength, xfer_data_in_len, &xfer_data_in_returnvalue, 0);
						if(Rx_buffer[0]==Tx_buffer[0]&&Rx_buffer[1]==Tx_buffer[1])   break;
					}
					for(int i=0;i<8;i++)
					{
				     	if(Rx_buffer[2]&(int)pow(2,i)==0) current_value[i]=0;
				    	else  current_value[i]=1;
					}
			    			
					str[0]="Address: 0x19";
					str[1]="Default Value: 0x20";
					str[2]="bit[7]: Enable SPI control of OUT1 dividers\n\r        Controls functionality of OUT1 dividers. \n\r        0 = OUT1 dividers defined by the Y[5:0] pins (default). \n\r        1 = contents of Register 0x17 and Register 0x18 define OUT1 dividers (P0 and P1). ";
					str[3]="bit[6:0]: Unused ";
					
					for(int i=0;i<4;i++)
					{
						InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, str[i]);
					}	
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_DIMMED, 1);
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_CTRL_VAL, current_value[7]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_CTRL_VAL, current_value[6]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_CTRL_VAL, current_value[5]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_CTRL_VAL, current_value[4]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_CTRL_VAL, current_value[3]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_CTRL_VAL, current_value[2]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_CTRL_VAL, current_value[1]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_CTRL_VAL, current_value[0]);
				
					break;				
				case 20:
					Tx_buffer[1]= 0x1A;
					Tx_buffer[2]=0xFF;
			    	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_outendpoint,xfer_t, xfer_data_out_buflength, xfer_data_out_len, &xfer_data_out_returnvalue, 0);
					
					while(1)
					{
                     	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_inendpoint, xfer_r, xfer_data_in_buflength, xfer_data_in_len, &xfer_data_in_returnvalue, 0);
						if(Rx_buffer[0]==Tx_buffer[0]&&Rx_buffer[1]==Tx_buffer[1])   break;
					}
					for(int i=0;i<8;i++)
					{
				     	if(Rx_buffer[2]&(int)pow(2,i)==0) current_value[i]=0;
				    	else  current_value[i]=1;
					}
					
					str[0]="Address: 0x1A";
					str[1]="Default Value: 0x00";
					str[2]="bit[7]: Receiver reset \n\r        Input receiver reset control. This is an autoclearing bit. \n\r        0 = normal operation (default). \n\r        1 = reset input receiver logic. ";
					str[3]="bit[6:2]: Band gap voltage adjust \n\r          Controls the band gap voltage setting from minimum (0 0000) to maximum (1 1111). \n\r          Default is 0 0000.  ";
					str[4]="bit[1]: Unused ";
					str[5]="bit[0]: Enable SPI control of band gap voltage \n\r        Enables functionality of Bits[6:2]. \n\r        0 = the device automatically selects receiver band gap voltage (default). \n\r        1 = Bits[6:2] define the receiver band gap voltage. ";
					
					for(int i=0;i<6;i++)
					{
						InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, str[i]);
					}	
					
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_DIMMED, 0);
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_CTRL_VAL, current_value[7]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_CTRL_VAL, current_value[6]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_CTRL_VAL, current_value[5]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_CTRL_VAL, current_value[4]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_CTRL_VAL, current_value[3]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_CTRL_VAL, current_value[2]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_CTRL_VAL, current_value[1]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_CTRL_VAL, current_value[0]);
				
					break;				
				case 21:
					Tx_buffer[1]= 0x1B;
					Tx_buffer[2]=0x80;
			    	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_outendpoint,xfer_t, xfer_data_out_buflength, xfer_data_out_len, &xfer_data_out_returnvalue, 0);
					
					while(1)
					{
                     	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_inendpoint, xfer_r, xfer_data_in_buflength, xfer_data_in_len, &xfer_data_in_returnvalue, 0);
						if(Rx_buffer[0]==Tx_buffer[0]&&Rx_buffer[1]==Tx_buffer[1])   break;
					}
					for(int i=0;i<8;i++)
					{
				     	if(Rx_buffer[2]&(int)pow(2,i)==0) current_value[i]=0;
				    	else  current_value[i]=1;
					}
			    			
					str[0]="Address: 0x1B";
					str[1]="Default Value: 0x80";
					str[2]="bit[7]: Disable SPI control of XTAL tuning capacitance\n\r        Disables functionality of Bits[5:0]. \n\r        0 = tuning capacitance defined by Bits[5:0]. \n\r        1 = the device automatically selects XTAL tuning capacitance (default).";
					str[3]="bit[6]: Unused ";
					str[4]="bit[5:0]: XTAL tuning capacitor control \n\r          Capacitance value coded as inverted binary (0.25 pF per bit); that is, 111111 is 0 pF, 111110 is 0.25 pF, and so on. The default value, 000000, is 15.75 pF";
					
					for(int i=0;i<5;i++)
					{
						InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, str[i]);
					}	
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_DIMMED, 0);
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_CTRL_VAL, current_value[7]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_CTRL_VAL, current_value[6]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_CTRL_VAL, current_value[5]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_CTRL_VAL, current_value[4]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_CTRL_VAL, current_value[3]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_CTRL_VAL, current_value[2]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_CTRL_VAL, current_value[1]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_CTRL_VAL, current_value[0]);
				
					break;			
				case 22:
					Tx_buffer[1]= 0x1C;
					Tx_buffer[2]=0xFF;
			    	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_outendpoint,xfer_t, xfer_data_out_buflength, xfer_data_out_len, &xfer_data_out_returnvalue, 0);
					
					while(1)
					{
                     	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_inendpoint, xfer_r, xfer_data_in_buflength, xfer_data_in_len, &xfer_data_in_returnvalue, 0);
						if(Rx_buffer[0]==Tx_buffer[0]&&Rx_buffer[1]==Tx_buffer[1])   break;
					}
					for(int i=0;i<8;i++)
					{
				     	if(Rx_buffer[2]&(int)pow(2,i)==0) current_value[i]=0;
				    	else  current_value[i]=1;
					}
			    			
					str[0]="Address: 0x1C";
					str[1]="Default Value: 0x00";
					str[2]="bit[7:0]: Unused ";
					
					for(int i=0;i<3;i++)
					{
						InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, str[i]);
					}	
					
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_DIMMED, 1);
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_CTRL_VAL, current_value[7]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_CTRL_VAL, current_value[6]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_CTRL_VAL, current_value[5]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_CTRL_VAL, current_value[4]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_CTRL_VAL, current_value[3]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_CTRL_VAL, current_value[2]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_CTRL_VAL, current_value[1]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_CTRL_VAL, current_value[0]);
				
					break;				
				case 23:
					Tx_buffer[1]= 0x1D;
					Tx_buffer[2]=0xFF;
			    	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_outendpoint,xfer_t, xfer_data_out_buflength, xfer_data_out_len, &xfer_data_out_returnvalue, 0);
					
					while(1)
					{
                     	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_inendpoint, xfer_r, xfer_data_in_buflength, xfer_data_in_len, &xfer_data_in_returnvalue, 0);
						if(Rx_buffer[0]==Tx_buffer[0]&&Rx_buffer[1]==Tx_buffer[1])   break;
					}
					for(int i=0;i<8;i++)
					{
				     	if(Rx_buffer[2]&(int)pow(2,i)==0) current_value[i]=0;
				    	else  current_value[i]=1;
					}
			    			
					str[0]="Address: 0x1D";
					str[1]="Default Value: 0x00";
					str[2]="bit[7:3]: Unused ";
					str[3]="bit[2]: Select 2× frequency multiplier\n\r        Select/bypass the 2× frequency multiplier. \n\r        0 = bypassed (default). \n\r        1 = selected. ";
					str[4]="bit[1]: Unused ";
					str[5]="bit[0]: Use crystal resonator \n\r        Automatic external reference select override. \n\r        0 = the device automatically selects the external reference path if an external reference signal is present (default). \n\r        1 = the device uses the crystal resonator input whether or not an external reference signal is present. ";
					
					for(int i=0;i<6;i++)
					{
						InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, str[i]);
					}	
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_DIMMED, 0);
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_CTRL_VAL, current_value[7]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_CTRL_VAL, current_value[6]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_CTRL_VAL, current_value[5]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_CTRL_VAL, current_value[4]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_CTRL_VAL, current_value[3]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_CTRL_VAL, current_value[2]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_CTRL_VAL, current_value[1]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_CTRL_VAL, current_value[0]);
				
					break;				
				case 24:
					Tx_buffer[1]= 0x32;
					Tx_buffer[2]=0xA8;
			    	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_outendpoint,xfer_t, xfer_data_out_buflength, xfer_data_out_len, &xfer_data_out_returnvalue, 0);
					
					while(1)
					{
                     	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_inendpoint, xfer_r, xfer_data_in_buflength, xfer_data_in_len, &xfer_data_in_returnvalue, 0);
						if(Rx_buffer[0]==Tx_buffer[0]&&Rx_buffer[1]==Tx_buffer[1])   break;
					}
					for(int i=0;i<8;i++)
					{
				     	if(Rx_buffer[2]&(int)pow(2,i)==0) current_value[i]=0;
				    	else  current_value[i]=1;
					}
			    			
					str[0]="Address: 0x32";
					str[1]="Default Value: 0xA8";
					str[2]="bit[7]: OUT1 drive strength \n\r        Controls the output drive capability of the OUT1 driver. \n\r        0 = weak. \n\r        1 = strong (default).";
					str[3]="bit[6]: OUT1 power-down  \n\r        Controls power-down functionality of the OUT1 driver. \n\r        0 = OUT1 active (default). \n\r        1 = OUT1 powered down."; 
					str[4]="bit[5:3]: OUT1 mode control \n\r          OUT1 driver mode selection. \n\r          000 = CMOS, both pins active. \n\r          001 = CMOS, positive pin active, negative pin tristate. \n\r          010 = CMOS, positive pin tristate, negative pin active. \n\r          011 = CMOS, both pins tristate. \n\r          100 = LVDS. \n\r          101 = LVPECL (default). \n\r          110 = not used. \n\r          111 = not used. ";
					str[5]="bit[2:1]: OUT1 CMOS polarity \n\r          Selects the polarity of the OUT1 pins in CMOS mode. \n\r          00 = positive pin logic is true = 1, false = 0/negative pin logic is true = 0, false = 1 (default). \n\r          01 = positive pin logic is true = 1, false = 0/negative pin logic is true = 1, false = 0. \n\r          10 = positive pin logic is true = 0, false = 1/negative pin logic is true = 0, false = 1. \n\r          11 = positive pin logic is true = 0, false = 1/negative pin logic is true = 1, false = 0. \n\r          These bits are ineffective unless Bits[5:3] select CMOS mode. ";
					str[6]="bit[0]: Enable SPI control of OUT1 driver control\n\r        Controls OUT1 driver functionality. 0 = \n\r        OUT1 is LVDS or LVPECL, per the OUTSEL pin (Pin 15) (default). \n\r        1 = OUT1 functionality defined by Bits[7:1].";
					
					for(int i=0;i<7;i++)
					{
						InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, str[i]);
					}	
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_DIMMED, 0);
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_CTRL_VAL, current_value[7]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_CTRL_VAL, current_value[6]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_CTRL_VAL, current_value[5]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_CTRL_VAL, current_value[4]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_CTRL_VAL, current_value[3]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_CTRL_VAL, current_value[2]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_CTRL_VAL, current_value[1]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_CTRL_VAL, current_value[0]);
				
					break;			
				case 25:
					Tx_buffer[1]= 0x33;
					Tx_buffer[2]=0xFF;
			    	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_outendpoint,xfer_t, xfer_data_out_buflength, xfer_data_out_len, &xfer_data_out_returnvalue, 0);
					
					while(1)
					{
                     	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_inendpoint, xfer_r, xfer_data_in_buflength, xfer_data_in_len, &xfer_data_in_returnvalue, 0);
						if(Rx_buffer[0]==Tx_buffer[0]&&Rx_buffer[1]==Tx_buffer[1])   break;
					}
					for(int i=0;i<8;i++)
					{
				     	if(Rx_buffer[2]&(int)pow(2,i)==0) current_value[i]=0;
				    	else  current_value[i]=1;
					}
			    			
					str[0]="Address: 0x33";
					str[1]="Default Value: 0x00";
					str[2]="bit[7:4]: Unused ";
					str[3]="bit[3]: OUT2 source \n\r        Selects the signal source for OUT2. 0 = source for \n\r        OUT2 is the output of the P1 divider (default). \n\r        1 = source for OUT2 is the input reference (REF or XTAL). ";
					str[4]="bit[2:0]: Unused ";
					
					for(int i=0;i<5;i++)
					{
						InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, str[i]);
					}
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_DIMMED, 1);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_DIMMED, 1);
					
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_CTRL_VAL, current_value[7]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_CTRL_VAL, current_value[6]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_CTRL_VAL, current_value[5]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_CTRL_VAL, current_value[4]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_CTRL_VAL, current_value[3]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_CTRL_VAL, current_value[2]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_CTRL_VAL, current_value[1]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_CTRL_VAL, current_value[0]);
				
					break;				
				case 26:
					Tx_buffer[1]= 0x34;
					Tx_buffer[2]=0xA8;
			    	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_outendpoint,xfer_t, xfer_data_out_buflength, xfer_data_out_len, &xfer_data_out_returnvalue, 0);
					
					while(1)
					{
                     	CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_inendpoint, xfer_r, xfer_data_in_buflength, xfer_data_in_len, &xfer_data_in_returnvalue, 0);
						if(Rx_buffer[0]==Tx_buffer[0]&&Rx_buffer[1]==Tx_buffer[1])   break;
					}
					for(int i=0;i<8;i++)
					{
				     	if(Rx_buffer[2]&(int)pow(2,i)==0) current_value[i]=0;
				    	else  current_value[i]=1;
					}

					str[0]="Address: 0x34";
					str[1]="Default Value: 0xA8";
					str[2]="bit[7]: OUT2 drive strength \n\r        Controls the output drive capability of the OUT2 driver. \n\r        0 = weak. \n\r        1 = strong (default).  ";
					str[3]="bit[6]: OUT2 power-down\n\r        Controls power-down functionality of the OUT2 driver. \n\r        0 = OUT2 active (default). \n\r        1 = OUT2 powered down.";
					str[4]="bit[5:3]: OUT2 mode control\n\r          OUT2 driver mode selection. \n\r          000 = CMOS, both pins active. \n\r          001 = CMOS, positive pin active, negative pin tristate. \n\r          010 = CMOS, positive pin tristate, negative pin active. \n\r          011 = CMOS, both pins tristate. \n\r          100 = LVDS. \n\r          101 = LVPECL (default). \n\r          110 = not used. \n\r          111 = not used. ";
					str[5]="bit[2:1]: OUT2 CMOS polarity \n\r          Selects the polarity of the OUT2 pins in CMOS mode. \n\r          00 = positive pin logic is true = 1, false = 0/negative pin logic is true = 0, false = 1 (default). \n\r          01 = positive pin logic is true = 1, false = 0/negative pin logic is true = 1, false = 0. \n\r          10 = positive pin logic is true = 0, false = 1/negative pin logic is true = 0, false = 1. \n\r          11 = positive pin logic is true = 0, false = 1/negative pin logic is true = 1, false = 0. \n\r          These bits are ineffective unless Bits[5:3] select CMOS mode.";
					str[6]="bit[0]: Enable SPI control of OUT2 driver control\n\r        Controls OUT2 driver functionality. \n\r        0 = OUT2 is LVDS or LVPECL, per the OUTSEL pin (Pin 15) (default). \n\r        1 = OUT2 functionality defined by Bits[7:1].  ";

					for(int i=0;i<7;i++)
					{
						InsertTextBoxLine (tabhandle_AD9552, TABPANEL_2_AD9552_TEXTBOX, -1, str[i]);
					}		
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_DIMMED, 0);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_7, ATTR_CTRL_VAL, current_value[7]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_6, ATTR_CTRL_VAL, current_value[6]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_5, ATTR_CTRL_VAL, current_value[5]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_4, ATTR_CTRL_VAL, current_value[4]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_3, ATTR_CTRL_VAL, current_value[3]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_2, ATTR_CTRL_VAL, current_value[2]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_1, ATTR_CTRL_VAL, current_value[1]);
					SetCtrlAttribute (tabhandle_AD9552, TABPANEL_2_AD9552_0, ATTR_CTRL_VAL, current_value[0]);
					break;
		    }
			 int a=0;

			break;
	}
	return 0;
}

int CVICALLBACK modify_AD9552 (int panel, int control, int event,
		void *callbackData, int eventData1, int eventData2)
{
int current_value[8];
	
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

		/*	CyUSB_CyConst__Get__DEVICES_CYUSB (&device_mask, 0);
        	CyUSB_USBDeviceList__Create (&device_list, device_mask, 0);
        	CyUSB_USBDeviceList_Get_Item (device_list, 0, &my_usbdevice, 0);
        	my_cyusbdevice=(CyUSB_CyUSBDevice)my_usbdevice;
        	my_fx3=(CyUSB_CyFX3Device)my_cyusbdevice;
        	CyUSB_CyUSBDevice__Get__BulkOutEndPt (my_cyusbdevice, &my_cybulk_outendpoint, 0);
			Tx_buffer[0]=0x81;
			Tx_buffer[2]=Rx_buffer[2]; 
		  */
	switch (event)
	{
		case EVENT_COMMIT:
			switch(active_tree_index)
			{
				case 1:
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_6, &current_value[6]);
        	   		GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_5, &current_value[5]);
					if(current_value[6]==1)	   Tx_buffer[2]=Rx_buffer[2]+0x40;
				    if(current_value[5]==1)   Tx_buffer[2]=Rx_buffer[2]+0x20;
					break;
				case 2:
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[0]);
					if(current_value[0]==1)	Tx_buffer[2]=Rx_buffer[2]+0x01;
					break;
				case 3:
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[0]);
					if(current_value[0]==1)	Tx_buffer[2]=Rx_buffer[2]+0x01;
					break;
				case 4:
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[0]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[1]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[2]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[3]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[4]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[5]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[6]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[7]);
					if(current_value[0]==1)	Tx_buffer[2]=Rx_buffer[2]+0x01;
					if(current_value[1]==1)	Tx_buffer[2]=Rx_buffer[2]+0x02;
					if(current_value[2]==1)	Tx_buffer[2]=Rx_buffer[2]+0x04;
					if(current_value[3]==1)	Tx_buffer[2]=Rx_buffer[2]+0x08;
					if(current_value[4]==1)	Tx_buffer[2]=Rx_buffer[2]+0x10;
					if(current_value[5]==1)	Tx_buffer[2]=Rx_buffer[2]+0x20;
					if(current_value[6]==1)	Tx_buffer[2]=Rx_buffer[2]+0x40;
					if(current_value[7]==1)	Tx_buffer[2]=Rx_buffer[2]+0x80;
					break;	
				case 5:
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[0]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[1]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[2]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[3]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[4]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[5]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[6]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[7]);
					if(current_value[0]==1)	Tx_buffer[2]=Rx_buffer[2]+0x01;
					if(current_value[1]==1)	Tx_buffer[2]=Rx_buffer[2]+0x02;
					if(current_value[2]==1)	Tx_buffer[2]=Rx_buffer[2]+0x04;
					if(current_value[3]==1)	Tx_buffer[2]=Rx_buffer[2]+0x08;
					if(current_value[4]==1)	Tx_buffer[2]=Rx_buffer[2]+0x10;
					if(current_value[5]==1)	Tx_buffer[2]=Rx_buffer[2]+0x20;
					if(current_value[6]==1)	Tx_buffer[2]=Rx_buffer[2]+0x40;
					if(current_value[7]==1)	Tx_buffer[2]=Rx_buffer[2]+0x80;
					break;	
				case 6:
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[4]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[5]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[6]);
					if(current_value[4]==1)	Tx_buffer[2]=Rx_buffer[2]+0x10;
					if(current_value[5]==1)	Tx_buffer[2]=Rx_buffer[2]+0x20;
					if(current_value[6]==1)	Tx_buffer[2]=Rx_buffer[2]+0x40;
					break;
				case 7:
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[0]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[6]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[7]);
					if(current_value[0]==1)	Tx_buffer[2]=Rx_buffer[2]+0x01;
					if(current_value[6]==1)	Tx_buffer[2]=Rx_buffer[2]+0x40;
					if(current_value[7]==1)	Tx_buffer[2]=Rx_buffer[2]+0x80;
					break;					
				case 8:
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[0]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[1]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[2]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[3]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[4]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[5]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[6]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[7]);
					if(current_value[0]==1)	Tx_buffer[2]=Rx_buffer[2]+0x01;
					if(current_value[1]==1)	Tx_buffer[2]=Rx_buffer[2]+0x02;
					if(current_value[2]==1)	Tx_buffer[2]=Rx_buffer[2]+0x04;
					if(current_value[3]==1)	Tx_buffer[2]=Rx_buffer[2]+0x08;
					if(current_value[4]==1)	Tx_buffer[2]=Rx_buffer[2]+0x10;
					if(current_value[5]==1)	Tx_buffer[2]=Rx_buffer[2]+0x20;
					if(current_value[6]==1)	Tx_buffer[2]=Rx_buffer[2]+0x40;
					if(current_value[7]==1)	Tx_buffer[2]=Rx_buffer[2]+0x80;
					break;
				case 9:
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[2]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[3]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[4]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[5]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[6]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[7]);
					if(current_value[2]==1)	Tx_buffer[2]=Rx_buffer[2]+0x04;
					if(current_value[3]==1)	Tx_buffer[2]=Rx_buffer[2]+0x08;
					if(current_value[4]==1)	Tx_buffer[2]=Rx_buffer[2]+0x10;
					if(current_value[5]==1)	Tx_buffer[2]=Rx_buffer[2]+0x20;
					if(current_value[6]==1)	Tx_buffer[2]=Rx_buffer[2]+0x40;
					if(current_value[7]==1)	Tx_buffer[2]=Rx_buffer[2]+0x80;
					break;
				case 10:
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[1]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[2]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[3]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[4]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[5]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[6]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[7]);
					if(current_value[1]==1)	Tx_buffer[2]=Rx_buffer[2]+0x02;
					if(current_value[2]==1)	Tx_buffer[2]=Rx_buffer[2]+0x04;
					if(current_value[3]==1)	Tx_buffer[2]=Rx_buffer[2]+0x08;
					if(current_value[4]==1)	Tx_buffer[2]=Rx_buffer[2]+0x10;
					if(current_value[5]==1)	Tx_buffer[2]=Rx_buffer[2]+0x20;
					if(current_value[6]==1)	Tx_buffer[2]=Rx_buffer[2]+0x40;
					if(current_value[7]==1)	Tx_buffer[2]=Rx_buffer[2]+0x80;
					break;	
				case 11:
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[0]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[1]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[2]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[3]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[4]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[5]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[6]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[7]);
					if(current_value[0]==1)	Tx_buffer[2]=Rx_buffer[2]+0x01;
					if(current_value[1]==1)	Tx_buffer[2]=Rx_buffer[2]+0x02;
					if(current_value[2]==1)	Tx_buffer[2]=Rx_buffer[2]+0x04;
					if(current_value[3]==1)	Tx_buffer[2]=Rx_buffer[2]+0x08;
					if(current_value[4]==1)	Tx_buffer[2]=Rx_buffer[2]+0x10;
					if(current_value[5]==1)	Tx_buffer[2]=Rx_buffer[2]+0x20;
					if(current_value[6]==1)	Tx_buffer[2]=Rx_buffer[2]+0x40;
					if(current_value[7]==1)	Tx_buffer[2]=Rx_buffer[2]+0x80;
					break;
				case 12:
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[0]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[1]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[2]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[3]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[4]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[5]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[6]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[7]);
					if(current_value[0]==1)	Tx_buffer[2]=Rx_buffer[2]+0x01;
					if(current_value[1]==1)	Tx_buffer[2]=Rx_buffer[2]+0x02;
					if(current_value[2]==1)	Tx_buffer[2]=Rx_buffer[2]+0x04;
					if(current_value[3]==1)	Tx_buffer[2]=Rx_buffer[2]+0x08;
					if(current_value[4]==1)	Tx_buffer[2]=Rx_buffer[2]+0x10;
					if(current_value[5]==1)	Tx_buffer[2]=Rx_buffer[2]+0x20;
					if(current_value[6]==1)	Tx_buffer[2]=Rx_buffer[2]+0x40;
					if(current_value[7]==1)	Tx_buffer[2]=Rx_buffer[2]+0x80;
					break;					
				case 13:
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[0]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[1]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[2]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[3]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[4]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[5]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[6]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[7]);
					if(current_value[0]==1)	Tx_buffer[2]=Rx_buffer[2]+0x01;
					if(current_value[1]==1)	Tx_buffer[2]=Rx_buffer[2]+0x02;
					if(current_value[2]==1)	Tx_buffer[2]=Rx_buffer[2]+0x04;
					if(current_value[3]==1)	Tx_buffer[2]=Rx_buffer[2]+0x08;
					if(current_value[4]==1)	Tx_buffer[2]=Rx_buffer[2]+0x10;
					if(current_value[5]==1)	Tx_buffer[2]=Rx_buffer[2]+0x20;
					if(current_value[6]==1)	Tx_buffer[2]=Rx_buffer[2]+0x40;
					if(current_value[7]==1)	Tx_buffer[2]=Rx_buffer[2]+0x80;
					break;
				case 14:
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[0]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[1]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[2]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[3]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[4]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[5]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[6]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[7]);
					if(current_value[0]==1)	Tx_buffer[2]=Rx_buffer[2]+0x01;
					if(current_value[1]==1)	Tx_buffer[2]=Rx_buffer[2]+0x02;
					if(current_value[2]==1)	Tx_buffer[2]=Rx_buffer[2]+0x04;
					if(current_value[3]==1)	Tx_buffer[2]=Rx_buffer[2]+0x08;
					if(current_value[4]==1)	Tx_buffer[2]=Rx_buffer[2]+0x10;
					if(current_value[5]==1)	Tx_buffer[2]=Rx_buffer[2]+0x20;
					if(current_value[6]==1)	Tx_buffer[2]=Rx_buffer[2]+0x40;
					if(current_value[7]==1)	Tx_buffer[2]=Rx_buffer[2]+0x80;
					break;
				case 15:
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[0]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[1]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[2]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[3]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[4]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[5]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[6]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[7]);
					if(current_value[0]==1)	Tx_buffer[2]=Rx_buffer[2]+0x01;
					if(current_value[1]==1)	Tx_buffer[2]=Rx_buffer[2]+0x02;
					if(current_value[2]==1)	Tx_buffer[2]=Rx_buffer[2]+0x04;
					if(current_value[3]==1)	Tx_buffer[2]=Rx_buffer[2]+0x08;
					if(current_value[4]==1)	Tx_buffer[2]=Rx_buffer[2]+0x10;
					if(current_value[5]==1)	Tx_buffer[2]=Rx_buffer[2]+0x20;
					if(current_value[6]==1)	Tx_buffer[2]=Rx_buffer[2]+0x40;
					if(current_value[7]==1)	Tx_buffer[2]=Rx_buffer[2]+0x80;
					break;
				case 16:
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[0]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[1]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[2]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[3]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[4]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[5]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[6]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[7]);
					if(current_value[0]==1)	Tx_buffer[2]=Rx_buffer[2]+0x01;
					if(current_value[1]==1)	Tx_buffer[2]=Rx_buffer[2]+0x02;
					if(current_value[2]==1)	Tx_buffer[2]=Rx_buffer[2]+0x04;
					if(current_value[3]==1)	Tx_buffer[2]=Rx_buffer[2]+0x08;
					if(current_value[4]==1)	Tx_buffer[2]=Rx_buffer[2]+0x10;
					if(current_value[5]==1)	Tx_buffer[2]=Rx_buffer[2]+0x20;
					if(current_value[6]==1)	Tx_buffer[2]=Rx_buffer[2]+0x40;
					if(current_value[7]==1)	Tx_buffer[2]=Rx_buffer[2]+0x80;
					break;
				case 17:
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[0]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[4]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[5]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[6]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[7]);
					if(current_value[0]==1)	Tx_buffer[2]=Rx_buffer[2]+0x01;
					if(current_value[4]==1)	Tx_buffer[2]=Rx_buffer[2]+0x10;
					if(current_value[5]==1)	Tx_buffer[2]=Rx_buffer[2]+0x20;
					if(current_value[6]==1)	Tx_buffer[2]=Rx_buffer[2]+0x40;
					if(current_value[7]==1)	Tx_buffer[2]=Rx_buffer[2]+0x80;
					break;
				case 18:
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[0]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[1]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[2]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[3]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[4]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[5]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[6]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[7]);
					if(current_value[0]==1)	Tx_buffer[2]=Rx_buffer[2]+0x01;
					if(current_value[1]==1)	Tx_buffer[2]=Rx_buffer[2]+0x02;
					if(current_value[2]==1)	Tx_buffer[2]=Rx_buffer[2]+0x04;
					if(current_value[3]==1)	Tx_buffer[2]=Rx_buffer[2]+0x08;
					if(current_value[4]==1)	Tx_buffer[2]=Rx_buffer[2]+0x10;
					if(current_value[5]==1)	Tx_buffer[2]=Rx_buffer[2]+0x20;
					if(current_value[6]==1)	Tx_buffer[2]=Rx_buffer[2]+0x40;
					if(current_value[7]==1)	Tx_buffer[2]=Rx_buffer[2]+0x80;
					break;
				case 19:
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[7]);
					if(current_value[7]==1)	Tx_buffer[2]=Rx_buffer[2]+0x80;
					break;
				case 20:
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[0]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[2]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[3]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[4]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[5]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[6]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[7]);
					if(current_value[0]==1)	Tx_buffer[2]=Rx_buffer[2]+0x01;
					if(current_value[2]==1)	Tx_buffer[2]=Rx_buffer[2]+0x04;
					if(current_value[3]==1)	Tx_buffer[2]=Rx_buffer[2]+0x08;
					if(current_value[4]==1)	Tx_buffer[2]=Rx_buffer[2]+0x10;
					if(current_value[5]==1)	Tx_buffer[2]=Rx_buffer[2]+0x20;
					if(current_value[6]==1)	Tx_buffer[2]=Rx_buffer[2]+0x40;
					if(current_value[7]==1)	Tx_buffer[2]=Rx_buffer[2]+0x80;
					break;	
				case 21:
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[0]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[1]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[2]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[3]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[4]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[5]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[7]);
					if(current_value[0]==1)	Tx_buffer[2]=Rx_buffer[2]+0x01;
					if(current_value[1]==1)	Tx_buffer[2]=Rx_buffer[2]+0x02;
					if(current_value[2]==1)	Tx_buffer[2]=Rx_buffer[2]+0x04;
					if(current_value[3]==1)	Tx_buffer[2]=Rx_buffer[2]+0x08;
					if(current_value[4]==1)	Tx_buffer[2]=Rx_buffer[2]+0x10;
					if(current_value[5]==1)	Tx_buffer[2]=Rx_buffer[2]+0x20;
					if(current_value[7]==1)	Tx_buffer[2]=Rx_buffer[2]+0x80;
					break;
				case 22:
					break;
				case 23:
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[0]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[2]);
					if(current_value[0]==1)	Tx_buffer[2]=Rx_buffer[2]+0x01;
					if(current_value[2]==1)	Tx_buffer[2]=Rx_buffer[2]+0x04;
					break;					
				case 24:
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[0]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[1]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[2]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[3]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[4]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[5]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[6]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[7]);
					if(current_value[0]==1)	Tx_buffer[2]=Rx_buffer[2]+0x01;
					if(current_value[1]==1)	Tx_buffer[2]=Rx_buffer[2]+0x02;
					if(current_value[2]==1)	Tx_buffer[2]=Rx_buffer[2]+0x04;
					if(current_value[3]==1)	Tx_buffer[2]=Rx_buffer[2]+0x08;
					if(current_value[4]==1)	Tx_buffer[2]=Rx_buffer[2]+0x10;
					if(current_value[5]==1)	Tx_buffer[2]=Rx_buffer[2]+0x20;
					if(current_value[6]==1)	Tx_buffer[2]=Rx_buffer[2]+0x40;
					if(current_value[7]==1)	Tx_buffer[2]=Rx_buffer[2]+0x80;
					break;
				case 25:
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[3]);
					if(current_value[3]==1)	Tx_buffer[2]=Rx_buffer[2]+0x08;
					break;
				case 26:
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[0]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[1]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[2]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[3]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[4]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[5]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[6]);
					GetCtrlVal (tabhandle_AD9552, TABPANEL_2_AD9552_0, &current_value[7]);
					if(current_value[0]==1)	Tx_buffer[2]=Rx_buffer[2]+0x01;
					if(current_value[1]==1)	Tx_buffer[2]=Rx_buffer[2]+0x02;
					if(current_value[2]==1)	Tx_buffer[2]=Rx_buffer[2]+0x04;
					if(current_value[3]==1)	Tx_buffer[2]=Rx_buffer[2]+0x08;
					if(current_value[4]==1)	Tx_buffer[2]=Rx_buffer[2]+0x10;
					if(current_value[5]==1)	Tx_buffer[2]=Rx_buffer[2]+0x20;
					if(current_value[6]==1)	Tx_buffer[2]=Rx_buffer[2]+0x40;
					if(current_value[7]==1)	Tx_buffer[2]=Rx_buffer[2]+0x80;
					break;					
					
			}
			
			if(Tx_buffer[2]==0)  Tx_buffer[2]=0xFF;
            CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_outendpoint,xfer_t, xfer_data_out_buflength, xfer_data_out_len, &xfer_data_out_returnvalue, 0);
			if(xfer_data_out_returnvalue==1)   MessagePopup ("提示框", "修改成功");
			else MessagePopup ("提示框", "修改失败");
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
	switch (event)
	{
		case EVENT_COMMIT:

			break;
	}
	return 0;
}

int CVICALLBACK modify_lmk04800 (int panel, int control, int event,
		void *callbackData, int eventData1, int eventData2)
{
	switch (event)
	{
		case EVENT_COMMIT:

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
	CyUSB_CyConst__Get__DEVICES_CYUSB (&device_mask, 0);
	CyUSB_USBDeviceList__Create (&device_list, device_mask, 0);
	CyUSB_USBDeviceList_Get_Item (device_list, 0, &my_usbdevice, 0);
	my_cyusbdevice=(CyUSB_CyUSBDevice)my_usbdevice;
	my_fx3=(CyUSB_CyFX3Device)my_cyusbdevice;
	FileSelectPopup ("c:\\Program Files\\Cypress\\EZ-USB FX3 SDK\\1.2\\bin", ".img", ".img", "选择要下载的文件", VAL_SELECT_BUTTON, 0, 1, 1, 0, path_name);
    CyUSB_CyFX3Device_DownloadFw (my_fx3, path_name, 0x1, &my_fx3_fwerroecode, 0);
	int b;
	b=(int)my_fx3;
	int a=0;
	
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


int Enumerate_CyUSB()
{
    CyUSB_CyConst__Get__DEVICES_CYUSB (&device_mask, 0);
	CyUSB_USBDeviceList__Create (&device_list, device_mask, 0);
	CyUSB_USBDeviceList_Get_Item (device_list, 0, &my_usbdevice, 0);
	my_cyusbdevice=(CyUSB_CyUSBDevice)my_usbdevice;
	my_fx3=(CyUSB_CyFX3Device)my_cyusbdevice;	
}
