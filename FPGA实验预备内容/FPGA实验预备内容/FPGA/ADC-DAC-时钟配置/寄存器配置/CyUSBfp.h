// CVI wrapper header file for .NET assembly: CyUSB, Version=1.2.1.0, Culture=neutral, PublicKeyToken=01f1d2b6c851ae92
//
// This is specified by the '__assemblyName' constant in the generated source file.
// If there are multiple versions of this assembly, and you want .NET to determine 
// the appropriate one to load, then you can remove the version, culture, and public 
// key token information from the constant and just specify the name of the assembly.
//
// Other assemblies referenced by the target assembly:
// Name: mscorlib, Location: C:\Windows\Microsoft.NET\Framework\v2.0.50727\mscorlib.dll
// Name: System.Windows.Forms, Location: C:\Windows\assembly\GAC_MSIL\System.Windows.Forms\2.0.0.0__b77a5c561934e089\System.Windows.Forms.dll
//
// If any assembly, including the target assembly, is not installed in the
// Global Assembly Cache (GAC) or in the application directory, and the wrapper
// code needs to load the assembly to convert types like arrays and enums, then
// you must register the path of the assembly with the CVI .NET library by
// calling CDotNetRegisterAssemblyPath before calling the wrapper code.
//
// Types exposed by the target assembly but defined in other assemblies:
// CVI name: System_IAsyncResult, .NET name: System.IAsyncResult, Assembly: mscorlib, Module: Global Assembly Cache
// CVI name: System_AsyncCallback, .NET name: System.AsyncCallback, Assembly: mscorlib, Module: Global Assembly Cache
// CVI name: System_Collections_IEnumerator, .NET name: System.Collections.IEnumerator, Assembly: mscorlib, Module: Global Assembly Cache
// CVI name: System_IO_FileStream, .NET name: System.IO.FileStream, Assembly: mscorlib, Module: Global Assembly Cache
// CVI name: System_Reflection_MethodInfo, .NET name: System.Reflection.MethodInfo, Assembly: mscorlib, Module: Global Assembly Cache
// CVI name: System_Runtime_Serialization_SerializationInfo, .NET name: System.Runtime.Serialization.SerializationInfo, Assembly: mscorlib, Module: Global Assembly Cache
// CVI name: System_Runtime_Serialization_StreamingContext, .NET name: System.Runtime.Serialization.StreamingContext, Assembly: mscorlib, Module: Global Assembly Cache
// CVI name: System_EventHandler, .NET name: System.EventHandler, Assembly: mscorlib, Module: Global Assembly Cache
// CVI name: System_Delegate, .NET name: System.Delegate, Assembly: mscorlib, Module: Global Assembly Cache
// CVI name: System_Windows_Forms_TreeNode, .NET name: System.Windows.Forms.TreeNode, Assembly: System.Windows.Forms, Module: Global Assembly Cache
// CVI name: System_Collections_ArrayList, .NET name: System.Collections.ArrayList, Assembly: mscorlib, Module: Global Assembly Cache

#include <cvidotnet.h>

