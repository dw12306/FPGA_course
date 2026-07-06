#include <cvirte.h>		
#include <userint.h>
#include "my2.h"
#include "CyUSBfp.h" 
static int panelHandle;
//static	CyUSB_USBDeviceList *device_list;

//static CyUSB_CyFX3Device device_fx3;
  //     CyUSB_FX3_FWDWNLOAD_ERROR_CODE return_value;
//char *file_name="CyBootProgrammer.img";
      // CyUSB_USB_DEVICE_DESCRIPTOR device_description;

int main (int argc, char *argv[])
{
	CyUSB_USBDeviceList device_list;
	unsigned char device_mask;          
	if (InitCVIRTE (0, argv, 0) == 0)
		return -1;	/* out of memory */
	if ((panelHandle = LoadPanel (0, "my2.uir", PANEL)) < 0)
		return -1;
	Initialize_CyUSB ();
//CyUSB_CyFX3Device_DownloadFw (device_fx3, file_name, 0x1, &return_value, 0);
	CyUSB_CyConst__Get__DEVICES_CYUSB (&device_mask, 0);
	CyUSB_USBDeviceList__Create (&device_list, device_mask, 0);

	DisplayPanel (panelHandle);
	RunUserInterface ();
	DiscardPanel (panelHandle);
	// CDotNetDiscardHandle(device_list);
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

int CVICALLBACK Quit (int panel, int control, int event,
		void *callbackData, int eventData1, int eventData2)
{
	switch (event)
	{
		case EVENT_COMMIT:
			QuitUserInterface (0);
			break;
	}
	return 0;
}

int CVICALLBACK Acquire_descriptor (int panel, int control, int event,
		void *callbackData, int eventData1, int eventData2)
{
	unsigned char dev_bLength;
	switch (event)
	{
		case EVENT_COMMIT:
			
	//CyUSB_USB_DEVICE_DESCRIPTOR__Get__bLength (dev_des, &dev_bLength, 0);
			

			break;
	}
	return 0;
}

int CVICALLBACK Clear_text (int panel, int control, int event,
		void *callbackData, int eventData1, int eventData2)
{
	switch (event)
	{
		case EVENT_COMMIT:

			break;
	}
	return 0;
}

int CVICALLBACK transmit (int panel, int control, int event,
		void *callbackData, int eventData1, int eventData2)
{
	switch (event)
	{
		case EVENT_COMMIT:

			break;
	}
	return 0;
}

int CVICALLBACK receive (int panel, int control, int event,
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
}

void CVICALLBACK dwonl_flash (int menuBar, int menuItem, void *callbackData,
		int panel)
{
}

void CVICALLBACK downl_eeprom (int menuBar, int menuItem, void *callbackData,
		int panel)
{
}
