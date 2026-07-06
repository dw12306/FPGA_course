#include "CyUSBfp.h"
#include <cvirte.h>		
#include <userint.h>
#include "my2.h"

static int tabhandle_x92aa001;
static int tabhandle_lmk04800;
static int tabhandle_ads4249;
static int tabhandle_AD9783;
static int tabhandle_AD9552;
static int tabhandle_downloadpicture;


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
	CyUSB_CyConst__Get__DEVICES_CYUSB (&device_mask, 0);
	CyUSB_USBDeviceList__Create (&device_list, device_mask, 0);
	CyUSB_USBDeviceList_Get_Item (device_list, 0, &my_usbdevice, 0);
	my_cyusbdevice=(CyUSB_CyUSBDevice)my_usbdevice;
	my_fx3=(CyUSB_CyFX3Device)my_cyusbdevice;
  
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
			
			CyUSB_CyConst__Get__DEVICES_CYUSB (&device_mask, 0);
        	CyUSB_USBDeviceList__Create (&device_list, device_mask, 0);
        	CyUSB_USBDeviceList_Get_Item (device_list, 0, &my_usbdevice, 0);
        	my_cyusbdevice=(CyUSB_CyUSBDevice)my_usbdevice;
        	my_fx3=(CyUSB_CyFX3Device)my_cyusbdevice;
        	CyUSB_CyUSBDevice__Get__BulkOutEndPt (my_cyusbdevice, &my_cybulk_outendpoint, 0);
			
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
				if(xfer_data_out_returnvalue==1) 
			}
		  
			break;
	}
	return 0;
}

int CVICALLBACK choose_AD9552 (int panel, int control, int event,
		void *callbackData, int eventData1, int eventData2)
{
	switch (event)
	{
		case EVENT_COMMIT:
			

			break;
	}
	return 0;
}

int CVICALLBACK modify_AD9552 (int panel, int control, int event,
		void *callbackData, int eventData1, int eventData2)
{
	switch (event)
	{
		case EVENT_COMMIT:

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
