#include "CyUSBfp.h"
#include <formatio.h>
#include <utility.h>
#include <cvirte.h>		
#include <userint.h>
#include "my2.h"
#include <math.h>

/************************全局变量定义*********************************/
static char *my_usbdevice_friendlyname;
char pathname_picture[1000];	 //图片的路径名
unsigned char s_r[513]="\0";   	
unsigned char *Rx_buffer=s_r; 
int  arrary_length_out;  //用USB发送数据是内部定义的数组的长度
int xfer_len_out;  //USB所发送或接收的数据的长度
int  arrary_length_in;  //用USB发送数据是内部定义的数组的长度
int xfer_len_in;  //USB所发送或接收的数据的长度
/************************函数声明*********************************/
int Enumerate_CyUSB(void);		//  USB设备枚举函数
void data_write(unsigned char data_out[],int xfer_data_out_buflength,int xfer_data_out_len);	 //发送寄存器数据函数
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
static int tabhandle_AD9783;  //修改寄存器AD9783页的handle
static int tabhandle_ads4249;  //修改寄存器ads4249页的handle
static int tabhandle_lmk04800;  //修改寄存器lmk04800页的handle

/************************主函数*********************************/
int main (int argc, char *argv[])
{
	
	int flag;  //指示设备返回值的正确性
	if (InitCVIRTE (0, argv, 0) == 0)
		return -1;	/* out of memory */
	if ((panelHandle = LoadPanel (0, "my2.uir", PANEL)) < 0)
		return -1;
	GetPanelHandleFromTabPage (panelHandle, PANEL_TAB, 0, &tabhandle_AD9783);
	GetPanelHandleFromTabPage (panelHandle, PANEL_TAB, 1, &tabhandle_ads4249);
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
int CVICALLBACK modify_AD9783 (int panel, int control, int event,	  // 向AD9783写数据
		void *callbackData, int eventData1, int eventData2)
{
const int packet_length=36;
const int packet_value_length=30;
unsigned char AD9783_value[packet_length];
unsigned char packet_head[3]={0xD8,0x22,30};
unsigned char packet_value[packet_value_length];
unsigned char linshi[5];
int arrary_length_out=packet_length;
int xfer_len_out=packet_length;

int in_length_AD9783=512;
int in_len_AD9783=512;		   //接收数据的长度
int xfer_data_in_returnvalue;
unsigned char **Xfer;
Xfer=&Rx_buffer;

	switch (event)
	{
		case EVENT_COMMIT:
			 for(int i=0;i<10;i=i+2)
			 {
				GetTableCellAttribute (tabhandle_AD9783, TABPANEL_2_AD9783, MakePoint (2, i/2+2), ATTR_CTRL_VAL, linshi);  //获取第2列的寄存器值
				for(int j=0;j<4;j++)
				{
				    if(linshi[j]<0x40)	 linshi[j]=linshi[j]-0x30;
					else linshi[j]=linshi[j]-0x37;
				}
				packet_value[i]=linshi[2]*16+linshi[3];
				packet_value[i+1]=linshi[0]*16+linshi[1];			 
			 }
			 for(int i=10;i<20;i=i+2)
			 {
				GetTableCellAttribute (tabhandle_AD9783, TABPANEL_2_AD9783, MakePoint (4, i/2-3), ATTR_CTRL_VAL, linshi);  //获取第4列的寄存器值
				for(int j=0;j<4;j++)
				{
				    if(linshi[j]<0x40)	 linshi[j]=linshi[j]-0x30;
					else linshi[j]=linshi[j]-0x37;
				}
				packet_value[i]=linshi[2]*16+linshi[3];
     			packet_value[i+1]=linshi[0]*16+linshi[1];			 
			 }
			 for(int i=20;i<packet_value_length;i=i+2)
			 {
				GetTableCellAttribute (tabhandle_AD9783, TABPANEL_2_AD9783, MakePoint (6, i/2-8), ATTR_CTRL_VAL, linshi);  //获取第6列的寄存器值
				for(int j=0;j<4;j++)
				{
				    if(linshi[j]<0x40)	 linshi[j]=linshi[j]-0x30;
					else linshi[j]=linshi[j]-0x37;
				}
				packet_value[i]=linshi[2]*16+linshi[3];
				packet_value[i+1]=linshi[0]*16+linshi[1];			 
			 }
			 for(int i=0;i<3;i++)
			 {AD9783_value[i]=packet_head[i];}
			 for(int i=3;i<33;i++)
			 {AD9783_value[i]=packet_value[i-3];}
			  AD9783_value[33]=0;
			  AD9783_value[34]=0;
			  AD9783_value[35]=0;
			 data_write(AD9783_value,arrary_length_out,xfer_len_out);
			 MessagePopup ("提示框", "发送完成"); 
			/* Delay (1);
			 CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_inendpoint, Xfer, &in_length_AD9783, &in_len_AD9783, &xfer_data_in_returnvalue, 0);
			 if(xfer_data_in_returnvalue==0)  MessagePopup ("提示框", "操作超时");
			 else if(Rx_buffer[0]==0x5A)
			 {   MessagePopup ("提示框", "修改成功");     }
			 else    MessagePopup ("提示框", "返回值错误");*/      
			break;
	}
	return 0;
}
int CVICALLBACK modify_ads4249 (int panel, int control, int event,		 //向ads4249写数据
		void *callbackData, int eventData1, int eventData2)
{
const int packet_length=56;  //包的总长度
const int packet_value_length=50;	   //包中数值位的长度
unsigned char ads4249_value[packet_length];
unsigned char packet_head[3]={0xD8,0x21,50};
unsigned char packet_value[packet_value_length];
unsigned char linshi[5];
int arrary_length_out=packet_length;
int xfer_len_out=packet_length;

int in_length_ads4249=512;
int in_len_ads4249=512;		   //接收数据的长度
int xfer_data_in_returnvalue;
unsigned char **Xfer;
Xfer=&Rx_buffer;

	switch (event)
	{
		case EVENT_COMMIT:
			 for(int i=0;i<18;i=i+2)
			 {
				GetTableCellAttribute (tabhandle_ads4249, TABPANEL_3_ads4249, MakePoint (2, i/2+2), ATTR_CTRL_VAL, linshi);	   //获取第2栏寄存器的值
				for(int j=0;j<4;j++)
				{
				    if(linshi[j]<0x40)	 linshi[j]=linshi[j]-0x30;
					else linshi[j]=linshi[j]-0x37;
				}
				packet_value[i]=linshi[2]*16+linshi[3];
				packet_value[i+1]=linshi[0]*16+linshi[1];				
			 }
			 for(int i=18;i<34;i=i+2)
			 {
				GetTableCellAttribute (tabhandle_ads4249, TABPANEL_3_ads4249, MakePoint (4, i/2-7), ATTR_CTRL_VAL, linshi);
				for(int j=0;j<4;j++)
				{
				    if(linshi[j]<0x40)	 linshi[j]=linshi[j]-0x30;
					else linshi[j]=linshi[j]-0x37;
				}
				packet_value[i]=linshi[2]*16+linshi[3];
				packet_value[i+1]=linshi[0]*16+linshi[1];				
			 }
			 for(int i=34;i<packet_value_length;i=i+2)
			 {
				GetTableCellAttribute (tabhandle_ads4249, TABPANEL_3_ads4249, MakePoint (6, i/2-15), ATTR_CTRL_VAL, linshi);
				for(int j=0;j<4;j++)
				{
				    if(linshi[j]<0x40)	 linshi[j]=linshi[j]-0x30;
					else linshi[j]=linshi[j]-0x37;
				}
				packet_value[i]=linshi[2]*16+linshi[3];
				packet_value[i+1]=linshi[0]*16+linshi[1];				
			 }
			 for(int i=0;i<3;i++)
			 {ads4249_value[i]=packet_head[i];}
			 for(int i=3;i<53;i++)
			 {ads4249_value[i]=packet_value[i-3];}
			 ads4249_value[53]=0;
			 ads4249_value[54]=0;
			 ads4249_value[55]=0;
			 data_write(ads4249_value,arrary_length_out,xfer_len_out);
			 MessagePopup ("提示框", "发送完成"); 
			/* Delay (1);
             CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_inendpoint, Xfer, &in_length_ads4249, &in_len_ads4249, &xfer_data_in_returnvalue, 0);
     		 if (xfer_data_in_returnvalue==0)  MessagePopup ("提示框", "操作超时"); 
			 else if(Rx_buffer[0]==0x5A)	  MessagePopup ("提示框", "操作成功");
			 else 	MessagePopup ("提示框", "返回值错误");	*/	 
			 break;
	}
	return 0;
}
int CVICALLBACK modify_lmk04800 (int panel, int control, int event,		  //向lmk04800写数据
		void *callbackData, int eventData1, int eventData2)
{
const int packet_length=104;
const int packet_value_length=100;
unsigned char packet_head[3]={0xD8,0x20,100};
unsigned char packet_value[packet_value_length];
unsigned char lmk04800_value[packet_length];
unsigned char linshi[9];
int arrary_length_out=packet_length;
int xfer_len_out=packet_length;

int in_length_lmk04800=512;
int in_len_lmk04800=512;
int xfer_data_in_returnvalue;
unsigned char **Xfer;
Xfer=&Rx_buffer;

	switch (event)
	{
		case EVENT_COMMIT:
			for(int column=0;column<3;column++)
			{
			 for(int i=column*28;i<(column+1)*28;i=i+4)
			 {
				GetTableCellAttribute (tabhandle_lmk04800, TABPANEL_4_lmk04800, MakePoint ((column+1)*2, (i-column*28)/4+2), ATTR_CTRL_VAL, linshi);
				for(int j=0;j<8;j++)
				{
				    if(linshi[j]<0x40)	 linshi[j]=linshi[j]-0x30;
					else linshi[j]=linshi[j]-0x37;
				}
				packet_value[i+3]=linshi[0]*16+linshi[1];   //所发数据的高位，先发低位，再发高位
				packet_value[i+2]=linshi[2]*16+linshi[3];
				packet_value[i+1]=linshi[4]*16+linshi[5];
				packet_value[i]=linshi[6]*16+linshi[7];		   //所发数据的低位，先发低位再发高位
			 }
			 for(int i=84;i<100;i=i+4)
			 {
				GetTableCellAttribute (tabhandle_lmk04800, TABPANEL_4_lmk04800, MakePoint (8, i/4-19), ATTR_CTRL_VAL, linshi);
				for(int j=0;j<8;j++)
				{
				    if(linshi[j]<0x40)	 linshi[j]=linshi[j]-0x30;
					else linshi[j]=linshi[j]-0x37;
				}
				packet_value[i+3]=linshi[0]*16+linshi[1];   //所发数据的高位，先发低位，再发高位
				packet_value[i+2]=linshi[2]*16+linshi[3];
				packet_value[i+1]=linshi[4]*16+linshi[5];
				packet_value[i]=linshi[6]*16+linshi[7];		   //所发数据的低位，先发低位再发高位
			 }
			}
			for(int i=0;i<3;i++)
			{lmk04800_value[i]=packet_head[i];}
			for(int i=3;i<103;i++)
			{lmk04800_value[i]=packet_value[i-3];}
			 lmk04800_value[103]=0;
			 data_write(lmk04800_value,arrary_length_out,xfer_len_out);
			 MessagePopup ("提示框", "发送完成"); 
		/*	 Delay (1);
             CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_inendpoint, Xfer, &in_length_lmk04800, &in_len_lmk04800, &xfer_data_in_returnvalue, 0);
			 if(xfer_data_in_returnvalue==0)  MessagePopup ("提示框", "操作超时"); 
			 else if(Rx_buffer[0]==0x5A)   MessagePopup ("提示框", "修改成功");
			 else   MessagePopup ("提示框", "返回值错误");   */
			break;
	}
	return 0;
}
int CVICALLBACK read_AD9783 (int panel, int control, int event,		   //向AD9783读数据
		void *callbackData, int eventData1, int eventData2)
{
unsigned char packet_head[4]={0xD9,0x12,30,00};
unsigned char linshi[5]="\0";
int arrary_length_out=4;
int xfer_len_out=4;		  //发送数据的长度

int in_length_AD9783=512;
int in_len_AD9783=512;		   //接收数据的长度int xfer_data_in_returnvalue;
int xfer_data_in_returnvalue;
unsigned char **Xfer;
Xfer=&Rx_buffer;
switch (event)
	{
		case EVENT_COMMIT:
			 data_write(packet_head,arrary_length_out,xfer_len_out);
			  Delay (2);
			 CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_inendpoint, Xfer, &in_length_AD9783, &in_len_AD9783, &xfer_data_in_returnvalue, 0);
			 if(xfer_data_in_returnvalue==0)  MessagePopup ("提示框", "操作超时");
			 else  if(Rx_buffer[0]!=0xD9||Rx_buffer[1]!=0x12||Rx_buffer[2]!=0x1E)   MessagePopup ("提示框", "返回数据格式错误");
			 else
			 {
			 for(int i=7;i<17;i=i+2)
			 {
			    linshi[0]=Rx_buffer[i+1]/16;
				linshi[1]=Rx_buffer[i+1]%16;
			    linshi[2]=Rx_buffer[i]/16;
				linshi[3]=Rx_buffer[i]%16;
				for(int j=0;j<4;j++)
				{
					if(linshi[j]<10) linshi[j]+=0x30;
					else linshi[j]+=0x37;
				}
            	SetTableCellAttribute (tabhandle_AD9783, TABPANEL_2_AD9783, MakePoint (2, (i-7)/2+2), ATTR_CTRL_VAL, linshi);	 //设置寄存器值栏2（先接收到的是寄存器的值）
			 }
			 for(int i=17;i<27;i=i+2)
			 {
			    linshi[0]=Rx_buffer[i+1]/16;
				linshi[1]=Rx_buffer[i+1]%16;
			    linshi[2]=Rx_buffer[i]/16;
				linshi[3]=Rx_buffer[i]%16;
				for(int j=0;j<4;j++)
				{
					if(linshi[j]<10) linshi[j]+=0x30;
					else linshi[j]+=0x37;
				}
            	SetTableCellAttribute (tabhandle_AD9783, TABPANEL_2_AD9783, MakePoint (4, (i-7)/2-3), ATTR_CTRL_VAL, linshi);	 //设置寄存器值栏 4
			 }			 
			 for(int i=27;i<37;i=i+2)
			 {
			    linshi[0]=Rx_buffer[i+1]/16;
				linshi[1]=Rx_buffer[i+1]%16;
			    linshi[2]=Rx_buffer[i]/16;
				linshi[3]=Rx_buffer[i]%16;
				for(int j=0;j<4;j++)
				{
					if(linshi[j]<10) linshi[j]+=0x30;
					else linshi[j]+=0x37;
				}
            	SetTableCellAttribute (tabhandle_AD9783, TABPANEL_2_AD9783, MakePoint (6, (i-7)/2-8), ATTR_CTRL_VAL, linshi);	 //设置寄存器值6
			 }
			 MessagePopup ("提示框", "读取完成");
			 }
			 break;
	}
	return 0;
}
int CVICALLBACK read_ads4249 (int panel, int control, int event,				//向ads4249读数据
		void *callbackData, int eventData1, int eventData2)
{
unsigned char packet_head[4]={0xD9,0x11,50,00};
unsigned char linshi[5]="\0";
int arrary_length_out=4;
int xfer_len_out=4;		  //发送数据的长度

int in_length_ads4249=512;
int in_len_ads4249=512;		   //接收数据的长度
int xfer_data_in_returnvalue;
unsigned char **Xfer;
Xfer=&Rx_buffer;
	switch (event)
	{
		case EVENT_COMMIT:
			 data_write(packet_head,arrary_length_out,xfer_len_out);
			 Delay (2);
             CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_inendpoint, Xfer, &in_length_ads4249, &in_len_ads4249, &xfer_data_in_returnvalue, 0);
			 if(xfer_data_in_returnvalue==0)  MessagePopup ("提示框", "操作超时"); 
			 else  if(Rx_buffer[0]!=0xD9||Rx_buffer[1]!=0x11||Rx_buffer[2]!=0x32)  MessagePopup ("提示框", "返回数据格式错误");
			 else
			 {
			 for(int i=7;i<25;i=i+2)			
			 {
			    linshi[0]=Rx_buffer[i+1]/16;
				linshi[1]=Rx_buffer[i+1]%16;
			    linshi[2]=Rx_buffer[i]/16;
				linshi[3]=Rx_buffer[i]%16;
				for(int j=0;j<4;j++)
				{
					if(linshi[j]<10) linshi[j]+=0x30;
					else linshi[j]+=0x37;
				}
            	SetTableCellAttribute (tabhandle_ads4249, TABPANEL_3_ads4249, MakePoint (2, (i-7)/2+2), ATTR_CTRL_VAL, linshi);   //设置寄存器栏2的值（先接到的是寄存器的值）
			 }
			 for(int i=25;i<41;i=i+2)
			 {
			    linshi[0]=Rx_buffer[i+1]/16;
				linshi[1]=Rx_buffer[i+1]%16;
			    linshi[2]=Rx_buffer[i]/16;
				linshi[3]=Rx_buffer[i]%16;
				for(int j=0;j<4;j++)
				{
					if(linshi[j]<10) linshi[j]+=0x30;
					else linshi[j]+=0x37;
				}
            	SetTableCellAttribute (tabhandle_ads4249, TABPANEL_3_ads4249, MakePoint (4, (i-7)/2-7), ATTR_CTRL_VAL, linshi);		   //设置寄存器栏4的值
			 }
			 for(int i=41;i<57;i=i+2)
			 {
			    linshi[0]=Rx_buffer[i+1]/16;
				linshi[1]=Rx_buffer[i+1]%16;
			    linshi[2]=Rx_buffer[i]/16;
				linshi[3]=Rx_buffer[i]%16;
				for(int j=0;j<4;j++)
				{
					if(linshi[j]<10) linshi[j]+=0x30;
					else linshi[j]+=0x37;
				}
            	SetTableCellAttribute (tabhandle_ads4249, TABPANEL_3_ads4249, MakePoint (6, (i-7)/2-15), ATTR_CTRL_VAL, linshi);			  //设置寄存器懒6的值
			 }
			 MessagePopup ("提示框", "读取完成");
			 }
			break;
	}
	return 0;
}
int CVICALLBACK read_lmk04800 (int panel, int control, int event,			  //向lmk04800读数据
		void *callbackData, int eventData1, int eventData2)
{
unsigned char lmk04800_value[4]={0xD9,0x10,100,00};
unsigned char linshi_value[9]="\0";
int arrary_length_out=4;
int xfer_len_out=4;		  //发送数据的长度

int in_length_lmk04800=512;
int in_len_lmk04800=512;
int xfer_data_in_returnvalue;
unsigned char **Xfer;
Xfer=&Rx_buffer;
	switch (event)
	{
		case EVENT_COMMIT:
			
			 data_write(lmk04800_value,arrary_length_out,xfer_len_out);
			 Delay (2);
             CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_inendpoint, Xfer, &in_length_lmk04800, &in_len_lmk04800, &xfer_data_in_returnvalue, 0);
			 if(xfer_data_in_returnvalue==0)  MessagePopup ("提示框", "操作超时"); 
			 else  if(Rx_buffer[0]!=0xD9||Rx_buffer[1]!=0x10||Rx_buffer[2]!=0x64)   MessagePopup ("提示框", "返回数据格式错误");
			 else
			 {
			 for(int i=7;i<35;i=i+4)
			 {
			    linshi_value[0]=Rx_buffer[i+3]/16;
				linshi_value[1]=Rx_buffer[i+3]%16;
			    linshi_value[2]=Rx_buffer[i+2]/16;
			    linshi_value[3]=Rx_buffer[i+2]%16;
			    linshi_value[4]=Rx_buffer[i+1]/16;
			    linshi_value[5]=Rx_buffer[i+1]%16;
			    linshi_value[6]=Rx_buffer[i]/16;
			    linshi_value[7]=Rx_buffer[i]%16;
				for(int j=0;j<8;j++)
				{
					if(linshi_value[j]<10) linshi_value[j]+=0x30;
					else linshi_value[j]+=0x37;
				}
            	SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_4_lmk04800, MakePoint (2, (i-7)/4+2), ATTR_CTRL_VAL, linshi_value);
			 }
			 for(int i=35;i<63;i=i+4)
			 {
			    linshi_value[0]=Rx_buffer[i+3]/16;
				linshi_value[1]=Rx_buffer[i+3]%16;
			    linshi_value[2]=Rx_buffer[i+2]/16;
			    linshi_value[3]=Rx_buffer[i+2]%16;
			    linshi_value[4]=Rx_buffer[i+1]/16;
			    linshi_value[5]=Rx_buffer[i+1]%16;
			    linshi_value[6]=Rx_buffer[i]/16;
			    linshi_value[7]=Rx_buffer[i]%16;
				for(int j=0;j<8;j++)
				{
					if(linshi_value[j]<10) linshi_value[j]+=0x30;
					else linshi_value[j]+=0x37;
				}
            	SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_4_lmk04800, MakePoint (4, (i-7)/4-5), ATTR_CTRL_VAL, linshi_value);
			 }
			 for(int i=63;i<91;i=i+4)
			 {
			    linshi_value[0]=Rx_buffer[i+3]/16;
				linshi_value[1]=Rx_buffer[i+3]%16;
			    linshi_value[2]=Rx_buffer[i+2]/16;
			    linshi_value[3]=Rx_buffer[i+2]%16;
			    linshi_value[4]=Rx_buffer[i+1]/16;
			    linshi_value[5]=Rx_buffer[i+1]%16;
			    linshi_value[6]=Rx_buffer[i]/16;
			    linshi_value[7]=Rx_buffer[i]%16;
				for(int j=0;j<8;j++)
				{
					if(linshi_value[j]<10) linshi_value[j]+=0x30;
					else linshi_value[j]+=0x37;
				}
            	SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_4_lmk04800, MakePoint (6, (i-7)/4-12), ATTR_CTRL_VAL, linshi_value);
			 }
			 for(int i=91;i<107;i=i+4)
			 {
			    linshi_value[0]=Rx_buffer[i+3]/16;
				linshi_value[1]=Rx_buffer[i+3]%16;
			    linshi_value[2]=Rx_buffer[i+2]/16;
			    linshi_value[3]=Rx_buffer[i+2]%16;
			    linshi_value[4]=Rx_buffer[i+1]/16;
			    linshi_value[5]=Rx_buffer[i+1]%16;
			    linshi_value[6]=Rx_buffer[i]/16;
			    linshi_value[7]=Rx_buffer[i]%16;
				for(int j=0;j<8;j++)
				{
					if(linshi_value[j]<10) linshi_value[j]+=0x30;
					else linshi_value[j]+=0x37;
				}
            	SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_4_lmk04800, MakePoint (8, (i-7)/4-19), ATTR_CTRL_VAL, linshi_value);
			 }
			 MessagePopup ("提示框", "读取完成");
			 }
			break;
	}
	return 0;
}
void data_write(unsigned char data_out[],int xfer_data_out_buflength,int xfer_data_out_len)
{
int xfer_data_out_returnvalue;
unsigned char *Tx_buffer=data_out;
unsigned char **Xfer;
Xfer=&Tx_buffer;
CyUSB_CyBulkEndPoint_XferData_1 (my_cybulk_outendpoint, Xfer, &xfer_data_out_buflength, &xfer_data_out_len, &xfer_data_out_returnvalue, 0);
}
int CVICALLBACK Save_AD9783 (int panel, int control, int event,
		void *callbackData, int eventData1, int eventData2)
{
	char file_pathname[500];
	int Value_AD9783[15];
	unsigned char linshi_value[5];
	switch (event)
	{
		case EVENT_COMMIT:
					 PromptPopup ("提示框", "请输入文件路径名", file_pathname, 99);
					 if(strcmp(file_pathname,"")==0)	 ;  //判断路径名是否为空
					 else
					 {
					 for(int i=0;i<5;i++)
					 {
						GetTableCellAttribute (tabhandle_AD9783, TABPANEL_2_AD9783, MakePoint (2, i+2), ATTR_CTRL_VAL, linshi_value);
			          	for(int j=0;j<4;j++)
			          	{
				            if(linshi_value[j]<0x40)	 linshi_value[j]=linshi_value[j]-0x30;
				         	else linshi_value[j]=linshi_value[j]-0x37;
			     	}
			           	Value_AD9783[i]=linshi_value[0]*16*16*16+linshi_value[1]*16*16+linshi_value[2]*16+linshi_value[3];
		       		}	
					 for(int i=5;i<10;i++)
					 {
						GetTableCellAttribute (tabhandle_AD9783, TABPANEL_2_AD9783, MakePoint (4, i-3), ATTR_CTRL_VAL, linshi_value);
			          	for(int j=0;j<4;j++)
			          	{
				            if(linshi_value[j]<0x40)	 linshi_value[j]=linshi_value[j]-0x30;
				         	else linshi_value[j]=linshi_value[j]-0x37;
			     	}
			           	Value_AD9783[i]=linshi_value[0]*16*16*16+linshi_value[1]*16*16+linshi_value[2]*16+linshi_value[3];
		       		}	
					 for(int i=10;i<15;i++)
					 {
						GetTableCellAttribute (tabhandle_AD9783, TABPANEL_2_AD9783, MakePoint (6, i-8), ATTR_CTRL_VAL, linshi_value);
			          	for(int j=0;j<4;j++)
			          	{
				            if(linshi_value[j]<0x40)	 linshi_value[j]=linshi_value[j]-0x30;
				         	else linshi_value[j]=linshi_value[j]-0x37;
			     	}
			           	Value_AD9783[i]=linshi_value[0]*16*16*16+linshi_value[1]*16*16+linshi_value[2]*16+linshi_value[3];
		       		}	
					 ArrayToFile (file_pathname, Value_AD9783, VAL_INTEGER, 15, 1, VAL_GROUPS_TOGETHER, VAL_GROUPS_AS_COLUMNS, VAL_CONST_WIDTH, 10, VAL_ASCII, VAL_TRUNCATE);
					 }
			break;
	}
	return 0;
}
int CVICALLBACK Load_AD9783 (int panel, int control, int event,
		void *callbackData, int eventData1, int eventData2)
{
int Value_AD9783[15];
char file_pathname[500]="\0";
unsigned char linshi_value[5]="\0";
	switch (event)
	{
		case EVENT_COMMIT:
				 FileSelectPopup ("c:\\Users\\asus\\Desktop\\寄存器", "*.*", " ", "选择加载文件", VAL_SELECT_BUTTON, 0, 0, 1, 0, file_pathname);
				 if(strcmp(file_pathname,"")==0)	 ;  //判断路径名是否为空
				 else
				 {
				 FileToArray (file_pathname, Value_AD9783, VAL_INTEGER, 15, 1, VAL_GROUPS_TOGETHER, VAL_GROUPS_AS_COLUMNS, VAL_ASCII);
		     	 for(int i=0;i<5;i++)
			    {
			        linshi_value[0]=Value_AD9783[i]/(16*16*16);
			        linshi_value[1]=(Value_AD9783[i]/(16*16))%16;
			        linshi_value[2]=(Value_AD9783[i]/16)%16;
			        linshi_value[3]=Value_AD9783[i]%16;
			    	for(int j=0;j<4;j++)
			    	{
				    	if(linshi_value[j]<10) linshi_value[j]+=0x30;
				    	else linshi_value[j]+=0x37;
		     		}
                	SetTableCellAttribute (tabhandle_AD9783, TABPANEL_2_AD9783, MakePoint (2, i+2), ATTR_CTRL_VAL, linshi_value);
		    	 }			
		     	 for(int i=5;i<10;i++)
			    {
			        linshi_value[0]=Value_AD9783[i]/(16*16*16);
			        linshi_value[1]=(Value_AD9783[i]/(16*16))%16;
			        linshi_value[2]=(Value_AD9783[i]/16)%16;
			        linshi_value[3]=Value_AD9783[i]%16;
			    	for(int j=0;j<4;j++)
			    	{
				    	if(linshi_value[j]<10) linshi_value[j]+=0x30;
				    	else linshi_value[j]+=0x37;
		     		}
                	SetTableCellAttribute (tabhandle_AD9783, TABPANEL_2_AD9783, MakePoint (4, i-3), ATTR_CTRL_VAL, linshi_value);
		    	 }			
		     	 for(int i=10;i<15;i++)
			    {
			        linshi_value[0]=Value_AD9783[i]/(16*16*16);
			        linshi_value[1]=(Value_AD9783[i]/(16*16))%16;
			        linshi_value[2]=(Value_AD9783[i]/16)%16;
			        linshi_value[3]=Value_AD9783[i]%16;
			    	for(int j=0;j<4;j++)
			    	{
				    	if(linshi_value[j]<10) linshi_value[j]+=0x30;
				    	else linshi_value[j]+=0x37;
		     		}
                	SetTableCellAttribute (tabhandle_AD9783, TABPANEL_2_AD9783, MakePoint (6, i-8), ATTR_CTRL_VAL, linshi_value);
		    	 }			
				 }
				 break;
	}
	return 0;
}
int CVICALLBACK Save_ads4249 (int panel, int control, int event,
		void *callbackData, int eventData1, int eventData2)
{
	char file_pathname[500];
	int Value_ads4249[25];
	unsigned char linshi_value[5];
	switch (event)
	{
		case EVENT_COMMIT:
					 PromptPopup ("提示框", "请输入文件路径名", file_pathname, 499);
					 if(strcmp(file_pathname,"")==0)	 ;  //判断路径名是否为空
					 else
					 {
					 for(int i=0;i<9;i++)
					 {
						GetTableCellAttribute (tabhandle_ads4249, TABPANEL_3_ads4249, MakePoint (2, i+2), ATTR_CTRL_VAL, linshi_value);
			          	for(int j=0;j<4;j++)
			          	{
				            if(linshi_value[j]<0x40)	 linshi_value[j]=linshi_value[j]-0x30;
				         	else linshi_value[j]=linshi_value[j]-0x37;
						}
			           	Value_ads4249[i]=linshi_value[0]*16*16*16+linshi_value[1]*16*16+linshi_value[2]*16+linshi_value[3];
					 }	
					 for(int i=9;i<17;i++)
					 {
						GetTableCellAttribute (tabhandle_ads4249, TABPANEL_3_ads4249, MakePoint (4, i-7), ATTR_CTRL_VAL, linshi_value);
			          	for(int j=0;j<4;j++)
			          	{
				            if(linshi_value[j]<0x40)	 linshi_value[j]=linshi_value[j]-0x30;
				         	else linshi_value[j]=linshi_value[j]-0x37;
						}
			           	Value_ads4249[i]=linshi_value[0]*16*16*16+linshi_value[1]*16*16+linshi_value[2]*16+linshi_value[3];
		       		}	
					 for(int i=17;i<25;i++)
					 {
						GetTableCellAttribute (tabhandle_ads4249, TABPANEL_3_ads4249, MakePoint (6, i-15), ATTR_CTRL_VAL, linshi_value);
			          	for(int j=0;j<4;j++)
			          	{
				            if(linshi_value[j]<0x40)	 linshi_value[j]=linshi_value[j]-0x30;
				         	else linshi_value[j]=linshi_value[j]-0x37;
						}
			           	Value_ads4249[i]=linshi_value[0]*16*16*16+linshi_value[1]*16*16+linshi_value[2]*16+linshi_value[3];
		       		}	
					 ArrayToFile (file_pathname, Value_ads4249, VAL_INTEGER, 25, 1, VAL_GROUPS_TOGETHER, VAL_GROUPS_AS_COLUMNS, VAL_CONST_WIDTH, 10, VAL_ASCII, VAL_TRUNCATE);
					 }
					 break;
	}
	return 0;
}
int CVICALLBACK Load_ads4249 (int panel, int control, int event,
		void *callbackData, int eventData1, int eventData2)
{
int Value_ads4249[25];
char file_pathname[500]="\0";
unsigned char linshi_value[5]="\0";
	switch (event)
	{
		case EVENT_COMMIT:
				 FileSelectPopup ("c:\\Users\\asus\\Desktop\\寄存器", "*.*", "", "选择加载文件", VAL_SELECT_BUTTON, 0, 0, 1, 0, file_pathname);
				if(strcmp(file_pathname,"")==0)	;   //判断路径名是否为空
				else
				{
				 FileToArray (file_pathname, Value_ads4249, VAL_INTEGER, 25, 1, VAL_GROUPS_TOGETHER, VAL_GROUPS_AS_COLUMNS, VAL_ASCII);
				 for(int i=0;i<9;i++)
			    {
			        linshi_value[0]=Value_ads4249[i]/(16*16*16);
			    	linshi_value[1]=(Value_ads4249[i]/(16*16))%16;
			        linshi_value[2]=(Value_ads4249[i]/16)%16;
			    	linshi_value[3]=Value_ads4249[i]%16;
					for(int j=0;j<4;j++)
			    	{
				    	if(linshi_value[j]<10) linshi_value[j]+=0x30;
				    	else linshi_value[j]+=0x37;
					}
                	SetTableCellAttribute (tabhandle_ads4249, TABPANEL_3_ads4249, MakePoint (2, i+2), ATTR_CTRL_VAL, linshi_value);
		    	 }	
		     	 for(int i=9;i<17;i++)
			    {
			        linshi_value[0]=Value_ads4249[i]/(16*16*16);
			    	linshi_value[1]=(Value_ads4249[i]/(16*16))%16;
			        linshi_value[2]=(Value_ads4249[i]/16)%16;
			    	linshi_value[3]=Value_ads4249[i]%16;
					for(int j=0;j<4;j++)
			    	{
				    	if(linshi_value[j]<10) linshi_value[j]+=0x30;
				    	else linshi_value[j]+=0x37;
					}
                  	SetTableCellAttribute (tabhandle_ads4249, TABPANEL_3_ads4249, MakePoint (4, i-7), ATTR_CTRL_VAL, linshi_value);
		    	 }	
		     	 for(int i=17;i<25;i++)
			    {
			        linshi_value[0]=Value_ads4249[i]/(16*16*16);
			    	linshi_value[1]=(Value_ads4249[i]/(16*16))%16;
			        linshi_value[2]=(Value_ads4249[i]/16)%16;
			    	linshi_value[3]=Value_ads4249[i]%16;
					for(int j=0;j<4;j++)
			    	{
				    	if(linshi_value[j]<10) linshi_value[j]+=0x30;
				    	else linshi_value[j]+=0x37;
					}
                  	SetTableCellAttribute (tabhandle_ads4249, TABPANEL_3_ads4249, MakePoint (6, i-15), ATTR_CTRL_VAL, linshi_value);
		    	 }	
				}
				 break;
	}
	return 0;
}
int CVICALLBACK Save_lmk04800 (int panel, int control, int event,
		void *callbackData, int eventData1, int eventData2)
{
	char file_pathname[500];
	int Value_lmk04800[100];
	unsigned char linshi[9];
	switch (event)
	{
		case EVENT_COMMIT:
					 PromptPopup ("提示框", "请输入文件路径名", file_pathname, 499);
					 if(strcmp(file_pathname,"")==0)	;   //判断路径名是否为空
					 else
					 {
					 for(int i=0;i<28;i=i+4)
					 {
						GetTableCellAttribute (tabhandle_lmk04800, TABPANEL_4_lmk04800, MakePoint (2, i/4+2), ATTR_CTRL_VAL, linshi);
			          	for(int j=0;j<8;j++)
			          	{
				            if(linshi[j]<0x40)	 linshi[j]=linshi[j]-0x30;
				         	else linshi[j]=linshi[j]-0x37;
			        	}
			           	Value_lmk04800[i]=linshi[0]*16+linshi[1];
			           	Value_lmk04800[i+1]=linshi[2]*16+linshi[3];
			           	Value_lmk04800[i+2]=linshi[4]*16+linshi[5];
			           	Value_lmk04800[i+3]=linshi[6]*16+linshi[7];
		       		}	
					 for(int i=28;i<56;i=i+4)
					 {
						GetTableCellAttribute (tabhandle_lmk04800, TABPANEL_4_lmk04800, MakePoint (4, i/4-5), ATTR_CTRL_VAL, linshi);
			          	for(int j=0;j<8;j++)
			          	{
				            if(linshi[j]<0x40)	 linshi[j]=linshi[j]-0x30;
				         	else linshi[j]=linshi[j]-0x37;
			        	}
			           	Value_lmk04800[i]=linshi[0]*16+linshi[1];
			           	Value_lmk04800[i+1]=linshi[2]*16+linshi[3];
			           	Value_lmk04800[i+2]=linshi[4]*16+linshi[5];
			           	Value_lmk04800[i+3]=linshi[6]*16+linshi[7];
		       		}	
					 for(int i=56;i<84;i=i+4)
					 {
						GetTableCellAttribute (tabhandle_lmk04800, TABPANEL_4_lmk04800, MakePoint (6, i/4-12), ATTR_CTRL_VAL, linshi);
			          	for(int j=0;j<8;j++)
			          	{
				            if(linshi[j]<0x40)	 linshi[j]=linshi[j]-0x30;
				         	else linshi[j]=linshi[j]-0x37;
			        	}
			           	Value_lmk04800[i]=linshi[0]*16+linshi[1];
			           	Value_lmk04800[i+1]=linshi[2]*16+linshi[3];
			           	Value_lmk04800[i+2]=linshi[4]*16+linshi[5];
			           	Value_lmk04800[i+3]=linshi[6]*16+linshi[7];
		       		}	
					 for(int i=84;i<100;i=i+4)
					 {
						GetTableCellAttribute (tabhandle_lmk04800, TABPANEL_4_lmk04800, MakePoint (8, i/4-19), ATTR_CTRL_VAL, linshi);
			          	for(int j=0;j<8;j++)
			          	{
				            if(linshi[j]<0x40)	 linshi[j]=linshi[j]-0x30;
				         	else linshi[j]=linshi[j]-0x37;
			        	}
			           	Value_lmk04800[i]=linshi[0]*16+linshi[1];
			           	Value_lmk04800[i+1]=linshi[2]*16+linshi[3];
			           	Value_lmk04800[i+2]=linshi[4]*16+linshi[5];
			           	Value_lmk04800[i+3]=linshi[6]*16+linshi[7];
		       		}	
					 ArrayToFile (file_pathname, Value_lmk04800, VAL_INTEGER, 100, 1, VAL_GROUPS_TOGETHER, VAL_GROUPS_AS_COLUMNS, VAL_CONST_WIDTH, 10, VAL_ASCII, VAL_TRUNCATE);
					 }
				 break;
	}
	return 0;
}
int CVICALLBACK Load_lmk04800 (int panel, int control, int event,
		void *callbackData, int eventData1, int eventData2)
{
int Value_lmk04800[100];
char file_pathname[500]="\0";
unsigned char linshi_value[9]="\0";
	switch (event)
	{
		case EVENT_COMMIT:
				 FileSelectPopup ("c:\\Users\\asus\\Desktop\\寄存器", "*.*", "", "选择加载文件", VAL_SELECT_BUTTON, 0, 0, 1, 0, file_pathname);
				 if(strcmp(file_pathname,"")==0)	 ;  //判断路径名是否为空
				 else
				 {
				 FileToArray (file_pathname, Value_lmk04800, VAL_INTEGER, 100, 1, VAL_GROUPS_TOGETHER, VAL_GROUPS_AS_COLUMNS, VAL_ASCII);
				 for(int i=0;i<28;i=i+4)
			    {
			        linshi_value[0]=Value_lmk04800[i]/16;
			    	linshi_value[1]=Value_lmk04800[i]%16;
			        linshi_value[2]=Value_lmk04800[i+1]/16;
			    	linshi_value[3]=Value_lmk04800[i+1]%16;			        
					linshi_value[4]=Value_lmk04800[i+2]/16;
			    	linshi_value[5]=Value_lmk04800[i+2]%16;	
			        linshi_value[6]=Value_lmk04800[i+3]/16;
			    	linshi_value[7]=Value_lmk04800[i+3]%16;	
			    	for(int j=0;j<8;j++)
			    	{
				    	if(linshi_value[j]<10) linshi_value[j]+=0x30;
				    	else linshi_value[j]+=0x37;
		     		}
                	SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_4_lmk04800, MakePoint (2, i/4+2), ATTR_CTRL_VAL, linshi_value);
				}
		     	 for(int i=28;i<56;i=i+4)
			    {
			        linshi_value[0]=Value_lmk04800[i]/16;
			    	linshi_value[1]=Value_lmk04800[i]%16;
			        linshi_value[2]=Value_lmk04800[i+1]/16;
			    	linshi_value[3]=Value_lmk04800[i+1]%16;			        
					linshi_value[4]=Value_lmk04800[i+2]/16;
			    	linshi_value[5]=Value_lmk04800[i+2]%16;	
			        linshi_value[6]=Value_lmk04800[i+3]/16;
			    	linshi_value[7]=Value_lmk04800[i+3]%16;
			    	for(int j=0;j<8;j++)
			    	{
				    	if(linshi_value[j]<10) linshi_value[j]+=0x30;
				    	else linshi_value[j]+=0x37;
		     		}
                	SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_4_lmk04800, MakePoint (4, i/4-5), ATTR_CTRL_VAL, linshi_value);
				}
		     	 for(int i=56;i<84;i=i+4)
			    {
			        linshi_value[0]=Value_lmk04800[i]/16;
			    	linshi_value[1]=Value_lmk04800[i]%16;
			        linshi_value[2]=Value_lmk04800[i+1]/16;
			    	linshi_value[3]=Value_lmk04800[i+1]%16;			        
					linshi_value[4]=Value_lmk04800[i+2]/16;
			    	linshi_value[5]=Value_lmk04800[i+2]%16;	
			        linshi_value[6]=Value_lmk04800[i+3]/16;
			    	linshi_value[7]=Value_lmk04800[i+3]%16;	
			    	for(int j=0;j<8;j++)
			    	{
				    	if(linshi_value[j]<10) linshi_value[j]+=0x30;
				    	else linshi_value[j]+=0x37;
		     		}
                	SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_4_lmk04800, MakePoint (6, i/4-12), ATTR_CTRL_VAL, linshi_value);
				}
		     	 for(int i=84;i<100;i=i+4)
			    {
			        linshi_value[0]=Value_lmk04800[i]/16;
			    	linshi_value[1]=Value_lmk04800[i]%16;
			        linshi_value[2]=Value_lmk04800[i+1]/16;
			    	linshi_value[3]=Value_lmk04800[i+1]%16;			        
					linshi_value[4]=Value_lmk04800[i+2]/16;
			    	linshi_value[5]=Value_lmk04800[i+2]%16;	
			        linshi_value[6]=Value_lmk04800[i+3]/16;
			    	linshi_value[7]=Value_lmk04800[i+3]%16;	
			    	for(int j=0;j<8;j++)
			    	{
				    	if(linshi_value[j]<10) linshi_value[j]+=0x30;
				    	else linshi_value[j]+=0x37;
		     		}
                	SetTableCellAttribute (tabhandle_lmk04800, TABPANEL_4_lmk04800, MakePoint (8, i/4-19), ATTR_CTRL_VAL, linshi_value);
				}
				 }
				 break;
	}
	return 0;
}