#ifdef __cplusplus
extern "C" {
#endif

// Type definitions
typedef struct __CyUSB_OVERLAPPED * CyUSB_OVERLAPPED;
typedef struct __CyUSB_USB_DEVICE_DESCRIPTOR * CyUSB_USB_DEVICE_DESCRIPTOR;
typedef struct __CyUSB_USB_CONFIGURATION_DESCRIPTOR * CyUSB_USB_CONFIGURATION_DESCRIPTOR;
typedef struct __CyUSB_USB_BOS_DESCRIPTOR * CyUSB_USB_BOS_DESCRIPTOR;
typedef struct __CyUSB_USB_BOS_USB20_DEVICE_EXTENSION * CyUSB_USB_BOS_USB20_DEVICE_EXTENSION;
typedef struct __CyUSB_USB_BOS_SS_DEVICE_CAPABILITY * CyUSB_USB_BOS_SS_DEVICE_CAPABILITY;
typedef struct __CyUSB_USB_BOS_CONTAINER_ID * CyUSB_USB_BOS_CONTAINER_ID;
typedef struct __CyUSB_USB_BOS_CONTAINER_ID__ContainerID_e__FixedBuffer0 * CyUSB_USB_BOS_CONTAINER_ID__ContainerID_e__FixedBuffer0;
typedef struct __CyUSB_USB_INTERFACE_DESCRIPTOR * CyUSB_USB_INTERFACE_DESCRIPTOR;
typedef struct __CyUSB_ISO_PKT_INFO * CyUSB_ISO_PKT_INFO;
typedef struct __CyUSB_HIDD_ATTRIBUTES * CyUSB_HIDD_ATTRIBUTES;
typedef struct __CyUSB_HIDP_CAPS * CyUSB_HIDP_CAPS;
typedef struct __CyUSB_HIDP_BTN_VAL_CAPS * CyUSB_HIDP_BTN_VAL_CAPS;
typedef struct __CyUSB_HID_DATA * CyUSB_HID_DATA;
typedef struct __CyUSB_CyConst * CyUSB_CyConst;
typedef struct __CyUSB_App_PnP_Callback * CyUSB_App_PnP_Callback;
typedef struct __System_Reflection_MethodInfo * System_Reflection_MethodInfo;
typedef struct __System_AsyncCallback * System_AsyncCallback;
typedef struct __System_IAsyncResult * System_IAsyncResult;
typedef struct __System_Runtime_Serialization_SerializationInfo * System_Runtime_Serialization_SerializationInfo;
typedef struct __System_Runtime_Serialization_StreamingContext * System_Runtime_Serialization_StreamingContext;
typedef struct __System_Delegate * System_Delegate;
typedef struct __CyUSB_CyUSBEndPoint * CyUSB_CyUSBEndPoint;
typedef struct __System_Windows_Forms_TreeNode * System_Windows_Forms_TreeNode;
typedef struct __CyUSB_CyControlEndPoint * CyUSB_CyControlEndPoint;
typedef struct __CyUSB_CyIsocEndPoint * CyUSB_CyIsocEndPoint;
typedef struct __CyUSB_CyBulkEndPoint * CyUSB_CyBulkEndPoint;
typedef struct __CyUSB_CyInterruptEndPoint * CyUSB_CyInterruptEndPoint;
typedef struct __CyUSB_USBDevice * CyUSB_USBDevice;
typedef struct __CyUSB_CyUSBDevice * CyUSB_CyUSBDevice;
typedef struct __CyUSB_CyFX2Device * CyUSB_CyFX2Device;
typedef struct __System_IO_FileStream * System_IO_FileStream;
typedef struct __CyUSB_CyFX3Device * CyUSB_CyFX3Device;
typedef struct __CyUSB_CyHidDevice * CyUSB_CyHidDevice;
typedef struct __CyUSB_CyHidReport * CyUSB_CyHidReport;
typedef struct __CyUSB_CyHidButton * CyUSB_CyHidButton;
typedef struct __CyUSB_CyHidValue * CyUSB_CyHidValue;
typedef struct __CyUSB_TTransaction * CyUSB_TTransaction;
typedef struct __CyUSB_CyUSBBOS * CyUSB_CyUSBBOS;
typedef struct __CyUSB_InvalidDeviceCapability * CyUSB_InvalidDeviceCapability;
typedef struct __CyUSB_CyBOS_USB20_DEVICE_EXT * CyUSB_CyBOS_USB20_DEVICE_EXT;
typedef struct __CyUSB_CyBOS_SS_DEVICE_CAPABILITY * CyUSB_CyBOS_SS_DEVICE_CAPABILITY;
typedef struct __CyUSB_CyBOS_CONTAINER_ID * CyUSB_CyBOS_CONTAINER_ID;
typedef struct __CyUSB_CyUSBConfig * CyUSB_CyUSBConfig;
typedef struct __CyUSB_CyUSBInterfaceContainer * CyUSB_CyUSBInterfaceContainer;
typedef struct __CyUSB_CyUSBInterface * CyUSB_CyUSBInterface;
typedef struct __CyUSB_CyUSBStorDevice * CyUSB_CyUSBStorDevice;
typedef struct __CyUSB_PInvoke * CyUSB_PInvoke;
typedef struct __CyUSB_USBDeviceList * CyUSB_USBDeviceList;
typedef struct __System_EventHandler * System_EventHandler;
typedef struct __System_Collections_IEnumerator * System_Collections_IEnumerator;
typedef struct __CyUSB_USBEventArgs * CyUSB_USBEventArgs;
typedef struct __CyUSB_Util * CyUSB_Util;
typedef struct __System_Collections_ArrayList * System_Collections_ArrayList;

// C wrapper for enumeration type CyUSB.HIDP_REPORT_TYPE
#ifndef CyUSB_HIDP_REPORT_TYPE_DEFINED
#define CyUSB_HIDP_REPORT_TYPE_DEFINED
typedef enum CyUSB_HIDP_REPORT_TYPE
{
	CyUSB_HIDP_REPORT_TYPE_HidP_Input = 0x0,
	CyUSB_HIDP_REPORT_TYPE_HidP_Output = 0x1,
	CyUSB_HIDP_REPORT_TYPE_HidP_Feature = 0x2,
} CyUSB_HIDP_REPORT_TYPE;
#endif // CyUSB_HIDP_REPORT_TYPE_DEFINED

// C wrapper for enumeration type CyUSB.XMODE
#ifndef CyUSB_XMODE_DEFINED
#define CyUSB_XMODE_DEFINED
typedef enum CyUSB_XMODE
{
	CyUSB_XMODE_DIRECT = 0x0,
	CyUSB_XMODE_BUFFERED = 0x1,
} CyUSB_XMODE;
#endif // CyUSB_XMODE_DEFINED

// C wrapper for enumeration type CyUSB.FX3_FWDWNLOAD_MEDIA_TYPE
#ifndef CyUSB_FX3_FWDWNLOAD_MEDIA_TYPE_DEFINED
#define CyUSB_FX3_FWDWNLOAD_MEDIA_TYPE_DEFINED
typedef enum CyUSB_FX3_FWDWNLOAD_MEDIA_TYPE
{
	CyUSB_FX3_FWDWNLOAD_MEDIA_TYPE_RAM = 0x1,
	CyUSB_FX3_FWDWNLOAD_MEDIA_TYPE_I2CE2PROM = 0x2,
	CyUSB_FX3_FWDWNLOAD_MEDIA_TYPE_SPIFLASH = 0x3,
} CyUSB_FX3_FWDWNLOAD_MEDIA_TYPE;
#endif // CyUSB_FX3_FWDWNLOAD_MEDIA_TYPE_DEFINED

// C wrapper for enumeration type CyUSB.FX3_FWDWNLOAD_ERROR_CODE
#ifndef CyUSB_FX3_FWDWNLOAD_ERROR_CODE_DEFINED
#define CyUSB_FX3_FWDWNLOAD_ERROR_CODE_DEFINED
typedef enum CyUSB_FX3_FWDWNLOAD_ERROR_CODE
{
	CyUSB_FX3_FWDWNLOAD_ERROR_CODE_SUCCESS = 0x0,
	CyUSB_FX3_FWDWNLOAD_ERROR_CODE_FAILED = 0x1,
	CyUSB_FX3_FWDWNLOAD_ERROR_CODE_INVALID_MEDIA_TYPE = 0x2,
	CyUSB_FX3_FWDWNLOAD_ERROR_CODE_INVALID_FWSIGNATURE = 0x3,
	CyUSB_FX3_FWDWNLOAD_ERROR_CODE_DEVICE_CREATE_FAILED = 0x4,
	CyUSB_FX3_FWDWNLOAD_ERROR_CODE_INCORRECT_IMAGE_LENGTH = 0x5,
	CyUSB_FX3_FWDWNLOAD_ERROR_CODE_INVALID_FILE = 0x6,
	CyUSB_FX3_FWDWNLOAD_ERROR_CODE_SPILASH_ERASE_FAILED = 0x7,
	CyUSB_FX3_FWDWNLOAD_ERROR_CODE_CORRUPT_FIRMWARE_IMAGE_FILE = 0x8,
	CyUSB_FX3_FWDWNLOAD_ERROR_CODE_EXCEED_IMAGE_LENGTH = 0x9,
	CyUSB_FX3_FWDWNLOAD_ERROR_CODE_I2CE2PROM_UNKNOWN_I2C_SIZE = 0xa,
} CyUSB_FX3_FWDWNLOAD_ERROR_CODE;
#endif // CyUSB_FX3_FWDWNLOAD_ERROR_CODE_DEFINED


typedef int (CVICALLBACK * CyUSB_App_PnP_Callback__Callback_t)(void * callbackData,
		void * pnpEvent,
		void * hRemovedDevice);


// Global Functions
int CVIFUNC Initialize_CyUSB(void);
int CVIFUNC Close_CyUSB(void);

// Type: CyUSB.OVERLAPPED
int CVIFUNC CyUSB_OVERLAPPED__Create(
	CyUSB_OVERLAPPED * __instance,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_OVERLAPPED__Get__Internal(
	CyUSB_OVERLAPPED __instance,
	void ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_OVERLAPPED__Set__Internal(
	CyUSB_OVERLAPPED __instance,
	void * Internal,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_OVERLAPPED__Get__InternalHigh(
	CyUSB_OVERLAPPED __instance,
	void ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_OVERLAPPED__Set__InternalHigh(
	CyUSB_OVERLAPPED __instance,
	void * InternalHigh,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_OVERLAPPED__Get__UnionPointerOffsetLow(
	CyUSB_OVERLAPPED __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_OVERLAPPED__Set__UnionPointerOffsetLow(
	CyUSB_OVERLAPPED __instance,
	unsigned int UnionPointerOffsetLow,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_OVERLAPPED__Get__UnionPointerOffsetHigh(
	CyUSB_OVERLAPPED __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_OVERLAPPED__Set__UnionPointerOffsetHigh(
	CyUSB_OVERLAPPED __instance,
	unsigned int UnionPointerOffsetHigh,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_OVERLAPPED__Get__hEvent(
	CyUSB_OVERLAPPED __instance,
	void ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_OVERLAPPED__Set__hEvent(
	CyUSB_OVERLAPPED __instance,
	void * hEvent,
	CDotNetHandle * __exception);

// Type: CyUSB.USB_DEVICE_DESCRIPTOR
int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Create(
	CyUSB_USB_DEVICE_DESCRIPTOR * __instance,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Get__bLength(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Set__bLength(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char bLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Get__bDescriptorType(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Set__bDescriptorType(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char bDescriptorType,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Get__bcdUSB(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Set__bcdUSB(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned short bcdUSB,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Get__bDeviceClass(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Set__bDeviceClass(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char bDeviceClass,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Get__bDeviceSubClass(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Set__bDeviceSubClass(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char bDeviceSubClass,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Get__bDeviceProtocol(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Set__bDeviceProtocol(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char bDeviceProtocol,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Get__bMaxPacketSize0(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Set__bMaxPacketSize0(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char bMaxPacketSize0,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Get__idVendor(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Set__idVendor(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned short idVendor,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Get__idProduct(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Set__idProduct(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned short idProduct,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Get__bcdDevice(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Set__bcdDevice(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned short bcdDevice,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Get__iManufacturer(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Set__iManufacturer(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char iManufacturer,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Get__iProduct(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Set__iProduct(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char iProduct,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Get__iSerialNumber(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Set__iSerialNumber(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char iSerialNumber,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Get__bNumConfigurations(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Set__bNumConfigurations(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char bNumConfigurations,
	CDotNetHandle * __exception);

// Type: CyUSB.USB_CONFIGURATION_DESCRIPTOR
int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Create(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR * __instance,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Get__bLength(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Set__bLength(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR __instance,
	unsigned char bLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Get__bDescriptorType(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Set__bDescriptorType(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR __instance,
	unsigned char bDescriptorType,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Get__wTotalLength(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Set__wTotalLength(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR __instance,
	unsigned short wTotalLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Get__bNumInterfaces(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Set__bNumInterfaces(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR __instance,
	unsigned char bNumInterfaces,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Get__bConfigurationValue(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Set__bConfigurationValue(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR __instance,
	unsigned char bConfigurationValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Get__iConfiguration(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Set__iConfiguration(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR __instance,
	unsigned char iConfiguration,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Get__bmAttributes(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Set__bmAttributes(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR __instance,
	unsigned char bmAttributes,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Get__MaxPower(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Set__MaxPower(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR __instance,
	unsigned char MaxPower,
	CDotNetHandle * __exception);

// Type: CyUSB.USB_BOS_DESCRIPTOR
int CVIFUNC CyUSB_USB_BOS_DESCRIPTOR__Create(
	CyUSB_USB_BOS_DESCRIPTOR * __instance,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_DESCRIPTOR__Get__bLength(
	CyUSB_USB_BOS_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_DESCRIPTOR__Set__bLength(
	CyUSB_USB_BOS_DESCRIPTOR __instance,
	unsigned char bLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_DESCRIPTOR__Get__bDescriptorType(
	CyUSB_USB_BOS_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_DESCRIPTOR__Set__bDescriptorType(
	CyUSB_USB_BOS_DESCRIPTOR __instance,
	unsigned char bDescriptorType,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_DESCRIPTOR__Get__wToatalLength(
	CyUSB_USB_BOS_DESCRIPTOR __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_DESCRIPTOR__Set__wToatalLength(
	CyUSB_USB_BOS_DESCRIPTOR __instance,
	unsigned short wToatalLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_DESCRIPTOR__Get__bNumDeviceCaps(
	CyUSB_USB_BOS_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_DESCRIPTOR__Set__bNumDeviceCaps(
	CyUSB_USB_BOS_DESCRIPTOR __instance,
	unsigned char bNumDeviceCaps,
	CDotNetHandle * __exception);

// Type: CyUSB.USB_BOS_USB20_DEVICE_EXTENSION
int CVIFUNC CyUSB_USB_BOS_USB20_DEVICE_EXTENSION__Create(
	CyUSB_USB_BOS_USB20_DEVICE_EXTENSION * __instance,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_USB20_DEVICE_EXTENSION__Get__bLength(
	CyUSB_USB_BOS_USB20_DEVICE_EXTENSION __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_USB20_DEVICE_EXTENSION__Set__bLength(
	CyUSB_USB_BOS_USB20_DEVICE_EXTENSION __instance,
	unsigned char bLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_USB20_DEVICE_EXTENSION__Get__bDescriptorType(
	CyUSB_USB_BOS_USB20_DEVICE_EXTENSION __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_USB20_DEVICE_EXTENSION__Set__bDescriptorType(
	CyUSB_USB_BOS_USB20_DEVICE_EXTENSION __instance,
	unsigned char bDescriptorType,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_USB20_DEVICE_EXTENSION__Get__bDevCapabilityType(
	CyUSB_USB_BOS_USB20_DEVICE_EXTENSION __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_USB20_DEVICE_EXTENSION__Set__bDevCapabilityType(
	CyUSB_USB_BOS_USB20_DEVICE_EXTENSION __instance,
	unsigned char bDevCapabilityType,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_USB20_DEVICE_EXTENSION__Get__bmAttribute(
	CyUSB_USB_BOS_USB20_DEVICE_EXTENSION __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_USB20_DEVICE_EXTENSION__Set__bmAttribute(
	CyUSB_USB_BOS_USB20_DEVICE_EXTENSION __instance,
	unsigned int bmAttribute,
	CDotNetHandle * __exception);

// Type: CyUSB.USB_BOS_SS_DEVICE_CAPABILITY
int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Create(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY * __instance,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Get__bLength(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Set__bLength(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char bLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Get__bDescriptorType(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Set__bDescriptorType(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char bDescriptorType,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Get__bDevCapabilityType(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Set__bDevCapabilityType(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char bDevCapabilityType,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Get__bmAttribute(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Set__bmAttribute(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char bmAttribute,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Get__wSpeedsSuported(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Set__wSpeedsSuported(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY __instance,
	unsigned short wSpeedsSuported,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Get__bFunctionalitySupporte(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Set__bFunctionalitySupporte(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char bFunctionalitySupporte,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Get__bU1DevExitLat(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Set__bU1DevExitLat(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char bU1DevExitLat,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Get__bU2DevExitLat(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Set__bU2DevExitLat(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY __instance,
	unsigned short bU2DevExitLat,
	CDotNetHandle * __exception);

// Type: CyUSB.USB_BOS_CONTAINER_ID
int CVIFUNC CyUSB_USB_BOS_CONTAINER_ID__Create(
	CyUSB_USB_BOS_CONTAINER_ID * __instance,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_CONTAINER_ID__Get__bLength(
	CyUSB_USB_BOS_CONTAINER_ID __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_CONTAINER_ID__Set__bLength(
	CyUSB_USB_BOS_CONTAINER_ID __instance,
	unsigned char bLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_CONTAINER_ID__Get__bDescriptorType(
	CyUSB_USB_BOS_CONTAINER_ID __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_CONTAINER_ID__Set__bDescriptorType(
	CyUSB_USB_BOS_CONTAINER_ID __instance,
	unsigned char bDescriptorType,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_CONTAINER_ID__Get__bDevCapabilityType(
	CyUSB_USB_BOS_CONTAINER_ID __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_CONTAINER_ID__Set__bDevCapabilityType(
	CyUSB_USB_BOS_CONTAINER_ID __instance,
	unsigned char bDevCapabilityType,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_CONTAINER_ID__Get__bReserved(
	CyUSB_USB_BOS_CONTAINER_ID __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_CONTAINER_ID__Set__bReserved(
	CyUSB_USB_BOS_CONTAINER_ID __instance,
	unsigned char bReserved,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_CONTAINER_ID__Get__ContainerID(
	CyUSB_USB_BOS_CONTAINER_ID __instance,
	CyUSB_USB_BOS_CONTAINER_ID__ContainerID_e__FixedBuffer0 * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_CONTAINER_ID__Set__ContainerID(
	CyUSB_USB_BOS_CONTAINER_ID __instance,
	CyUSB_USB_BOS_CONTAINER_ID__ContainerID_e__FixedBuffer0 ContainerID,
	CDotNetHandle * __exception);

// Type: CyUSB.USB_BOS_CONTAINER_ID+<ContainerID>e__FixedBuffer0
int CVIFUNC CyUSB_USB_BOS_CONTAINER_ID__ContainerID_e__FixedBuffer0__Create(
	CyUSB_USB_BOS_CONTAINER_ID__ContainerID_e__FixedBuffer0 * __instance,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_CONTAINER_ID__ContainerID_e__FixedBuffer0__Get__FixedElementField(
	CyUSB_USB_BOS_CONTAINER_ID__ContainerID_e__FixedBuffer0 __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_BOS_CONTAINER_ID__ContainerID_e__FixedBuffer0__Set__FixedElementField(
	CyUSB_USB_BOS_CONTAINER_ID__ContainerID_e__FixedBuffer0 __instance,
	unsigned char FixedElementField,
	CDotNetHandle * __exception);

// Type: CyUSB.USB_INTERFACE_DESCRIPTOR
int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Create(
	CyUSB_USB_INTERFACE_DESCRIPTOR * __instance,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Get__bLength(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Set__bLength(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char bLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Get__bDescriptorType(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Set__bDescriptorType(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char bDescriptorType,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Get__bInterfaceNumber(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Set__bInterfaceNumber(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char bInterfaceNumber,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Get__bAlternateSetting(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Set__bAlternateSetting(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char bAlternateSetting,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Get__bNumEndpoints(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Set__bNumEndpoints(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char bNumEndpoints,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Get__bInterfaceClass(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Set__bInterfaceClass(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char bInterfaceClass,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Get__bInterfaceSubClass(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Set__bInterfaceSubClass(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char bInterfaceSubClass,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Get__bInterfaceProtocol(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Set__bInterfaceProtocol(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char bInterfaceProtocol,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Get__iInterface(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Set__iInterface(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char iInterface,
	CDotNetHandle * __exception);

// Type: CyUSB.ISO_PKT_INFO
int CVIFUNC CyUSB_ISO_PKT_INFO__Create(
	CyUSB_ISO_PKT_INFO * __instance,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_ISO_PKT_INFO__Get__Status(
	CyUSB_ISO_PKT_INFO __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_ISO_PKT_INFO__Set__Status(
	CyUSB_ISO_PKT_INFO __instance,
	unsigned int Status,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_ISO_PKT_INFO__Get__Length(
	CyUSB_ISO_PKT_INFO __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_ISO_PKT_INFO__Set__Length(
	CyUSB_ISO_PKT_INFO __instance,
	unsigned int Length,
	CDotNetHandle * __exception);

// Type: CyUSB.HIDD_ATTRIBUTES
int CVIFUNC CyUSB_HIDD_ATTRIBUTES__Create(
	CyUSB_HIDD_ATTRIBUTES * __instance,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDD_ATTRIBUTES__Get__size(
	CyUSB_HIDD_ATTRIBUTES __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDD_ATTRIBUTES__Set__size(
	CyUSB_HIDD_ATTRIBUTES __instance,
	unsigned int size,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDD_ATTRIBUTES__Get__VendorID(
	CyUSB_HIDD_ATTRIBUTES __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDD_ATTRIBUTES__Set__VendorID(
	CyUSB_HIDD_ATTRIBUTES __instance,
	unsigned short VendorID,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDD_ATTRIBUTES__Get__ProductID(
	CyUSB_HIDD_ATTRIBUTES __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDD_ATTRIBUTES__Set__ProductID(
	CyUSB_HIDD_ATTRIBUTES __instance,
	unsigned short ProductID,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDD_ATTRIBUTES__Get__VersionNumber(
	CyUSB_HIDD_ATTRIBUTES __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDD_ATTRIBUTES__Set__VersionNumber(
	CyUSB_HIDD_ATTRIBUTES __instance,
	unsigned short VersionNumber,
	CDotNetHandle * __exception);

// Type: CyUSB.HIDP_CAPS
int CVIFUNC CyUSB_HIDP_CAPS__Create(
	CyUSB_HIDP_CAPS * __instance,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Get__Usage(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Set__Usage(
	CyUSB_HIDP_CAPS __instance,
	unsigned short Usage,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Get__UsagePage(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Set__UsagePage(
	CyUSB_HIDP_CAPS __instance,
	unsigned short UsagePage,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Get__InputReportByteLength(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Set__InputReportByteLength(
	CyUSB_HIDP_CAPS __instance,
	unsigned short InputReportByteLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Get__OutputReportByteLength(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Set__OutputReportByteLength(
	CyUSB_HIDP_CAPS __instance,
	unsigned short OutputReportByteLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Get__FeatureReportByteLength(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Set__FeatureReportByteLength(
	CyUSB_HIDP_CAPS __instance,
	unsigned short FeatureReportByteLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Get__R0(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Set__R0(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R0,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Get__R1(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Set__R1(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R1,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Get__R2(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Set__R2(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R2,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Get__R3(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Set__R3(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R3,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Get__R4(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Set__R4(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R4,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Get__R5(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Set__R5(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R5,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Get__R6(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Set__R6(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R6,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Get__R7(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Set__R7(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R7,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Get__R8(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Set__R8(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R8,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Get__R9(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Set__R9(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R9,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Get__R10(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Set__R10(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R10,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Get__R11(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Set__R11(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R11,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Get__R12(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Set__R12(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R12,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Get__R13(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Set__R13(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R13,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Get__R14(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Set__R14(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R14,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Get__R15(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Set__R15(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R15,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Get__R16(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Set__R16(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R16,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Get__NumberLinkCollectionNodes(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Set__NumberLinkCollectionNodes(
	CyUSB_HIDP_CAPS __instance,
	unsigned short NumberLinkCollectionNodes,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Get__NumberInputButtonCaps(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Set__NumberInputButtonCaps(
	CyUSB_HIDP_CAPS __instance,
	unsigned short NumberInputButtonCaps,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Get__NumberInputValueCaps(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Set__NumberInputValueCaps(
	CyUSB_HIDP_CAPS __instance,
	unsigned short NumberInputValueCaps,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Get__NumberInputDataIndices(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Set__NumberInputDataIndices(
	CyUSB_HIDP_CAPS __instance,
	unsigned short NumberInputDataIndices,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Get__NumberOutputButtonCaps(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Set__NumberOutputButtonCaps(
	CyUSB_HIDP_CAPS __instance,
	unsigned short NumberOutputButtonCaps,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Get__NumberOutputValueCaps(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Set__NumberOutputValueCaps(
	CyUSB_HIDP_CAPS __instance,
	unsigned short NumberOutputValueCaps,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Get__NumberOutputDataIndices(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Set__NumberOutputDataIndices(
	CyUSB_HIDP_CAPS __instance,
	unsigned short NumberOutputDataIndices,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Get__NumberFeatureButtonCaps(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Set__NumberFeatureButtonCaps(
	CyUSB_HIDP_CAPS __instance,
	unsigned short NumberFeatureButtonCaps,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Get__NumberFeatureValueCaps(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Set__NumberFeatureValueCaps(
	CyUSB_HIDP_CAPS __instance,
	unsigned short NumberFeatureValueCaps,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Get__NumberFeatureDataIndices(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_CAPS__Set__NumberFeatureDataIndices(
	CyUSB_HIDP_CAPS __instance,
	unsigned short NumberFeatureDataIndices,
	CDotNetHandle * __exception);

// Type: CyUSB.HIDP_BTN_VAL_CAPS
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Create(
	CyUSB_HIDP_BTN_VAL_CAPS * __instance,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__UsagePage(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__UsagePage(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short UsagePage,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__ReportID(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__ReportID(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned char ReportID,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__IsAlias(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__IsAlias(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned char IsAlias,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__BitField(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__BitField(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short BitField,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__LinkCollection(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__LinkCollection(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short LinkCollection,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__LinkUsage(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__LinkUsage(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short LinkUsage,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__LinkUsagePage(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__LinkUsagePage(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short LinkUsagePage,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__IsRange(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__IsRange(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned char IsRange,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__IsStringRange(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__IsStringRange(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned char IsStringRange,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__IsDesignatorRange(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__IsDesignatorRange(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned char IsDesignatorRange,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__IsAbsolute(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__IsAbsolute(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned char IsAbsolute,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__HasNull(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__HasNull(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned char HasNull,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__Reserved(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__Reserved(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned char Reserved,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__BitSize(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__BitSize(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short BitSize,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__ReportCount(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__ReportCount(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short ReportCount,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__R0(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__R0(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short R0,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__R1(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__R1(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short R1,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__R2(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__R2(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short R2,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__R3(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__R3(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short R3,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__R4(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__R4(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short R4,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__UnitsExp(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__UnitsExp(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned int UnitsExp,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__Units(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__Units(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned int Units,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__LogicalMin(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__LogicalMin(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	int LogicalMin,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__LogicalMax(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__LogicalMax(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	int LogicalMax,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__PhysicalMin(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__PhysicalMin(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	int PhysicalMin,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__PhysicalMax(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__PhysicalMax(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	int PhysicalMax,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__Usage(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__Usage(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short Usage,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__UsageMax(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__UsageMax(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short UsageMax,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__StringIndex(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__StringIndex(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short StringIndex,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__StringMax(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__StringMax(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short StringMax,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__DesignatorIndex(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__DesignatorIndex(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short DesignatorIndex,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__DesignatorMax(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__DesignatorMax(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short DesignatorMax,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__DataIndex(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__DataIndex(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short DataIndex,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__DataIndexMax(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__DataIndexMax(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short DataIndexMax,
	CDotNetHandle * __exception);

// Type: CyUSB.HID_DATA
int CVIFUNC CyUSB_HID_DATA__Create(
	CyUSB_HID_DATA * __instance,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HID_DATA__Get__IsButtonData(
	CyUSB_HID_DATA __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HID_DATA__Set__IsButtonData(
	CyUSB_HID_DATA __instance,
	unsigned char IsButtonData,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HID_DATA__Get__Reserved(
	CyUSB_HID_DATA __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HID_DATA__Set__Reserved(
	CyUSB_HID_DATA __instance,
	unsigned char Reserved,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HID_DATA__Get__UsagePage(
	CyUSB_HID_DATA __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HID_DATA__Set__UsagePage(
	CyUSB_HID_DATA __instance,
	unsigned short UsagePage,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HID_DATA__Get__Status(
	CyUSB_HID_DATA __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HID_DATA__Set__Status(
	CyUSB_HID_DATA __instance,
	unsigned int Status,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HID_DATA__Get__ReportID(
	CyUSB_HID_DATA __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HID_DATA__Set__ReportID(
	CyUSB_HID_DATA __instance,
	unsigned int ReportID,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HID_DATA__Get__IsDataSet(
	CyUSB_HID_DATA __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HID_DATA__Set__IsDataSet(
	CyUSB_HID_DATA __instance,
	unsigned char IsDataSet,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HID_DATA__Get__Usage(
	CyUSB_HID_DATA __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HID_DATA__Set__Usage(
	CyUSB_HID_DATA __instance,
	unsigned short Usage,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HID_DATA__Get__Value(
	CyUSB_HID_DATA __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HID_DATA__Set__Value(
	CyUSB_HID_DATA __instance,
	unsigned int Value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HID_DATA__Get__UsageMin(
	CyUSB_HID_DATA __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HID_DATA__Set__UsageMin(
	CyUSB_HID_DATA __instance,
	unsigned int UsageMin,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HID_DATA__Get__UsageMax(
	CyUSB_HID_DATA __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HID_DATA__Set__UsageMax(
	CyUSB_HID_DATA __instance,
	unsigned short UsageMax,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HID_DATA__Get__MaxUsageLength(
	CyUSB_HID_DATA __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HID_DATA__Set__MaxUsageLength(
	CyUSB_HID_DATA __instance,
	unsigned int MaxUsageLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HID_DATA__Get__Usages(
	CyUSB_HID_DATA __instance,
	unsigned short ** __returnValue,
	int * ____returnValueLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_HID_DATA__Set__Usages(
	CyUSB_HID_DATA __instance,
	unsigned short * Usages,
	int __UsagesLength,
	CDotNetHandle * __exception);

// Type: CyUSB.CyConst
int CVIFUNC CyUSB_CyConst_SetCustomerGUID(
	char * ClassGuid,
	char * DriverGuid,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyConst_SetClassGuid(
	char * ClassGuid,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyConst__Get__INVALID_HANDLE(
	void ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyConst__Set__INVALID_HANDLE(
	void * INVALID_HANDLE,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyConst__Get__OverlapSignalAllocSize(
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyConst__Set__OverlapSignalAllocSize(
	int OverlapSignalAllocSize,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyConst__Get__DBT_DEVICEARRIVAL(
	void ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyConst__Set__DBT_DEVICEARRIVAL(
	void * DBT_DEVICEARRIVAL,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyConst__Get__DBT_DEVICEREMOVECOMPLETE(
	void ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyConst__Set__DBT_DEVICEREMOVECOMPLETE(
	void * DBT_DEVICEREMOVECOMPLETE,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyConst__Get__TGT_DEVICE(
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyConst__Get__TGT_INTFC(
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyConst__Get__TGT_ENDPT(
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyConst__Get__TGT_OTHER(
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyConst__Get__REQ_STD(
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyConst__Get__REQ_CLASS(
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyConst__Get__REQ_VENDOR(
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyConst__Get__DIR_TO_DEVICE(
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyConst__Get__DIR_FROM_DEVICE(
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyConst__Get__DEVICES_CYUSB(
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyConst__Get__DEVICES_MSC(
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyConst__Get__DEVICES_HID(
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyConst__Get__INFINITE(
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyConst__Get__SINGLE_XFER_LEN(
	unsigned char * __returnValue,
	CDotNetHandle * __exception);

// Type: CyUSB.App_PnP_Callback
int CVIFUNC CyUSB_App_PnP_Callback__Create(
	CyUSB_App_PnP_Callback * __instance,
	CyUSB_App_PnP_Callback__Callback_t __userCallback,
	void * __userCallbackData,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_App_PnP_Callback_Get_Method(
	CyUSB_App_PnP_Callback __instance,
	System_Reflection_MethodInfo * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_App_PnP_Callback_Get_Target(
	CyUSB_App_PnP_Callback __instance,
	CDotNetHandle * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_App_PnP_Callback_Invoke(
	CyUSB_App_PnP_Callback __instance,
	void * pnpEvent,
	void * hRemovedDevice,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_App_PnP_Callback_BeginInvoke(
	CyUSB_App_PnP_Callback __instance,
	void * pnpEvent,
	void * hRemovedDevice,
	System_AsyncCallback callback,
	CDotNetHandle object,
	System_IAsyncResult * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_App_PnP_Callback_EndInvoke(
	CyUSB_App_PnP_Callback __instance,
	System_IAsyncResult result,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_App_PnP_Callback_GetObjectData(
	CyUSB_App_PnP_Callback __instance,
	System_Runtime_Serialization_SerializationInfo info,
	System_Runtime_Serialization_StreamingContext context,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_App_PnP_Callback_Equals(
	CyUSB_App_PnP_Callback __instance,
	CDotNetHandle obj,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_App_PnP_Callback_GetInvocationList(
	CyUSB_App_PnP_Callback __instance,
	System_Delegate ** __returnValue,
	int * ____returnValueLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_App_PnP_Callback_GetHashCode(
	CyUSB_App_PnP_Callback __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_App_PnP_Callback_DynamicInvoke(
	CyUSB_App_PnP_Callback __instance,
	CDotNetHandle * args,
	int __argsLength,
	CDotNetHandle * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_App_PnP_Callback_Clone(
	CyUSB_App_PnP_Callback __instance,
	CDotNetHandle * __returnValue,
	CDotNetHandle * __exception);

// Type: CyUSB.CyUSBEndPoint
int CVIFUNC CyUSB_CyUSBEndPoint_Get_hDevice(
	CyUSB_CyUSBEndPoint __instance,
	void ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint_Get_DscLen(
	CyUSB_CyUSBEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint_Get_DscType(
	CyUSB_CyUSBEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint_Get_Address(
	CyUSB_CyUSBEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint_Get_Attributes(
	CyUSB_CyUSBEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint_Get_MaxPktSize(
	CyUSB_CyUSBEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint_Get_Interval(
	CyUSB_CyUSBEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint_Get_SSDscLen(
	CyUSB_CyUSBEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint_Get_SSDscType(
	CyUSB_CyUSBEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint_Get_SSMaxBurst(
	CyUSB_CyUSBEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint_Get_SSBmAttribute(
	CyUSB_CyUSBEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint_Get_SSBytePerInterval(
	CyUSB_CyUSBEndPoint __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint_Get_TimeOut(
	CyUSB_CyUSBEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint_Set_TimeOut(
	CyUSB_CyUSBEndPoint __instance,
	unsigned int value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint_Get_UsbdStatus(
	CyUSB_CyUSBEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint_Get_NtStatus(
	CyUSB_CyUSBEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint_Get_BytesWritten(
	CyUSB_CyUSBEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint_Get_LastError(
	CyUSB_CyUSBEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint_Get_bIn(
	CyUSB_CyUSBEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint_Get_OverlapSignalAllocSize(
	CyUSB_CyUSBEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint_Get_XferMode(
	CyUSB_CyUSBEndPoint __instance,
	CyUSB_XMODE * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint_Set_XferMode(
	CyUSB_CyUSBEndPoint __instance,
	CyUSB_XMODE value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint_Get_Tree(
	CyUSB_CyUSBEndPoint __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint_Get_XferSize(
	CyUSB_CyUSBEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint_Set_XferSize(
	CyUSB_CyUSBEndPoint __instance,
	int value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint_ToString(
	CyUSB_CyUSBEndPoint __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint_XferData(
	CyUSB_CyUSBEndPoint __instance,
	unsigned char ** buf,
	int * __bufLength,
	int * len,
	int PacketMode,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint_XferData_1(
	CyUSB_CyUSBEndPoint __instance,
	unsigned char ** buf,
	int * __bufLength,
	int * len,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint_BeginDataXfer(
	CyUSB_CyUSBEndPoint __instance,
	unsigned char ** singleXfer,
	int * __singleXferLength,
	unsigned char ** buffer,
	int * __bufferLength,
	int * len,
	unsigned char ** ov,
	int * __ovLength,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint_FinishDataXfer(
	CyUSB_CyUSBEndPoint __instance,
	unsigned char ** singleXfer,
	int * __singleXferLength,
	unsigned char ** buffer,
	int * __bufferLength,
	int * len,
	unsigned char ** ov,
	int * __ovLength,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint_WaitForXfer(
	CyUSB_CyUSBEndPoint __instance,
	void * ovlapEvent,
	unsigned int tOut,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint_Reset(
	CyUSB_CyUSBEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint_Abort(
	CyUSB_CyUSBEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint__Get___xferMode(
	CyUSB_CyUSBEndPoint __instance,
	CyUSB_XMODE * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBEndPoint__Set___xferMode(
	CyUSB_CyUSBEndPoint __instance,
	CyUSB_XMODE _xferMode,
	CDotNetHandle * __exception);

// Type: CyUSB.CyControlEndPoint
int CVIFUNC CyUSB_CyControlEndPoint_Get_Target(
	CyUSB_CyControlEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Set_Target(
	CyUSB_CyControlEndPoint __instance,
	unsigned char value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Get_ReqType(
	CyUSB_CyControlEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Set_ReqType(
	CyUSB_CyControlEndPoint __instance,
	unsigned char value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Get_Direction(
	CyUSB_CyControlEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Set_Direction(
	CyUSB_CyControlEndPoint __instance,
	unsigned char value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Get_ReqCode(
	CyUSB_CyControlEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Set_ReqCode(
	CyUSB_CyControlEndPoint __instance,
	unsigned char value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Get_Value(
	CyUSB_CyControlEndPoint __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Set_Value(
	CyUSB_CyControlEndPoint __instance,
	unsigned short value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Get_Index(
	CyUSB_CyControlEndPoint __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Set_Index(
	CyUSB_CyControlEndPoint __instance,
	unsigned short value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Get_hDevice(
	CyUSB_CyControlEndPoint __instance,
	void ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Get_DscLen(
	CyUSB_CyControlEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Get_DscType(
	CyUSB_CyControlEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Get_Address(
	CyUSB_CyControlEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Get_Attributes(
	CyUSB_CyControlEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Get_MaxPktSize(
	CyUSB_CyControlEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Get_Interval(
	CyUSB_CyControlEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Get_SSDscLen(
	CyUSB_CyControlEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Get_SSDscType(
	CyUSB_CyControlEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Get_SSMaxBurst(
	CyUSB_CyControlEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Get_SSBmAttribute(
	CyUSB_CyControlEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Get_SSBytePerInterval(
	CyUSB_CyControlEndPoint __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Get_TimeOut(
	CyUSB_CyControlEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Set_TimeOut(
	CyUSB_CyControlEndPoint __instance,
	unsigned int value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Get_UsbdStatus(
	CyUSB_CyControlEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Get_NtStatus(
	CyUSB_CyControlEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Get_BytesWritten(
	CyUSB_CyControlEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Get_LastError(
	CyUSB_CyControlEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Get_bIn(
	CyUSB_CyControlEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Get_OverlapSignalAllocSize(
	CyUSB_CyControlEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Get_XferMode(
	CyUSB_CyControlEndPoint __instance,
	CyUSB_XMODE * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Set_XferMode(
	CyUSB_CyControlEndPoint __instance,
	CyUSB_XMODE value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Get_Tree(
	CyUSB_CyControlEndPoint __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Get_XferSize(
	CyUSB_CyControlEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Set_XferSize(
	CyUSB_CyControlEndPoint __instance,
	int value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Read(
	CyUSB_CyControlEndPoint __instance,
	unsigned char ** buf,
	int * __bufLength,
	int * len,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Write(
	CyUSB_CyControlEndPoint __instance,
	unsigned char ** buf,
	int * __bufLength,
	int * len,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_XferData(
	CyUSB_CyControlEndPoint __instance,
	unsigned char ** buf,
	int * __bufLength,
	int * len,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_ToString(
	CyUSB_CyControlEndPoint __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_XferData_1(
	CyUSB_CyControlEndPoint __instance,
	unsigned char ** buf,
	int * __bufLength,
	int * len,
	int PacketMode,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_XferData_2(
	CyUSB_CyControlEndPoint __instance,
	unsigned char ** buf,
	int * __bufLength,
	int * len,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_BeginDataXfer(
	CyUSB_CyControlEndPoint __instance,
	unsigned char ** singleXfer,
	int * __singleXferLength,
	unsigned char ** buffer,
	int * __bufferLength,
	int * len,
	unsigned char ** ov,
	int * __ovLength,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_FinishDataXfer(
	CyUSB_CyControlEndPoint __instance,
	unsigned char ** singleXfer,
	int * __singleXferLength,
	unsigned char ** buffer,
	int * __bufferLength,
	int * len,
	unsigned char ** ov,
	int * __ovLength,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_WaitForXfer(
	CyUSB_CyControlEndPoint __instance,
	void * ovlapEvent,
	unsigned int tOut,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Reset(
	CyUSB_CyControlEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint_Abort(
	CyUSB_CyControlEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint__Get___xferMode(
	CyUSB_CyControlEndPoint __instance,
	CyUSB_XMODE * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyControlEndPoint__Set___xferMode(
	CyUSB_CyControlEndPoint __instance,
	CyUSB_XMODE _xferMode,
	CDotNetHandle * __exception);

// Type: CyUSB.CyIsocEndPoint
int CVIFUNC CyUSB_CyIsocEndPoint_Get_hDevice(
	CyUSB_CyIsocEndPoint __instance,
	void ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_Get_DscLen(
	CyUSB_CyIsocEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_Get_DscType(
	CyUSB_CyIsocEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_Get_Address(
	CyUSB_CyIsocEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_Get_Attributes(
	CyUSB_CyIsocEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_Get_MaxPktSize(
	CyUSB_CyIsocEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_Get_Interval(
	CyUSB_CyIsocEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_Get_SSDscLen(
	CyUSB_CyIsocEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_Get_SSDscType(
	CyUSB_CyIsocEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_Get_SSMaxBurst(
	CyUSB_CyIsocEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_Get_SSBmAttribute(
	CyUSB_CyIsocEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_Get_SSBytePerInterval(
	CyUSB_CyIsocEndPoint __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_Get_TimeOut(
	CyUSB_CyIsocEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_Set_TimeOut(
	CyUSB_CyIsocEndPoint __instance,
	unsigned int value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_Get_UsbdStatus(
	CyUSB_CyIsocEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_Get_NtStatus(
	CyUSB_CyIsocEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_Get_BytesWritten(
	CyUSB_CyIsocEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_Get_LastError(
	CyUSB_CyIsocEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_Get_bIn(
	CyUSB_CyIsocEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_Get_OverlapSignalAllocSize(
	CyUSB_CyIsocEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_Get_XferMode(
	CyUSB_CyIsocEndPoint __instance,
	CyUSB_XMODE * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_Set_XferMode(
	CyUSB_CyIsocEndPoint __instance,
	CyUSB_XMODE value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_Get_Tree(
	CyUSB_CyIsocEndPoint __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_Get_XferSize(
	CyUSB_CyIsocEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_Set_XferSize(
	CyUSB_CyIsocEndPoint __instance,
	int value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_GetPktBlockSize(
	CyUSB_CyIsocEndPoint __instance,
	int len,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_GetPktCount(
	CyUSB_CyIsocEndPoint __instance,
	int len,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_XferData(
	CyUSB_CyIsocEndPoint __instance,
	unsigned char ** buf,
	int * __bufLength,
	int * len,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_XferData_1(
	CyUSB_CyIsocEndPoint __instance,
	unsigned char ** buf,
	int * __bufLength,
	int * len,
	CyUSB_ISO_PKT_INFO ** pktInfos,
	int * __pktInfosLength,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_BeginDataXfer(
	CyUSB_CyIsocEndPoint __instance,
	unsigned char ** singleXfer,
	int * __singleXferLength,
	unsigned char ** buffer,
	int * __bufferLength,
	int * len,
	unsigned char ** ov,
	int * __ovLength,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_FinishDataXfer(
	CyUSB_CyIsocEndPoint __instance,
	unsigned char ** singleXfer,
	int * __singleXferLength,
	unsigned char ** buffer,
	int * __bufferLength,
	int * len,
	unsigned char ** ov,
	int * __ovLength,
	CyUSB_ISO_PKT_INFO ** pktInfo,
	int * __pktInfoLength,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_ToString(
	CyUSB_CyIsocEndPoint __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_XferData_2(
	CyUSB_CyIsocEndPoint __instance,
	unsigned char ** buf,
	int * __bufLength,
	int * len,
	int PacketMode,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_FinishDataXfer_1(
	CyUSB_CyIsocEndPoint __instance,
	unsigned char ** singleXfer,
	int * __singleXferLength,
	unsigned char ** buffer,
	int * __bufferLength,
	int * len,
	unsigned char ** ov,
	int * __ovLength,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_WaitForXfer(
	CyUSB_CyIsocEndPoint __instance,
	void * ovlapEvent,
	unsigned int tOut,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_Reset(
	CyUSB_CyIsocEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint_Abort(
	CyUSB_CyIsocEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint__Get___xferMode(
	CyUSB_CyIsocEndPoint __instance,
	CyUSB_XMODE * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyIsocEndPoint__Set___xferMode(
	CyUSB_CyIsocEndPoint __instance,
	CyUSB_XMODE _xferMode,
	CDotNetHandle * __exception);

// Type: CyUSB.CyBulkEndPoint
int CVIFUNC CyUSB_CyBulkEndPoint_Get_hDevice(
	CyUSB_CyBulkEndPoint __instance,
	void ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint_Get_DscLen(
	CyUSB_CyBulkEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint_Get_DscType(
	CyUSB_CyBulkEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint_Get_Address(
	CyUSB_CyBulkEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint_Get_Attributes(
	CyUSB_CyBulkEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint_Get_MaxPktSize(
	CyUSB_CyBulkEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint_Get_Interval(
	CyUSB_CyBulkEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint_Get_SSDscLen(
	CyUSB_CyBulkEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint_Get_SSDscType(
	CyUSB_CyBulkEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint_Get_SSMaxBurst(
	CyUSB_CyBulkEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint_Get_SSBmAttribute(
	CyUSB_CyBulkEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint_Get_SSBytePerInterval(
	CyUSB_CyBulkEndPoint __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint_Get_TimeOut(
	CyUSB_CyBulkEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint_Set_TimeOut(
	CyUSB_CyBulkEndPoint __instance,
	unsigned int value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint_Get_UsbdStatus(
	CyUSB_CyBulkEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint_Get_NtStatus(
	CyUSB_CyBulkEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint_Get_BytesWritten(
	CyUSB_CyBulkEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint_Get_LastError(
	CyUSB_CyBulkEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint_Get_bIn(
	CyUSB_CyBulkEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint_Get_OverlapSignalAllocSize(
	CyUSB_CyBulkEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint_Get_XferMode(
	CyUSB_CyBulkEndPoint __instance,
	CyUSB_XMODE * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint_Set_XferMode(
	CyUSB_CyBulkEndPoint __instance,
	CyUSB_XMODE value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint_Get_Tree(
	CyUSB_CyBulkEndPoint __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint_Get_XferSize(
	CyUSB_CyBulkEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint_Set_XferSize(
	CyUSB_CyBulkEndPoint __instance,
	int value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint_ToString(
	CyUSB_CyBulkEndPoint __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint_XferData(
	CyUSB_CyBulkEndPoint __instance,
	unsigned char ** buf,
	int * __bufLength,
	int * len,
	int PacketMode,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint_XferData_1(
	CyUSB_CyBulkEndPoint __instance,
	unsigned char ** buf,
	int * __bufLength,
	int * len,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint_BeginDataXfer(
	CyUSB_CyBulkEndPoint __instance,
	unsigned char ** singleXfer,
	int * __singleXferLength,
	unsigned char ** buffer,
	int * __bufferLength,
	int * len,
	unsigned char ** ov,
	int * __ovLength,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint_FinishDataXfer(
	CyUSB_CyBulkEndPoint __instance,
	unsigned char ** singleXfer,
	int * __singleXferLength,
	unsigned char ** buffer,
	int * __bufferLength,
	int * len,
	unsigned char ** ov,
	int * __ovLength,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint_WaitForXfer(
	CyUSB_CyBulkEndPoint __instance,
	void * ovlapEvent,
	unsigned int tOut,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint_Reset(
	CyUSB_CyBulkEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint_Abort(
	CyUSB_CyBulkEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint__Get___xferMode(
	CyUSB_CyBulkEndPoint __instance,
	CyUSB_XMODE * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBulkEndPoint__Set___xferMode(
	CyUSB_CyBulkEndPoint __instance,
	CyUSB_XMODE _xferMode,
	CDotNetHandle * __exception);

// Type: CyUSB.CyInterruptEndPoint
int CVIFUNC CyUSB_CyInterruptEndPoint_Get_hDevice(
	CyUSB_CyInterruptEndPoint __instance,
	void ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint_Get_DscLen(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint_Get_DscType(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint_Get_Address(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint_Get_Attributes(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint_Get_MaxPktSize(
	CyUSB_CyInterruptEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint_Get_Interval(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint_Get_SSDscLen(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint_Get_SSDscType(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint_Get_SSMaxBurst(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint_Get_SSBmAttribute(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint_Get_SSBytePerInterval(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint_Get_TimeOut(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint_Set_TimeOut(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned int value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint_Get_UsbdStatus(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint_Get_NtStatus(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint_Get_BytesWritten(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint_Get_LastError(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint_Get_bIn(
	CyUSB_CyInterruptEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint_Get_OverlapSignalAllocSize(
	CyUSB_CyInterruptEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint_Get_XferMode(
	CyUSB_CyInterruptEndPoint __instance,
	CyUSB_XMODE * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint_Set_XferMode(
	CyUSB_CyInterruptEndPoint __instance,
	CyUSB_XMODE value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint_Get_Tree(
	CyUSB_CyInterruptEndPoint __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint_Get_XferSize(
	CyUSB_CyInterruptEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint_Set_XferSize(
	CyUSB_CyInterruptEndPoint __instance,
	int value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint_ToString(
	CyUSB_CyInterruptEndPoint __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint_XferData(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned char ** buf,
	int * __bufLength,
	int * len,
	int PacketMode,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint_XferData_1(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned char ** buf,
	int * __bufLength,
	int * len,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint_BeginDataXfer(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned char ** singleXfer,
	int * __singleXferLength,
	unsigned char ** buffer,
	int * __bufferLength,
	int * len,
	unsigned char ** ov,
	int * __ovLength,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint_FinishDataXfer(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned char ** singleXfer,
	int * __singleXferLength,
	unsigned char ** buffer,
	int * __bufferLength,
	int * len,
	unsigned char ** ov,
	int * __ovLength,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint_WaitForXfer(
	CyUSB_CyInterruptEndPoint __instance,
	void * ovlapEvent,
	unsigned int tOut,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint_Reset(
	CyUSB_CyInterruptEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint_Abort(
	CyUSB_CyInterruptEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint__Get___xferMode(
	CyUSB_CyInterruptEndPoint __instance,
	CyUSB_XMODE * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyInterruptEndPoint__Set___xferMode(
	CyUSB_CyInterruptEndPoint __instance,
	CyUSB_XMODE _xferMode,
	CDotNetHandle * __exception);

// Type: CyUSB.USBDevice
int CVIFUNC CyUSB_USBDevice_Get_Name(
	CyUSB_USBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDevice_Get_FriendlyName(
	CyUSB_USBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDevice_Get_Manufacturer(
	CyUSB_USBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDevice_Get_Product(
	CyUSB_USBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDevice_Get_SerialNumber(
	CyUSB_USBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDevice_Get_VendorID(
	CyUSB_USBDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDevice_Get_ProductID(
	CyUSB_USBDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDevice_Get_Path(
	CyUSB_USBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDevice_Get_USBAddress(
	CyUSB_USBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDevice_Get_BcdUSB(
	CyUSB_USBDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDevice_Get_DevClass(
	CyUSB_USBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDevice_Get_DevSubClass(
	CyUSB_USBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDevice_Get_DevProtocol(
	CyUSB_USBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDevice_Get_Tree(
	CyUSB_USBDevice __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDevice_Get_DriverName(
	CyUSB_USBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDevice_Dispose(
	CyUSB_USBDevice __instance,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDevice_Equals(
	CyUSB_USBDevice __instance,
	CDotNetHandle right,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDevice_GetHashCode(
	CyUSB_USBDevice __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDevice__Get___path(
	CyUSB_USBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDevice__Set___path(
	CyUSB_USBDevice __instance,
	char * _path,
	CDotNetHandle * __exception);

// Type: CyUSB.CyUSBDevice
int CVIFUNC CyUSB_CyUSBDevice_Get_Tree(
	CyUSB_CyUSBDevice __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_IsFX2Device(
	CyUSB_CyUSBDevice __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_StrLangID(
	CyUSB_CyUSBDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_DriverVersion(
	CyUSB_CyUSBDevice __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_USBDIVersion(
	CyUSB_CyUSBDevice __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_MaxPacketSize(
	CyUSB_CyUSBDevice __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_BcdDevice(
	CyUSB_CyUSBDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_ConfigValue(
	CyUSB_CyUSBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_ConfigAttrib(
	CyUSB_CyUSBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_MaxPower(
	CyUSB_CyUSBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_IntfcClass(
	CyUSB_CyUSBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_IntfcSubClass(
	CyUSB_CyUSBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_IntfcProtocol(
	CyUSB_CyUSBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_bSuperSpeed(
	CyUSB_CyUSBDevice __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_bHighSpeed(
	CyUSB_CyUSBDevice __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_ConfigCount(
	CyUSB_CyUSBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_IntfcCount(
	CyUSB_CyUSBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_AltIntfcCount(
	CyUSB_CyUSBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_AltIntfc(
	CyUSB_CyUSBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Set_AltIntfc(
	CyUSB_CyUSBDevice __instance,
	unsigned char value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_EndPointCount(
	CyUSB_CyUSBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_Config(
	CyUSB_CyUSBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Set_Config(
	CyUSB_CyUSBDevice __instance,
	unsigned char value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_DeviceHandle(
	CyUSB_CyUSBDevice __instance,
	void ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_Name(
	CyUSB_CyUSBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_FriendlyName(
	CyUSB_CyUSBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_Manufacturer(
	CyUSB_CyUSBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_Product(
	CyUSB_CyUSBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_SerialNumber(
	CyUSB_CyUSBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_VendorID(
	CyUSB_CyUSBDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_ProductID(
	CyUSB_CyUSBDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_Path(
	CyUSB_CyUSBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_USBAddress(
	CyUSB_CyUSBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_BcdUSB(
	CyUSB_CyUSBDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_DevClass(
	CyUSB_CyUSBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_DevSubClass(
	CyUSB_CyUSBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_DevProtocol(
	CyUSB_CyUSBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Get_DriverName(
	CyUSB_CyUSBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_ToString(
	CyUSB_CyUSBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_UsbdStatusString(
	unsigned int stat,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_EndPointOf(
	CyUSB_CyUSBDevice __instance,
	unsigned char addr,
	CyUSB_CyUSBEndPoint * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Reset(
	CyUSB_CyUSBDevice __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_ReConnect(
	CyUSB_CyUSBDevice __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_GetBosDescriptor(
	CyUSB_CyUSBDevice __instance,
	CyUSB_USB_BOS_DESCRIPTOR * descr,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_GetBosUSB20DeviceExtensionDescriptor(
	CyUSB_CyUSBDevice __instance,
	CyUSB_USB_BOS_USB20_DEVICE_EXTENSION * descr,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_GetBosContainedIDDescriptor(
	CyUSB_CyUSBDevice __instance,
	CyUSB_USB_BOS_CONTAINER_ID * descr,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_GetBosSSCapabilityDescriptor(
	CyUSB_CyUSBDevice __instance,
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY * descr,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_GetDeviceDescriptor(
	CyUSB_CyUSBDevice __instance,
	CyUSB_USB_DEVICE_DESCRIPTOR * descr,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_GetConfigDescriptor(
	CyUSB_CyUSBDevice __instance,
	CyUSB_USB_CONFIGURATION_DESCRIPTOR * descr,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_GetIntfcDescriptor(
	CyUSB_CyUSBDevice __instance,
	CyUSB_USB_INTERFACE_DESCRIPTOR * descr,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_CheckDeviceTypeFX3FX2(
	CyUSB_CyUSBDevice __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Dispose(
	CyUSB_CyUSBDevice __instance,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_Equals(
	CyUSB_CyUSBDevice __instance,
	CDotNetHandle right,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice_GetHashCode(
	CyUSB_CyUSBDevice __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice__Get__USBCfgs(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyUSBConfig ** __returnValue,
	int * ____returnValueLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice__Set__USBCfgs(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyUSBConfig * USBCfgs,
	int __USBCfgsLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice__Get__USBBos(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyUSBBOS * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice__Set__USBBos(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyUSBBOS USBBos,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice__Get__EndPoints(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyUSBEndPoint ** __returnValue,
	int * ____returnValueLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice__Set__EndPoints(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyUSBEndPoint * EndPoints,
	int __EndPointsLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice__Get__ControlEndPt(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyControlEndPoint * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice__Set__ControlEndPt(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyControlEndPoint ControlEndPt,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice__Get__IsocInEndPt(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyIsocEndPoint * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice__Set__IsocInEndPt(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyIsocEndPoint IsocInEndPt,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice__Get__IsocOutEndPt(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyIsocEndPoint * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice__Set__IsocOutEndPt(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyIsocEndPoint IsocOutEndPt,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice__Get__BulkInEndPt(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyBulkEndPoint * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice__Set__BulkInEndPt(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyBulkEndPoint BulkInEndPt,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice__Get__BulkOutEndPt(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyBulkEndPoint * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice__Set__BulkOutEndPt(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyBulkEndPoint BulkOutEndPt,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice__Get__InterruptInEndPt(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyInterruptEndPoint * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice__Set__InterruptInEndPt(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyInterruptEndPoint InterruptInEndPt,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice__Get__InterruptOutEndPt(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyInterruptEndPoint * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice__Set__InterruptOutEndPt(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyInterruptEndPoint InterruptOutEndPt,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice__Get___path(
	CyUSB_CyUSBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBDevice__Set___path(
	CyUSB_CyUSBDevice __instance,
	char * _path,
	CDotNetHandle * __exception);

// Type: CyUSB.CyFX2Device
int CVIFUNC CyUSB_CyFX2Device_Get_Vend_AX(
	CyUSB_CyFX2Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Set_Vend_AX(
	CyUSB_CyFX2Device __instance,
	char * value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_Tree(
	CyUSB_CyFX2Device __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_IsFX2Device(
	CyUSB_CyFX2Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_StrLangID(
	CyUSB_CyFX2Device __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_DriverVersion(
	CyUSB_CyFX2Device __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_USBDIVersion(
	CyUSB_CyFX2Device __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_MaxPacketSize(
	CyUSB_CyFX2Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_BcdDevice(
	CyUSB_CyFX2Device __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_ConfigValue(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_ConfigAttrib(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_MaxPower(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_IntfcClass(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_IntfcSubClass(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_IntfcProtocol(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_bSuperSpeed(
	CyUSB_CyFX2Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_bHighSpeed(
	CyUSB_CyFX2Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_ConfigCount(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_IntfcCount(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_AltIntfcCount(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_AltIntfc(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Set_AltIntfc(
	CyUSB_CyFX2Device __instance,
	unsigned char value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_EndPointCount(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_Config(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Set_Config(
	CyUSB_CyFX2Device __instance,
	unsigned char value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_DeviceHandle(
	CyUSB_CyFX2Device __instance,
	void ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_Name(
	CyUSB_CyFX2Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_FriendlyName(
	CyUSB_CyFX2Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_Manufacturer(
	CyUSB_CyFX2Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_Product(
	CyUSB_CyFX2Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_SerialNumber(
	CyUSB_CyFX2Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_VendorID(
	CyUSB_CyFX2Device __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_ProductID(
	CyUSB_CyFX2Device __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_Path(
	CyUSB_CyFX2Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_USBAddress(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_BcdUSB(
	CyUSB_CyFX2Device __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_DevClass(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_DevSubClass(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_DevProtocol(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Get_DriverName(
	CyUSB_CyFX2Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_ScriptFileForDwld(
	CyUSB_CyFX2Device __instance,
	System_IO_FileStream file_name,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_SetRecordingFlag(
	CyUSB_CyFX2Device __instance,
	int bRecording,
	unsigned char ConfigNum,
	unsigned char IntfcNum,
	unsigned char AltIntfc,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_IsRecordingFlagSet(
	CyUSB_CyFX2Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_LoadEEPROM(
	CyUSB_CyFX2Device __instance,
	char * fwFile,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_LoadEEPROM_1(
	CyUSB_CyFX2Device __instance,
	char * fwFile,
	int isLargeEEprom,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_LoadExternalRam(
	CyUSB_CyFX2Device __instance,
	char * fwFile,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_LoadRAM(
	CyUSB_CyFX2Device __instance,
	char * fwFile,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Reset(
	CyUSB_CyFX2Device __instance,
	int hold,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_ToString(
	CyUSB_CyFX2Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_EndPointOf(
	CyUSB_CyFX2Device __instance,
	unsigned char addr,
	CyUSB_CyUSBEndPoint * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Reset_1(
	CyUSB_CyFX2Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_ReConnect(
	CyUSB_CyFX2Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_GetBosDescriptor(
	CyUSB_CyFX2Device __instance,
	CyUSB_USB_BOS_DESCRIPTOR * descr,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_GetBosUSB20DeviceExtensionDescriptor(
	CyUSB_CyFX2Device __instance,
	CyUSB_USB_BOS_USB20_DEVICE_EXTENSION * descr,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_GetBosContainedIDDescriptor(
	CyUSB_CyFX2Device __instance,
	CyUSB_USB_BOS_CONTAINER_ID * descr,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_GetBosSSCapabilityDescriptor(
	CyUSB_CyFX2Device __instance,
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY * descr,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_GetDeviceDescriptor(
	CyUSB_CyFX2Device __instance,
	CyUSB_USB_DEVICE_DESCRIPTOR * descr,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_GetConfigDescriptor(
	CyUSB_CyFX2Device __instance,
	CyUSB_USB_CONFIGURATION_DESCRIPTOR * descr,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_GetIntfcDescriptor(
	CyUSB_CyFX2Device __instance,
	CyUSB_USB_INTERFACE_DESCRIPTOR * descr,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_CheckDeviceTypeFX3FX2(
	CyUSB_CyFX2Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Dispose(
	CyUSB_CyFX2Device __instance,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_Equals(
	CyUSB_CyFX2Device __instance,
	CDotNetHandle right,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device_GetHashCode(
	CyUSB_CyFX2Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device__Get__m_bRecording(
	CyUSB_CyFX2Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device__Set__m_bRecording(
	CyUSB_CyFX2Device __instance,
	int m_bRecording,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device__Get__m_ConfigNum(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device__Set__m_ConfigNum(
	CyUSB_CyFX2Device __instance,
	unsigned char m_ConfigNum,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device__Get__m_IntfcNum(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device__Set__m_IntfcNum(
	CyUSB_CyFX2Device __instance,
	unsigned char m_IntfcNum,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device__Get__m_AltIntfc(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device__Set__m_AltIntfc(
	CyUSB_CyFX2Device __instance,
	unsigned char m_AltIntfc,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device__Get__USBCfgs(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyUSBConfig ** __returnValue,
	int * ____returnValueLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device__Set__USBCfgs(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyUSBConfig * USBCfgs,
	int __USBCfgsLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device__Get__USBBos(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyUSBBOS * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device__Set__USBBos(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyUSBBOS USBBos,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device__Get__EndPoints(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyUSBEndPoint ** __returnValue,
	int * ____returnValueLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device__Set__EndPoints(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyUSBEndPoint * EndPoints,
	int __EndPointsLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device__Get__ControlEndPt(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyControlEndPoint * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device__Set__ControlEndPt(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyControlEndPoint ControlEndPt,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device__Get__IsocInEndPt(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyIsocEndPoint * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device__Set__IsocInEndPt(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyIsocEndPoint IsocInEndPt,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device__Get__IsocOutEndPt(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyIsocEndPoint * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device__Set__IsocOutEndPt(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyIsocEndPoint IsocOutEndPt,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device__Get__BulkInEndPt(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyBulkEndPoint * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device__Set__BulkInEndPt(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyBulkEndPoint BulkInEndPt,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device__Get__BulkOutEndPt(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyBulkEndPoint * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device__Set__BulkOutEndPt(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyBulkEndPoint BulkOutEndPt,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device__Get__InterruptInEndPt(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyInterruptEndPoint * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device__Set__InterruptInEndPt(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyInterruptEndPoint InterruptInEndPt,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device__Get__InterruptOutEndPt(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyInterruptEndPoint * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device__Set__InterruptOutEndPt(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyInterruptEndPoint InterruptOutEndPt,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device__Get___path(
	CyUSB_CyFX2Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX2Device__Set___path(
	CyUSB_CyFX2Device __instance,
	char * _path,
	CDotNetHandle * __exception);

// Type: CyUSB.CyFX3Device
int CVIFUNC CyUSB_CyFX3Device_Get_Tree(
	CyUSB_CyFX3Device __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_IsFX2Device(
	CyUSB_CyFX3Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_StrLangID(
	CyUSB_CyFX3Device __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_DriverVersion(
	CyUSB_CyFX3Device __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_USBDIVersion(
	CyUSB_CyFX3Device __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_MaxPacketSize(
	CyUSB_CyFX3Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_BcdDevice(
	CyUSB_CyFX3Device __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_ConfigValue(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_ConfigAttrib(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_MaxPower(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_IntfcClass(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_IntfcSubClass(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_IntfcProtocol(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_bSuperSpeed(
	CyUSB_CyFX3Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_bHighSpeed(
	CyUSB_CyFX3Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_ConfigCount(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_IntfcCount(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_AltIntfcCount(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_AltIntfc(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Set_AltIntfc(
	CyUSB_CyFX3Device __instance,
	unsigned char value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_EndPointCount(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_Config(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Set_Config(
	CyUSB_CyFX3Device __instance,
	unsigned char value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_DeviceHandle(
	CyUSB_CyFX3Device __instance,
	void ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_Name(
	CyUSB_CyFX3Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_FriendlyName(
	CyUSB_CyFX3Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_Manufacturer(
	CyUSB_CyFX3Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_Product(
	CyUSB_CyFX3Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_SerialNumber(
	CyUSB_CyFX3Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_VendorID(
	CyUSB_CyFX3Device __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_ProductID(
	CyUSB_CyFX3Device __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_Path(
	CyUSB_CyFX3Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_USBAddress(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_BcdUSB(
	CyUSB_CyFX3Device __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_DevClass(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_DevSubClass(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_DevProtocol(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Get_DriverName(
	CyUSB_CyFX3Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_ScriptFileForDwld(
	CyUSB_CyFX3Device __instance,
	System_IO_FileStream file_name,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_SetRecordingFlag(
	CyUSB_CyFX3Device __instance,
	int bRecording,
	unsigned char ConfigNum,
	unsigned char IntfcNum,
	unsigned char AltIntfc,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_IsRecordingFlagSet(
	CyUSB_CyFX3Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_IsBootLoaderRunning(
	CyUSB_CyFX3Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_GetFwErrorString(
	CyUSB_CyFX3Device __instance,
	CyUSB_FX3_FWDWNLOAD_ERROR_CODE eFwErrorCode,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_DownloadFw(
	CyUSB_CyFX3Device __instance,
	char * filename,
	CyUSB_FX3_FWDWNLOAD_MEDIA_TYPE enMediaType,
	CyUSB_FX3_FWDWNLOAD_ERROR_CODE * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_ToString(
	CyUSB_CyFX3Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_EndPointOf(
	CyUSB_CyFX3Device __instance,
	unsigned char addr,
	CyUSB_CyUSBEndPoint * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Reset(
	CyUSB_CyFX3Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_ReConnect(
	CyUSB_CyFX3Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_GetBosDescriptor(
	CyUSB_CyFX3Device __instance,
	CyUSB_USB_BOS_DESCRIPTOR * descr,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_GetBosUSB20DeviceExtensionDescriptor(
	CyUSB_CyFX3Device __instance,
	CyUSB_USB_BOS_USB20_DEVICE_EXTENSION * descr,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_GetBosContainedIDDescriptor(
	CyUSB_CyFX3Device __instance,
	CyUSB_USB_BOS_CONTAINER_ID * descr,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_GetBosSSCapabilityDescriptor(
	CyUSB_CyFX3Device __instance,
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY * descr,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_GetDeviceDescriptor(
	CyUSB_CyFX3Device __instance,
	CyUSB_USB_DEVICE_DESCRIPTOR * descr,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_GetConfigDescriptor(
	CyUSB_CyFX3Device __instance,
	CyUSB_USB_CONFIGURATION_DESCRIPTOR * descr,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_GetIntfcDescriptor(
	CyUSB_CyFX3Device __instance,
	CyUSB_USB_INTERFACE_DESCRIPTOR * descr,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_CheckDeviceTypeFX3FX2(
	CyUSB_CyFX3Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Dispose(
	CyUSB_CyFX3Device __instance,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_Equals(
	CyUSB_CyFX3Device __instance,
	CDotNetHandle right,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device_GetHashCode(
	CyUSB_CyFX3Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device__Get__m_bRecording(
	CyUSB_CyFX3Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device__Set__m_bRecording(
	CyUSB_CyFX3Device __instance,
	int m_bRecording,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device__Get__m_ConfigNum(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device__Set__m_ConfigNum(
	CyUSB_CyFX3Device __instance,
	unsigned char m_ConfigNum,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device__Get__m_IntfcNum(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device__Set__m_IntfcNum(
	CyUSB_CyFX3Device __instance,
	unsigned char m_IntfcNum,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device__Get__m_AltIntfc(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device__Set__m_AltIntfc(
	CyUSB_CyFX3Device __instance,
	unsigned char m_AltIntfc,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device__Get__USBCfgs(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyUSBConfig ** __returnValue,
	int * ____returnValueLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device__Set__USBCfgs(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyUSBConfig * USBCfgs,
	int __USBCfgsLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device__Get__USBBos(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyUSBBOS * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device__Set__USBBos(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyUSBBOS USBBos,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device__Get__EndPoints(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyUSBEndPoint ** __returnValue,
	int * ____returnValueLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device__Set__EndPoints(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyUSBEndPoint * EndPoints,
	int __EndPointsLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device__Get__ControlEndPt(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyControlEndPoint * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device__Set__ControlEndPt(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyControlEndPoint ControlEndPt,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device__Get__IsocInEndPt(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyIsocEndPoint * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device__Set__IsocInEndPt(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyIsocEndPoint IsocInEndPt,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device__Get__IsocOutEndPt(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyIsocEndPoint * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device__Set__IsocOutEndPt(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyIsocEndPoint IsocOutEndPt,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device__Get__BulkInEndPt(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyBulkEndPoint * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device__Set__BulkInEndPt(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyBulkEndPoint BulkInEndPt,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device__Get__BulkOutEndPt(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyBulkEndPoint * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device__Set__BulkOutEndPt(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyBulkEndPoint BulkOutEndPt,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device__Get__InterruptInEndPt(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyInterruptEndPoint * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device__Set__InterruptInEndPt(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyInterruptEndPoint InterruptInEndPt,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device__Get__InterruptOutEndPt(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyInterruptEndPoint * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device__Set__InterruptOutEndPt(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyInterruptEndPoint InterruptOutEndPt,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device__Get___path(
	CyUSB_CyFX3Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyFX3Device__Set___path(
	CyUSB_CyFX3Device __instance,
	char * _path,
	CDotNetHandle * __exception);

// Type: CyUSB.CyHidDevice
int CVIFUNC CyUSB_CyHidDevice_Get_Capabilities(
	CyUSB_CyHidDevice __instance,
	CyUSB_HIDP_CAPS * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice_Get_Usage(
	CyUSB_CyHidDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice_Get_UsagePage(
	CyUSB_CyHidDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice_Get_Version(
	CyUSB_CyHidDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice_Get_Inputs(
	CyUSB_CyHidDevice __instance,
	CyUSB_CyHidReport * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice_Get_Outputs(
	CyUSB_CyHidDevice __instance,
	CyUSB_CyHidReport * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice_Get_Features(
	CyUSB_CyHidDevice __instance,
	CyUSB_CyHidReport * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice_Get_Tree(
	CyUSB_CyHidDevice __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice_Get_RwAccessible(
	CyUSB_CyHidDevice __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice_Get_Name(
	CyUSB_CyHidDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice_Get_FriendlyName(
	CyUSB_CyHidDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice_Get_Manufacturer(
	CyUSB_CyHidDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice_Get_Product(
	CyUSB_CyHidDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice_Get_SerialNumber(
	CyUSB_CyHidDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice_Get_VendorID(
	CyUSB_CyHidDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice_Get_ProductID(
	CyUSB_CyHidDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice_Get_Path(
	CyUSB_CyHidDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice_Get_USBAddress(
	CyUSB_CyHidDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice_Get_BcdUSB(
	CyUSB_CyHidDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice_Get_DevClass(
	CyUSB_CyHidDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice_Get_DevSubClass(
	CyUSB_CyHidDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice_Get_DevProtocol(
	CyUSB_CyHidDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice_Get_DriverName(
	CyUSB_CyHidDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice_ToString(
	CyUSB_CyHidDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice_GetFeature(
	CyUSB_CyHidDevice __instance,
	int rptID,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice_SetFeature(
	CyUSB_CyHidDevice __instance,
	int rptID,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice_GetInput(
	CyUSB_CyHidDevice __instance,
	int rptID,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice_SetOutput(
	CyUSB_CyHidDevice __instance,
	int rptID,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice_WriteOutput(
	CyUSB_CyHidDevice __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice_ReadInput(
	CyUSB_CyHidDevice __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice_Dispose(
	CyUSB_CyHidDevice __instance,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice_Equals(
	CyUSB_CyHidDevice __instance,
	CDotNetHandle right,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice_GetHashCode(
	CyUSB_CyHidDevice __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice__Get___path(
	CyUSB_CyHidDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidDevice__Set___path(
	CyUSB_CyHidDevice __instance,
	char * _path,
	CDotNetHandle * __exception);

// Type: CyUSB.CyHidReport
int CVIFUNC CyUSB_CyHidReport_Get_ID(
	CyUSB_CyHidReport __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidReport_Get_RptByteLen(
	CyUSB_CyHidReport __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidReport_Get_NumBtnCaps(
	CyUSB_CyHidReport __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidReport_Get_NumValCaps(
	CyUSB_CyHidReport __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidReport_Get_NumValues(
	CyUSB_CyHidReport __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidReport_Get_NumItems(
	CyUSB_CyHidReport __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidReport_Get_Tree(
	CyUSB_CyHidReport __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidReport_Clear(
	CyUSB_CyHidReport __instance,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidReport_ToString(
	CyUSB_CyHidReport __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidReport__Get__Buttons(
	CyUSB_CyHidReport __instance,
	CyUSB_CyHidButton ** __returnValue,
	int * ____returnValueLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidReport__Set__Buttons(
	CyUSB_CyHidReport __instance,
	CyUSB_CyHidButton * Buttons,
	int __ButtonsLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidReport__Get__Values(
	CyUSB_CyHidReport __instance,
	CyUSB_CyHidValue ** __returnValue,
	int * ____returnValueLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidReport__Set__Values(
	CyUSB_CyHidReport __instance,
	CyUSB_CyHidValue * Values,
	int __ValuesLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidReport__Get__DataBuf(
	CyUSB_CyHidReport __instance,
	unsigned char ** __returnValue,
	int * ____returnValueLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidReport__Set__DataBuf(
	CyUSB_CyHidReport __instance,
	unsigned char * DataBuf,
	int __DataBufLength,
	CDotNetHandle * __exception);

// Type: CyUSB.CyHidButton
int CVIFUNC CyUSB_CyHidButton__Create(
	CyUSB_CyHidButton * __instance,
	CyUSB_HIDP_BTN_VAL_CAPS bc,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidButton_Get_ReportID(
	CyUSB_CyHidButton __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidButton_Get_BitField(
	CyUSB_CyHidButton __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidButton_Get_LinkUsage(
	CyUSB_CyHidButton __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidButton_Get_LinkUsagePage(
	CyUSB_CyHidButton __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidButton_Get_LinkCollection(
	CyUSB_CyHidButton __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidButton_Get_DataIndex(
	CyUSB_CyHidButton __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidButton_Get_DataIndexMax(
	CyUSB_CyHidButton __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidButton_Get_StringIndex(
	CyUSB_CyHidButton __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidButton_Get_StringMax(
	CyUSB_CyHidButton __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidButton_Get_DesignatorIndex(
	CyUSB_CyHidButton __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidButton_Get_DesignatorIndexMax(
	CyUSB_CyHidButton __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidButton_Get_Usage(
	CyUSB_CyHidButton __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidButton_Get_UsagePage(
	CyUSB_CyHidButton __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidButton_Get_UsageMax(
	CyUSB_CyHidButton __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidButton_Get_IsAlias(
	CyUSB_CyHidButton __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidButton_Get_IsRange(
	CyUSB_CyHidButton __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidButton_Get_IsStringRange(
	CyUSB_CyHidButton __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidButton_Get_IsDesignatorRange(
	CyUSB_CyHidButton __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidButton_Get_IsAbsolute(
	CyUSB_CyHidButton __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidButton_ToString(
	CyUSB_CyHidButton __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);

// Type: CyUSB.CyHidValue
int CVIFUNC CyUSB_CyHidValue__Create(
	CyUSB_CyHidValue * __instance,
	CyUSB_HIDP_BTN_VAL_CAPS vc,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidValue_Get_BitSize(
	CyUSB_CyHidValue __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidValue_Get_HasNull(
	CyUSB_CyHidValue __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidValue_Get_Units(
	CyUSB_CyHidValue __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidValue_Get_UnitsExp(
	CyUSB_CyHidValue __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidValue_Get_LogicalMin(
	CyUSB_CyHidValue __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidValue_Get_LogicalMax(
	CyUSB_CyHidValue __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidValue_Get_PhysicalMin(
	CyUSB_CyHidValue __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidValue_Get_PhysicalMax(
	CyUSB_CyHidValue __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidValue_Get_ReportID(
	CyUSB_CyHidValue __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidValue_Get_BitField(
	CyUSB_CyHidValue __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidValue_Get_LinkUsage(
	CyUSB_CyHidValue __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidValue_Get_LinkUsagePage(
	CyUSB_CyHidValue __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidValue_Get_LinkCollection(
	CyUSB_CyHidValue __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidValue_Get_DataIndex(
	CyUSB_CyHidValue __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidValue_Get_DataIndexMax(
	CyUSB_CyHidValue __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidValue_Get_StringIndex(
	CyUSB_CyHidValue __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidValue_Get_StringMax(
	CyUSB_CyHidValue __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidValue_Get_DesignatorIndex(
	CyUSB_CyHidValue __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidValue_Get_DesignatorIndexMax(
	CyUSB_CyHidValue __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidValue_Get_Usage(
	CyUSB_CyHidValue __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidValue_Get_UsagePage(
	CyUSB_CyHidValue __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidValue_Get_UsageMax(
	CyUSB_CyHidValue __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidValue_Get_IsAlias(
	CyUSB_CyHidValue __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidValue_Get_IsRange(
	CyUSB_CyHidValue __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidValue_Get_IsStringRange(
	CyUSB_CyHidValue __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidValue_Get_IsDesignatorRange(
	CyUSB_CyHidValue __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidValue_Get_IsAbsolute(
	CyUSB_CyHidValue __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyHidValue_ToString(
	CyUSB_CyHidValue __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);

// Type: CyUSB.TTransaction
int CVIFUNC CyUSB_TTransaction__Create(
	CyUSB_TTransaction * __instance,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction_WriteToStream(
	CyUSB_TTransaction __instance,
	System_IO_FileStream f,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction_ReadFromStream(
	CyUSB_TTransaction __instance,
	System_IO_FileStream f,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction_ReadToBuffer(
	CyUSB_TTransaction __instance,
	System_IO_FileStream f,
	unsigned char ** buffer,
	int * __bufferLength,
	int * len,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction_WriteFromBuffer(
	CyUSB_TTransaction __instance,
	System_IO_FileStream f,
	unsigned char ** buffer,
	int * __bufferLength,
	int * len,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Get__Signature(
	CyUSB_TTransaction __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Set__Signature(
	CyUSB_TTransaction __instance,
	unsigned int Signature,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Get__RecordSize(
	CyUSB_TTransaction __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Set__RecordSize(
	CyUSB_TTransaction __instance,
	unsigned int RecordSize,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Get__HeaderSize(
	CyUSB_TTransaction __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Set__HeaderSize(
	CyUSB_TTransaction __instance,
	unsigned short HeaderSize,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Get__Tag(
	CyUSB_TTransaction __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Set__Tag(
	CyUSB_TTransaction __instance,
	unsigned char Tag,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Get__ConfigNum(
	CyUSB_TTransaction __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Set__ConfigNum(
	CyUSB_TTransaction __instance,
	unsigned char ConfigNum,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Get__IntfcNum(
	CyUSB_TTransaction __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Set__IntfcNum(
	CyUSB_TTransaction __instance,
	unsigned char IntfcNum,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Get__AltIntfc(
	CyUSB_TTransaction __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Set__AltIntfc(
	CyUSB_TTransaction __instance,
	unsigned char AltIntfc,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Get__EndPtAddr(
	CyUSB_TTransaction __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Set__EndPtAddr(
	CyUSB_TTransaction __instance,
	unsigned char EndPtAddr,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Get__bReqType(
	CyUSB_TTransaction __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Set__bReqType(
	CyUSB_TTransaction __instance,
	unsigned char bReqType,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Get__CtlReqCode(
	CyUSB_TTransaction __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Set__CtlReqCode(
	CyUSB_TTransaction __instance,
	unsigned char CtlReqCode,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Get__reserved0(
	CyUSB_TTransaction __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Set__reserved0(
	CyUSB_TTransaction __instance,
	unsigned char reserved0,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Get__wValue(
	CyUSB_TTransaction __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Set__wValue(
	CyUSB_TTransaction __instance,
	unsigned short wValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Get__wIndex(
	CyUSB_TTransaction __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Set__wIndex(
	CyUSB_TTransaction __instance,
	unsigned short wIndex,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Get__reserved1(
	CyUSB_TTransaction __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Set__reserved1(
	CyUSB_TTransaction __instance,
	unsigned char reserved1,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Get__reserved2(
	CyUSB_TTransaction __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Set__reserved2(
	CyUSB_TTransaction __instance,
	unsigned char reserved2,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Get__Timeout(
	CyUSB_TTransaction __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Set__Timeout(
	CyUSB_TTransaction __instance,
	unsigned int Timeout,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Get__DataLen(
	CyUSB_TTransaction __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Set__DataLen(
	CyUSB_TTransaction __instance,
	unsigned int DataLen,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Get__ReqType_DIR_MASK(
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Get__ReqType_TYPE_MASK(
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Get__ReqType_TGT_MASK(
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_TTransaction__Get__TotalHeaderSize(
	unsigned char * __returnValue,
	CDotNetHandle * __exception);

// Type: CyUSB.CyUSBBOS
int CVIFUNC CyUSB_CyUSBBOS_Get_Lenght(
	CyUSB_CyUSBBOS __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBBOS_Get_DescriptorType(
	CyUSB_CyUSBBOS __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBBOS_Get_ToatalLength(
	CyUSB_CyUSBBOS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBBOS_Get_NumDeviceCaps(
	CyUSB_CyUSBBOS __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBBOS_Get_Tree(
	CyUSB_CyUSBBOS __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBBOS_ToString(
	CyUSB_CyUSBBOS __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBBOS__Get__USB20_DeviceExt(
	CyUSB_CyUSBBOS __instance,
	CyUSB_CyBOS_USB20_DEVICE_EXT * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBBOS__Set__USB20_DeviceExt(
	CyUSB_CyUSBBOS __instance,
	CyUSB_CyBOS_USB20_DEVICE_EXT USB20_DeviceExt,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBBOS__Get__SS_DeviceCap(
	CyUSB_CyUSBBOS __instance,
	CyUSB_CyBOS_SS_DEVICE_CAPABILITY * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBBOS__Set__SS_DeviceCap(
	CyUSB_CyUSBBOS __instance,
	CyUSB_CyBOS_SS_DEVICE_CAPABILITY SS_DeviceCap,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBBOS__Get__Container_ID(
	CyUSB_CyUSBBOS __instance,
	CyUSB_CyBOS_CONTAINER_ID * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBBOS__Set__Container_ID(
	CyUSB_CyUSBBOS __instance,
	CyUSB_CyBOS_CONTAINER_ID Container_ID,
	CDotNetHandle * __exception);

// Type: CyUSB.InvalidDeviceCapability
int CVIFUNC CyUSB_InvalidDeviceCapability__Create(
	CyUSB_InvalidDeviceCapability * __instance,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_InvalidDeviceCapability_Get_Tree(
	CyUSB_InvalidDeviceCapability __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_InvalidDeviceCapability_ToString(
	CyUSB_InvalidDeviceCapability __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);

// Type: CyUSB.CyBOS_USB20_DEVICE_EXT
int CVIFUNC CyUSB_CyBOS_USB20_DEVICE_EXT_Get_Lenght(
	CyUSB_CyBOS_USB20_DEVICE_EXT __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBOS_USB20_DEVICE_EXT_Get_DescriptorType(
	CyUSB_CyBOS_USB20_DEVICE_EXT __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBOS_USB20_DEVICE_EXT_Get_DevCapabilityType(
	CyUSB_CyBOS_USB20_DEVICE_EXT __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBOS_USB20_DEVICE_EXT_Get_bmAttribute(
	CyUSB_CyBOS_USB20_DEVICE_EXT __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBOS_USB20_DEVICE_EXT_Get_Tree(
	CyUSB_CyBOS_USB20_DEVICE_EXT __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBOS_USB20_DEVICE_EXT_ToString(
	CyUSB_CyBOS_USB20_DEVICE_EXT __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);

// Type: CyUSB.CyBOS_SS_DEVICE_CAPABILITY
int CVIFUNC CyUSB_CyBOS_SS_DEVICE_CAPABILITY_Get_Lenght(
	CyUSB_CyBOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBOS_SS_DEVICE_CAPABILITY_Get_DescriptorType(
	CyUSB_CyBOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBOS_SS_DEVICE_CAPABILITY_Get_DevCapabilityType(
	CyUSB_CyBOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBOS_SS_DEVICE_CAPABILITY_Get_bmAttribute(
	CyUSB_CyBOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBOS_SS_DEVICE_CAPABILITY_Get_SpeedsSuported(
	CyUSB_CyBOS_SS_DEVICE_CAPABILITY __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBOS_SS_DEVICE_CAPABILITY_Get_FunctionalitySupporte(
	CyUSB_CyBOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBOS_SS_DEVICE_CAPABILITY_Get_U1DevExitLat(
	CyUSB_CyBOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBOS_SS_DEVICE_CAPABILITY_Get_U2DevExitLat(
	CyUSB_CyBOS_SS_DEVICE_CAPABILITY __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBOS_SS_DEVICE_CAPABILITY_Get_Tree(
	CyUSB_CyBOS_SS_DEVICE_CAPABILITY __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBOS_SS_DEVICE_CAPABILITY_ToString(
	CyUSB_CyBOS_SS_DEVICE_CAPABILITY __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);

// Type: CyUSB.CyBOS_CONTAINER_ID
int CVIFUNC CyUSB_CyBOS_CONTAINER_ID_Get_Lenght(
	CyUSB_CyBOS_CONTAINER_ID __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBOS_CONTAINER_ID_Get_DescriptorType(
	CyUSB_CyBOS_CONTAINER_ID __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBOS_CONTAINER_ID_Get_DevCapabilityType(
	CyUSB_CyBOS_CONTAINER_ID __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBOS_CONTAINER_ID_Get_Reserved(
	CyUSB_CyBOS_CONTAINER_ID __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBOS_CONTAINER_ID_Get_ContainerID(
	CyUSB_CyBOS_CONTAINER_ID __instance,
	unsigned char ** __returnValue,
	int * ____returnValueLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBOS_CONTAINER_ID_Get_Tree(
	CyUSB_CyBOS_CONTAINER_ID __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyBOS_CONTAINER_ID_ToString(
	CyUSB_CyBOS_CONTAINER_ID __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);

// Type: CyUSB.CyUSBConfig
int CVIFUNC CyUSB_CyUSBConfig_Get_bLength(
	CyUSB_CyUSBConfig __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBConfig_Get_bDescriptorType(
	CyUSB_CyUSBConfig __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBConfig_Get_wTotalLength(
	CyUSB_CyUSBConfig __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBConfig_Get_bNumInterfaces(
	CyUSB_CyUSBConfig __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBConfig_Get_bConfigurationValue(
	CyUSB_CyUSBConfig __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBConfig_Get_iConfiguration(
	CyUSB_CyUSBConfig __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBConfig_Get_bmAttributes(
	CyUSB_CyUSBConfig __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBConfig_Get_MaxPower(
	CyUSB_CyUSBConfig __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBConfig_Get_AltInterfaces(
	CyUSB_CyUSBConfig __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBConfig_Get_Tree(
	CyUSB_CyUSBConfig __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBConfig_ToString(
	CyUSB_CyUSBConfig __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBConfig__Get__Interfaces(
	CyUSB_CyUSBConfig __instance,
	CyUSB_CyUSBInterface ** __returnValue,
	int * ____returnValueLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBConfig__Set__Interfaces(
	CyUSB_CyUSBConfig __instance,
	CyUSB_CyUSBInterface * Interfaces,
	int __InterfacesLength,
	CDotNetHandle * __exception);

// Type: CyUSB.CyUSBInterfaceContainer
int CVIFUNC CyUSB_CyUSBInterfaceContainer__Create(
	CyUSB_CyUSBInterfaceContainer * __instance,
	unsigned char intfcNum,
	unsigned char altIntfcCount,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBInterfaceContainer_Get_bInterfaceNumber(
	CyUSB_CyUSBInterfaceContainer __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBInterfaceContainer_Get_AltInterfacesCount(
	CyUSB_CyUSBInterfaceContainer __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBInterfaceContainer_Get_Tree(
	CyUSB_CyUSBInterfaceContainer __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBInterfaceContainer_ToString(
	CyUSB_CyUSBInterfaceContainer __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBInterfaceContainer__Get__Interfaces(
	CyUSB_CyUSBInterfaceContainer __instance,
	CyUSB_CyUSBInterface ** __returnValue,
	int * ____returnValueLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBInterfaceContainer__Set__Interfaces(
	CyUSB_CyUSBInterfaceContainer __instance,
	CyUSB_CyUSBInterface * Interfaces,
	int __InterfacesLength,
	CDotNetHandle * __exception);

// Type: CyUSB.CyUSBInterface
int CVIFUNC CyUSB_CyUSBInterface_Get_bLength(
	CyUSB_CyUSBInterface __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBInterface_Get_bDescriptorType(
	CyUSB_CyUSBInterface __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBInterface_Get_bInterfaceNumber(
	CyUSB_CyUSBInterface __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBInterface_Get_bAlternateSetting(
	CyUSB_CyUSBInterface __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBInterface_Get_bNumEndpoints(
	CyUSB_CyUSBInterface __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBInterface_Get_bInterfaceClass(
	CyUSB_CyUSBInterface __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBInterface_Get_bInterfaceSubClass(
	CyUSB_CyUSBInterface __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBInterface_Get_bInterfaceProtocol(
	CyUSB_CyUSBInterface __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBInterface_Get_iInterface(
	CyUSB_CyUSBInterface __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBInterface_Get_bAltSettings(
	CyUSB_CyUSBInterface __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBInterface_Get_wTotalLength(
	CyUSB_CyUSBInterface __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBInterface_Get_Tree(
	CyUSB_CyUSBInterface __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBInterface_ToString(
	CyUSB_CyUSBInterface __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBInterface__Get__EndPoints(
	CyUSB_CyUSBInterface __instance,
	CyUSB_CyUSBEndPoint ** __returnValue,
	int * ____returnValueLength,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBInterface__Set__EndPoints(
	CyUSB_CyUSBInterface __instance,
	CyUSB_CyUSBEndPoint * EndPoints,
	int __EndPointsLength,
	CDotNetHandle * __exception);

// Type: CyUSB.CyUSBStorDevice
int CVIFUNC CyUSB_CyUSBStorDevice_Get_BlockSize(
	CyUSB_CyUSBStorDevice __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBStorDevice_Get_TimeOut(
	CyUSB_CyUSBStorDevice __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBStorDevice_Set_TimeOut(
	CyUSB_CyUSBStorDevice __instance,
	unsigned int value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBStorDevice_Get_Name(
	CyUSB_CyUSBStorDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBStorDevice_Get_FriendlyName(
	CyUSB_CyUSBStorDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBStorDevice_Get_Manufacturer(
	CyUSB_CyUSBStorDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBStorDevice_Get_Product(
	CyUSB_CyUSBStorDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBStorDevice_Get_SerialNumber(
	CyUSB_CyUSBStorDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBStorDevice_Get_VendorID(
	CyUSB_CyUSBStorDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBStorDevice_Get_ProductID(
	CyUSB_CyUSBStorDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBStorDevice_Get_Path(
	CyUSB_CyUSBStorDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBStorDevice_Get_USBAddress(
	CyUSB_CyUSBStorDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBStorDevice_Get_BcdUSB(
	CyUSB_CyUSBStorDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBStorDevice_Get_DevClass(
	CyUSB_CyUSBStorDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBStorDevice_Get_DevSubClass(
	CyUSB_CyUSBStorDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBStorDevice_Get_DevProtocol(
	CyUSB_CyUSBStorDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBStorDevice_Get_Tree(
	CyUSB_CyUSBStorDevice __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBStorDevice_Get_DriverName(
	CyUSB_CyUSBStorDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBStorDevice_ToString(
	CyUSB_CyUSBStorDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBStorDevice_SendScsiCmd(
	CyUSB_CyUSBStorDevice __instance,
	unsigned char cmd,
	unsigned char op,
	unsigned char lun,
	unsigned char dirIn,
	int bank,
	int lba,
	int bytes,
	unsigned char * data,
	int __dataLength,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBStorDevice_Dispose(
	CyUSB_CyUSBStorDevice __instance,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBStorDevice_Equals(
	CyUSB_CyUSBStorDevice __instance,
	CDotNetHandle right,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBStorDevice_GetHashCode(
	CyUSB_CyUSBStorDevice __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBStorDevice__Get___path(
	CyUSB_CyUSBStorDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_CyUSBStorDevice__Set___path(
	CyUSB_CyUSBStorDevice __instance,
	char * _path,
	CDotNetHandle * __exception);

// Type: CyUSB.PInvoke
int CVIFUNC CyUSB_PInvoke_CreateEvent(
	unsigned int lpEventAttributes,
	unsigned int bManualReset,
	unsigned int bInitialState,
	unsigned int lpName,
	void ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_PInvoke_WaitForSingleObject(
	void * h,
	unsigned int milliseconds,
	int * __returnValue,
	CDotNetHandle * __exception);

// Type: CyUSB.USBDeviceList
int CVIFUNC CyUSB_USBDeviceList__Create(
	CyUSB_USBDeviceList * __instance,
	unsigned char DeviceMask,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDeviceList__Create_1(
	CyUSB_USBDeviceList * __instance,
	unsigned char DeviceMask,
	CyUSB_App_PnP_Callback fnCallBack,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDeviceList_Get_Item(
	CyUSB_USBDeviceList __instance,
	int index,
	CyUSB_USBDevice * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDeviceList_Set_Item(
	CyUSB_USBDeviceList __instance,
	int index,
	CyUSB_USBDevice value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDeviceList_Get_Item_1(
	CyUSB_USBDeviceList __instance,
	char * infName,
	CyUSB_USBDevice * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDeviceList_Get_Item_2(
	CyUSB_USBDeviceList __instance,
	int VID,
	int PID,
	CyUSB_USBDevice * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDeviceList_Get_Count(
	CyUSB_USBDeviceList __instance,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDeviceList_Get_Item_3(
	CyUSB_USBDeviceList __instance,
	int VID,
	int PID,
	int UsagePg,
	int Usage,
	CyUSB_CyHidDevice * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDeviceList_Get_Item_4(
	CyUSB_USBDeviceList __instance,
	char * sMfg,
	char * sProd,
	CyUSB_CyHidDevice * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDeviceList_Get_Item_5(
	CyUSB_USBDeviceList __instance,
	char * sMfg,
	char * sProd,
	int UsagePg,
	int Usage,
	CyUSB_CyHidDevice * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDeviceList_add_DeviceAttached(
	CyUSB_USBDeviceList __instance,
	System_EventHandler value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDeviceList_remove_DeviceAttached(
	CyUSB_USBDeviceList __instance,
	System_EventHandler value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDeviceList_add_DeviceRemoved(
	CyUSB_USBDeviceList __instance,
	System_EventHandler value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDeviceList_remove_DeviceRemoved(
	CyUSB_USBDeviceList __instance,
	System_EventHandler value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDeviceList_Dispose(
	CyUSB_USBDeviceList __instance,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDeviceList_GetEnumerator(
	CyUSB_USBDeviceList __instance,
	System_Collections_IEnumerator * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDeviceList_Remove(
	CyUSB_USBDeviceList __instance,
	void * hDev,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDeviceList_Remove_1(
	CyUSB_USBDeviceList __instance,
	void * hDev,
	CyUSB_USBEventArgs e,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDeviceList_DeviceIndex(
	CyUSB_USBDeviceList __instance,
	CyUSB_USBDevice dev,
	unsigned char * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBDeviceList_Add(
	CyUSB_USBDeviceList __instance,
	CyUSB_USBDevice * __returnValue,
	CDotNetHandle * __exception);

// Type: CyUSB.USBEventArgs
int CVIFUNC CyUSB_USBEventArgs__Create(
	CyUSB_USBEventArgs * __instance,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBEventArgs__Get__Device(
	CyUSB_USBEventArgs __instance,
	CyUSB_USBDevice * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBEventArgs__Set__Device(
	CyUSB_USBEventArgs __instance,
	CyUSB_USBDevice Device,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBEventArgs__Get__VendorID(
	CyUSB_USBEventArgs __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBEventArgs__Set__VendorID(
	CyUSB_USBEventArgs __instance,
	unsigned short VendorID,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBEventArgs__Get__ProductID(
	CyUSB_USBEventArgs __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBEventArgs__Set__ProductID(
	CyUSB_USBEventArgs __instance,
	unsigned short ProductID,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBEventArgs__Get__SerialNum(
	CyUSB_USBEventArgs __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBEventArgs__Set__SerialNum(
	CyUSB_USBEventArgs __instance,
	char * SerialNum,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBEventArgs__Get__Product(
	CyUSB_USBEventArgs __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBEventArgs__Set__Product(
	CyUSB_USBEventArgs __instance,
	char * Product,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBEventArgs__Get__Manufacturer(
	CyUSB_USBEventArgs __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBEventArgs__Set__Manufacturer(
	CyUSB_USBEventArgs __instance,
	char * Manufacturer,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBEventArgs__Get__FriendlyName(
	CyUSB_USBEventArgs __instance,
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_USBEventArgs__Set__FriendlyName(
	CyUSB_USBEventArgs __instance,
	char * FriendlyName,
	CDotNetHandle * __exception);

// Type: CyUSB.Util
int CVIFUNC CyUSB_Util_Get_MaxFwSize(
	unsigned short * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_Util_Set_MaxFwSize(
	unsigned short value,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_Util_Get_Assemblies(
	char ** __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_Util_ReverseBytes(
	unsigned char * dta,
	int __dtaLength,
	int xStart,
	int bytes,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_Util_HexToInt(
	char * hexString,
	unsigned __int64 * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_Util_ParseHexFile(
	char * fName,
	unsigned char * FwBuf,
	int __FwBufLength,
	unsigned short * FwLen,
	unsigned short * FwOff,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_Util_ParseHexData(
	System_Collections_ArrayList rawList,
	unsigned char * FwBuf,
	int __FwBufLength,
	unsigned short * FwLen,
	unsigned short * FwOff,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_Util_ParseIICFile(
	char * fName,
	unsigned char * FwBuf,
	int __FwBufLength,
	unsigned short * FwLen,
	unsigned short * FwOff,
	int * __returnValue,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_Util_ParseIICData(
	unsigned char * fData,
	int __fDataLength,
	unsigned char * FwBuf,
	int __FwBufLength,
	unsigned short * FwLen,
	unsigned short * FwOff,
	CDotNetHandle * __exception);
int CVIFUNC CyUSB_Util_byteStr(
	unsigned short val,
	char ** __returnValue,
	CDotNetHandle * __exception);


#ifdef __cplusplus
}
#endif
