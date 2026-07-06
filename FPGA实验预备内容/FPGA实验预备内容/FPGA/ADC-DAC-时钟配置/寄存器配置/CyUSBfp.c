// CVI wrapper source file for .NET assembly: CyUSB, Version=1.2.1.0, Culture=neutral, PublicKeyToken=01f1d2b6c851ae92

#include "CyUSBfp.h"
#include <stdarg.h>

// Macros
#ifndef __errChk
#define __errChk(f) if (__error = (f), __error < 0) goto __Error; else
#endif
#ifndef __nullChk
#define __nullChk(p) if (!(p)) { __error = CDotNetOutOfMemoryError; goto __Error; } else
#endif

// Constants
static const char * __assemblyName = "CyUSB, Version=1.2.1.0, Culture=neutral, PublicKeyToken=01f1d2b6c851ae92";

// Static Variables
static CDotNetAssemblyHandle __assemblyHandle = 0;

// Forward declarations
static int CVIFUNC CyUSB_HIDP_REPORT_TYPE__Create(
	CyUSB_HIDP_REPORT_TYPE * value,
	CDotNetHandle * handle,
	CDotNetHandle * __exception);
static int CVIFUNC CyUSB_XMODE__Create(
	CyUSB_XMODE * value,
	CDotNetHandle * handle,
	CDotNetHandle * __exception);
static int CVIFUNC CyUSB_FX3_FWDWNLOAD_MEDIA_TYPE__Create(
	CyUSB_FX3_FWDWNLOAD_MEDIA_TYPE * value,
	CDotNetHandle * handle,
	CDotNetHandle * __exception);
static int CVIFUNC CyUSB_FX3_FWDWNLOAD_ERROR_CODE__Create(
	CyUSB_FX3_FWDWNLOAD_ERROR_CODE * value,
	CDotNetHandle * handle,
	CDotNetHandle * __exception);
static void _CDotNetGenDisposeScalar(void * scalar, unsigned int typeId);
static void CVIFUNC_C _CDotNetGenDisposeArray(void * array, unsigned int typeId, int nDims, ...);

// Global Functions
int CVIFUNC Initialize_CyUSB(void)
{
	int __error = 0;


	if (__assemblyHandle == 0)
		__errChk(CDotNetLoadAssembly(
			__assemblyName, 
			&__assemblyHandle));



__Error:
	return __error;
}

int CVIFUNC Close_CyUSB(void)
{
	int __error = 0;


	if (__assemblyHandle) {
		__errChk(CDotNetDiscardAssemblyHandle(__assemblyHandle));
		__assemblyHandle = 0;
	}



__Error:
	return __error;
}


// Type: CyUSB.OVERLAPPED
int CVIFUNC CyUSB_OVERLAPPED__Create(
	CyUSB_OVERLAPPED * __instance,
	CDotNetHandle * __exception)
{
	int __error = 0;

	if (__exception)
		*__exception = 0;


	*__instance = 0;

	// Call constructor
	__errChk(CDotNetCreateGenericInstance(
		__assemblyHandle, 
		"CyUSB.OVERLAPPED", 
		0, 
		0, 
		__instance, 
		0, 
		0, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_OVERLAPPED__Get__Internal(
	CyUSB_OVERLAPPED __instance,
	void ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INTPTR;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.OVERLAPPED", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"Internal", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_OVERLAPPED__Set__Internal(
	CyUSB_OVERLAPPED __instance,
	void * Internal,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: Internal
	__parameterTypeNames[0] = "System.IntPtr";
	__parameterTypes[0] = (CDOTNET_INTPTR);
	__parameters[0] = &Internal;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.OVERLAPPED", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"Internal", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_OVERLAPPED__Get__InternalHigh(
	CyUSB_OVERLAPPED __instance,
	void ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INTPTR;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.OVERLAPPED", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"InternalHigh", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_OVERLAPPED__Set__InternalHigh(
	CyUSB_OVERLAPPED __instance,
	void * InternalHigh,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: InternalHigh
	__parameterTypeNames[0] = "System.IntPtr";
	__parameterTypes[0] = (CDOTNET_INTPTR);
	__parameters[0] = &InternalHigh;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.OVERLAPPED", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"InternalHigh", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_OVERLAPPED__Get__UnionPointerOffsetLow(
	CyUSB_OVERLAPPED __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.OVERLAPPED", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"UnionPointerOffsetLow", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_OVERLAPPED__Set__UnionPointerOffsetLow(
	CyUSB_OVERLAPPED __instance,
	unsigned int UnionPointerOffsetLow,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: UnionPointerOffsetLow
	__parameterTypeNames[0] = "System.UInt32";
	__parameterTypes[0] = (CDOTNET_UINT32);
	__parameters[0] = &UnionPointerOffsetLow;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.OVERLAPPED", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"UnionPointerOffsetLow", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_OVERLAPPED__Get__UnionPointerOffsetHigh(
	CyUSB_OVERLAPPED __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.OVERLAPPED", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"UnionPointerOffsetHigh", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_OVERLAPPED__Set__UnionPointerOffsetHigh(
	CyUSB_OVERLAPPED __instance,
	unsigned int UnionPointerOffsetHigh,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: UnionPointerOffsetHigh
	__parameterTypeNames[0] = "System.UInt32";
	__parameterTypes[0] = (CDOTNET_UINT32);
	__parameters[0] = &UnionPointerOffsetHigh;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.OVERLAPPED", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"UnionPointerOffsetHigh", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_OVERLAPPED__Get__hEvent(
	CyUSB_OVERLAPPED __instance,
	void ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INTPTR;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.OVERLAPPED", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"hEvent", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_OVERLAPPED__Set__hEvent(
	CyUSB_OVERLAPPED __instance,
	void * hEvent,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: hEvent
	__parameterTypeNames[0] = "System.IntPtr";
	__parameterTypes[0] = (CDOTNET_INTPTR);
	__parameters[0] = &hEvent;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.OVERLAPPED", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"hEvent", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}


// Type: CyUSB.USB_DEVICE_DESCRIPTOR
int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Create(
	CyUSB_USB_DEVICE_DESCRIPTOR * __instance,
	CDotNetHandle * __exception)
{
	int __error = 0;

	if (__exception)
		*__exception = 0;


	*__instance = 0;

	// Call constructor
	__errChk(CDotNetCreateGenericInstance(
		__assemblyHandle, 
		"CyUSB.USB_DEVICE_DESCRIPTOR", 
		0, 
		0, 
		__instance, 
		0, 
		0, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Get__bLength(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_DEVICE_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bLength", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Set__bLength(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char bLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bLength
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bLength;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_DEVICE_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bLength", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Get__bDescriptorType(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_DEVICE_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bDescriptorType", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Set__bDescriptorType(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char bDescriptorType,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bDescriptorType
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bDescriptorType;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_DEVICE_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bDescriptorType", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Get__bcdUSB(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_DEVICE_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bcdUSB", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Set__bcdUSB(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned short bcdUSB,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bcdUSB
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &bcdUSB;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_DEVICE_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bcdUSB", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Get__bDeviceClass(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_DEVICE_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bDeviceClass", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Set__bDeviceClass(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char bDeviceClass,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bDeviceClass
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bDeviceClass;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_DEVICE_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bDeviceClass", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Get__bDeviceSubClass(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_DEVICE_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bDeviceSubClass", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Set__bDeviceSubClass(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char bDeviceSubClass,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bDeviceSubClass
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bDeviceSubClass;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_DEVICE_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bDeviceSubClass", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Get__bDeviceProtocol(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_DEVICE_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bDeviceProtocol", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Set__bDeviceProtocol(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char bDeviceProtocol,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bDeviceProtocol
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bDeviceProtocol;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_DEVICE_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bDeviceProtocol", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Get__bMaxPacketSize0(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_DEVICE_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bMaxPacketSize0", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Set__bMaxPacketSize0(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char bMaxPacketSize0,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bMaxPacketSize0
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bMaxPacketSize0;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_DEVICE_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bMaxPacketSize0", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Get__idVendor(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_DEVICE_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"idVendor", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Set__idVendor(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned short idVendor,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: idVendor
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &idVendor;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_DEVICE_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"idVendor", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Get__idProduct(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_DEVICE_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"idProduct", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Set__idProduct(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned short idProduct,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: idProduct
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &idProduct;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_DEVICE_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"idProduct", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Get__bcdDevice(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_DEVICE_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bcdDevice", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Set__bcdDevice(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned short bcdDevice,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bcdDevice
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &bcdDevice;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_DEVICE_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bcdDevice", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Get__iManufacturer(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_DEVICE_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"iManufacturer", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Set__iManufacturer(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char iManufacturer,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: iManufacturer
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &iManufacturer;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_DEVICE_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"iManufacturer", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Get__iProduct(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_DEVICE_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"iProduct", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Set__iProduct(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char iProduct,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: iProduct
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &iProduct;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_DEVICE_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"iProduct", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Get__iSerialNumber(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_DEVICE_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"iSerialNumber", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Set__iSerialNumber(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char iSerialNumber,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: iSerialNumber
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &iSerialNumber;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_DEVICE_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"iSerialNumber", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Get__bNumConfigurations(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_DEVICE_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bNumConfigurations", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_DEVICE_DESCRIPTOR__Set__bNumConfigurations(
	CyUSB_USB_DEVICE_DESCRIPTOR __instance,
	unsigned char bNumConfigurations,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bNumConfigurations
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bNumConfigurations;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_DEVICE_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bNumConfigurations", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}


// Type: CyUSB.USB_CONFIGURATION_DESCRIPTOR
int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Create(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR * __instance,
	CDotNetHandle * __exception)
{
	int __error = 0;

	if (__exception)
		*__exception = 0;


	*__instance = 0;

	// Call constructor
	__errChk(CDotNetCreateGenericInstance(
		__assemblyHandle, 
		"CyUSB.USB_CONFIGURATION_DESCRIPTOR", 
		0, 
		0, 
		__instance, 
		0, 
		0, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Get__bLength(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_CONFIGURATION_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bLength", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Set__bLength(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR __instance,
	unsigned char bLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bLength
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bLength;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_CONFIGURATION_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bLength", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Get__bDescriptorType(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_CONFIGURATION_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bDescriptorType", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Set__bDescriptorType(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR __instance,
	unsigned char bDescriptorType,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bDescriptorType
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bDescriptorType;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_CONFIGURATION_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bDescriptorType", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Get__wTotalLength(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_CONFIGURATION_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"wTotalLength", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Set__wTotalLength(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR __instance,
	unsigned short wTotalLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: wTotalLength
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &wTotalLength;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_CONFIGURATION_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"wTotalLength", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Get__bNumInterfaces(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_CONFIGURATION_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bNumInterfaces", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Set__bNumInterfaces(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR __instance,
	unsigned char bNumInterfaces,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bNumInterfaces
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bNumInterfaces;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_CONFIGURATION_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bNumInterfaces", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Get__bConfigurationValue(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_CONFIGURATION_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bConfigurationValue", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Set__bConfigurationValue(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR __instance,
	unsigned char bConfigurationValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bConfigurationValue
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bConfigurationValue;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_CONFIGURATION_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bConfigurationValue", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Get__iConfiguration(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_CONFIGURATION_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"iConfiguration", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Set__iConfiguration(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR __instance,
	unsigned char iConfiguration,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: iConfiguration
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &iConfiguration;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_CONFIGURATION_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"iConfiguration", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Get__bmAttributes(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_CONFIGURATION_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bmAttributes", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Set__bmAttributes(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR __instance,
	unsigned char bmAttributes,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bmAttributes
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bmAttributes;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_CONFIGURATION_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bmAttributes", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Get__MaxPower(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_CONFIGURATION_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"MaxPower", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_CONFIGURATION_DESCRIPTOR__Set__MaxPower(
	CyUSB_USB_CONFIGURATION_DESCRIPTOR __instance,
	unsigned char MaxPower,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: MaxPower
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &MaxPower;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_CONFIGURATION_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"MaxPower", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}


// Type: CyUSB.USB_BOS_DESCRIPTOR
int CVIFUNC CyUSB_USB_BOS_DESCRIPTOR__Create(
	CyUSB_USB_BOS_DESCRIPTOR * __instance,
	CDotNetHandle * __exception)
{
	int __error = 0;

	if (__exception)
		*__exception = 0;


	*__instance = 0;

	// Call constructor
	__errChk(CDotNetCreateGenericInstance(
		__assemblyHandle, 
		"CyUSB.USB_BOS_DESCRIPTOR", 
		0, 
		0, 
		__instance, 
		0, 
		0, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_DESCRIPTOR__Get__bLength(
	CyUSB_USB_BOS_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bLength", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_DESCRIPTOR__Set__bLength(
	CyUSB_USB_BOS_DESCRIPTOR __instance,
	unsigned char bLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bLength
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bLength;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bLength", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_DESCRIPTOR__Get__bDescriptorType(
	CyUSB_USB_BOS_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bDescriptorType", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_DESCRIPTOR__Set__bDescriptorType(
	CyUSB_USB_BOS_DESCRIPTOR __instance,
	unsigned char bDescriptorType,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bDescriptorType
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bDescriptorType;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bDescriptorType", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_DESCRIPTOR__Get__wToatalLength(
	CyUSB_USB_BOS_DESCRIPTOR __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"wToatalLength", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_DESCRIPTOR__Set__wToatalLength(
	CyUSB_USB_BOS_DESCRIPTOR __instance,
	unsigned short wToatalLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: wToatalLength
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &wToatalLength;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"wToatalLength", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_DESCRIPTOR__Get__bNumDeviceCaps(
	CyUSB_USB_BOS_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bNumDeviceCaps", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_DESCRIPTOR__Set__bNumDeviceCaps(
	CyUSB_USB_BOS_DESCRIPTOR __instance,
	unsigned char bNumDeviceCaps,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bNumDeviceCaps
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bNumDeviceCaps;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bNumDeviceCaps", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}


// Type: CyUSB.USB_BOS_USB20_DEVICE_EXTENSION
int CVIFUNC CyUSB_USB_BOS_USB20_DEVICE_EXTENSION__Create(
	CyUSB_USB_BOS_USB20_DEVICE_EXTENSION * __instance,
	CDotNetHandle * __exception)
{
	int __error = 0;

	if (__exception)
		*__exception = 0;


	*__instance = 0;

	// Call constructor
	__errChk(CDotNetCreateGenericInstance(
		__assemblyHandle, 
		"CyUSB.USB_BOS_USB20_DEVICE_EXTENSION", 
		0, 
		0, 
		__instance, 
		0, 
		0, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_USB20_DEVICE_EXTENSION__Get__bLength(
	CyUSB_USB_BOS_USB20_DEVICE_EXTENSION __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_USB20_DEVICE_EXTENSION", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bLength", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_USB20_DEVICE_EXTENSION__Set__bLength(
	CyUSB_USB_BOS_USB20_DEVICE_EXTENSION __instance,
	unsigned char bLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bLength
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bLength;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_USB20_DEVICE_EXTENSION", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bLength", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_USB20_DEVICE_EXTENSION__Get__bDescriptorType(
	CyUSB_USB_BOS_USB20_DEVICE_EXTENSION __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_USB20_DEVICE_EXTENSION", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bDescriptorType", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_USB20_DEVICE_EXTENSION__Set__bDescriptorType(
	CyUSB_USB_BOS_USB20_DEVICE_EXTENSION __instance,
	unsigned char bDescriptorType,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bDescriptorType
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bDescriptorType;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_USB20_DEVICE_EXTENSION", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bDescriptorType", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_USB20_DEVICE_EXTENSION__Get__bDevCapabilityType(
	CyUSB_USB_BOS_USB20_DEVICE_EXTENSION __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_USB20_DEVICE_EXTENSION", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bDevCapabilityType", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_USB20_DEVICE_EXTENSION__Set__bDevCapabilityType(
	CyUSB_USB_BOS_USB20_DEVICE_EXTENSION __instance,
	unsigned char bDevCapabilityType,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bDevCapabilityType
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bDevCapabilityType;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_USB20_DEVICE_EXTENSION", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bDevCapabilityType", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_USB20_DEVICE_EXTENSION__Get__bmAttribute(
	CyUSB_USB_BOS_USB20_DEVICE_EXTENSION __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_USB20_DEVICE_EXTENSION", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bmAttribute", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_USB20_DEVICE_EXTENSION__Set__bmAttribute(
	CyUSB_USB_BOS_USB20_DEVICE_EXTENSION __instance,
	unsigned int bmAttribute,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bmAttribute
	__parameterTypeNames[0] = "System.UInt32";
	__parameterTypes[0] = (CDOTNET_UINT32);
	__parameters[0] = &bmAttribute;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_USB20_DEVICE_EXTENSION", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bmAttribute", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}


// Type: CyUSB.USB_BOS_SS_DEVICE_CAPABILITY
int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Create(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY * __instance,
	CDotNetHandle * __exception)
{
	int __error = 0;

	if (__exception)
		*__exception = 0;


	*__instance = 0;

	// Call constructor
	__errChk(CDotNetCreateGenericInstance(
		__assemblyHandle, 
		"CyUSB.USB_BOS_SS_DEVICE_CAPABILITY", 
		0, 
		0, 
		__instance, 
		0, 
		0, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Get__bLength(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_SS_DEVICE_CAPABILITY", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bLength", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Set__bLength(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char bLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bLength
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bLength;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_SS_DEVICE_CAPABILITY", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bLength", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Get__bDescriptorType(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_SS_DEVICE_CAPABILITY", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bDescriptorType", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Set__bDescriptorType(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char bDescriptorType,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bDescriptorType
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bDescriptorType;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_SS_DEVICE_CAPABILITY", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bDescriptorType", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Get__bDevCapabilityType(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_SS_DEVICE_CAPABILITY", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bDevCapabilityType", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Set__bDevCapabilityType(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char bDevCapabilityType,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bDevCapabilityType
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bDevCapabilityType;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_SS_DEVICE_CAPABILITY", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bDevCapabilityType", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Get__bmAttribute(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_SS_DEVICE_CAPABILITY", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bmAttribute", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Set__bmAttribute(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char bmAttribute,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bmAttribute
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bmAttribute;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_SS_DEVICE_CAPABILITY", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bmAttribute", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Get__wSpeedsSuported(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_SS_DEVICE_CAPABILITY", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"wSpeedsSuported", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Set__wSpeedsSuported(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY __instance,
	unsigned short wSpeedsSuported,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: wSpeedsSuported
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &wSpeedsSuported;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_SS_DEVICE_CAPABILITY", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"wSpeedsSuported", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Get__bFunctionalitySupporte(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_SS_DEVICE_CAPABILITY", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bFunctionalitySupporte", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Set__bFunctionalitySupporte(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char bFunctionalitySupporte,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bFunctionalitySupporte
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bFunctionalitySupporte;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_SS_DEVICE_CAPABILITY", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bFunctionalitySupporte", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Get__bU1DevExitLat(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_SS_DEVICE_CAPABILITY", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bU1DevExitLat", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Set__bU1DevExitLat(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char bU1DevExitLat,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bU1DevExitLat
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bU1DevExitLat;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_SS_DEVICE_CAPABILITY", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bU1DevExitLat", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Get__bU2DevExitLat(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_SS_DEVICE_CAPABILITY", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bU2DevExitLat", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_SS_DEVICE_CAPABILITY__Set__bU2DevExitLat(
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY __instance,
	unsigned short bU2DevExitLat,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bU2DevExitLat
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &bU2DevExitLat;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_SS_DEVICE_CAPABILITY", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bU2DevExitLat", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}


// Type: CyUSB.USB_BOS_CONTAINER_ID
int CVIFUNC CyUSB_USB_BOS_CONTAINER_ID__Create(
	CyUSB_USB_BOS_CONTAINER_ID * __instance,
	CDotNetHandle * __exception)
{
	int __error = 0;

	if (__exception)
		*__exception = 0;


	*__instance = 0;

	// Call constructor
	__errChk(CDotNetCreateGenericInstance(
		__assemblyHandle, 
		"CyUSB.USB_BOS_CONTAINER_ID", 
		0, 
		0, 
		__instance, 
		0, 
		0, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_CONTAINER_ID__Get__bLength(
	CyUSB_USB_BOS_CONTAINER_ID __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_CONTAINER_ID", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bLength", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_CONTAINER_ID__Set__bLength(
	CyUSB_USB_BOS_CONTAINER_ID __instance,
	unsigned char bLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bLength
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bLength;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_CONTAINER_ID", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bLength", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_CONTAINER_ID__Get__bDescriptorType(
	CyUSB_USB_BOS_CONTAINER_ID __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_CONTAINER_ID", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bDescriptorType", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_CONTAINER_ID__Set__bDescriptorType(
	CyUSB_USB_BOS_CONTAINER_ID __instance,
	unsigned char bDescriptorType,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bDescriptorType
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bDescriptorType;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_CONTAINER_ID", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bDescriptorType", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_CONTAINER_ID__Get__bDevCapabilityType(
	CyUSB_USB_BOS_CONTAINER_ID __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_CONTAINER_ID", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bDevCapabilityType", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_CONTAINER_ID__Set__bDevCapabilityType(
	CyUSB_USB_BOS_CONTAINER_ID __instance,
	unsigned char bDevCapabilityType,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bDevCapabilityType
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bDevCapabilityType;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_CONTAINER_ID", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bDevCapabilityType", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_CONTAINER_ID__Get__bReserved(
	CyUSB_USB_BOS_CONTAINER_ID __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_CONTAINER_ID", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bReserved", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_CONTAINER_ID__Set__bReserved(
	CyUSB_USB_BOS_CONTAINER_ID __instance,
	unsigned char bReserved,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bReserved
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bReserved;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_CONTAINER_ID", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bReserved", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_CONTAINER_ID__Get__ContainerID(
	CyUSB_USB_BOS_CONTAINER_ID __instance,
	CyUSB_USB_BOS_CONTAINER_ID__ContainerID_e__FixedBuffer0 * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRUCT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_CONTAINER_ID", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"ContainerID", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRUCT);
	}
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_CONTAINER_ID__Set__ContainerID(
	CyUSB_USB_BOS_CONTAINER_ID __instance,
	CyUSB_USB_BOS_CONTAINER_ID__ContainerID_e__FixedBuffer0 ContainerID,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: ContainerID
	__parameterTypeNames[0] = "CyUSB.USB_BOS_CONTAINER_ID+<ContainerID>e__FixedBuffer0";
	__parameterTypes[0] = (CDOTNET_STRUCT);
	__parameters[0] = &ContainerID;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_CONTAINER_ID", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"ContainerID", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}


// Type: CyUSB.USB_BOS_CONTAINER_ID+<ContainerID>e__FixedBuffer0
int CVIFUNC CyUSB_USB_BOS_CONTAINER_ID__ContainerID_e__FixedBuffer0__Create(
	CyUSB_USB_BOS_CONTAINER_ID__ContainerID_e__FixedBuffer0 * __instance,
	CDotNetHandle * __exception)
{
	int __error = 0;

	if (__exception)
		*__exception = 0;


	*__instance = 0;

	// Call constructor
	__errChk(CDotNetCreateGenericInstance(
		__assemblyHandle, 
		"CyUSB.USB_BOS_CONTAINER_ID+<ContainerID>e__FixedBuffer0", 
		0, 
		0, 
		__instance, 
		0, 
		0, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_CONTAINER_ID__ContainerID_e__FixedBuffer0__Get__FixedElementField(
	CyUSB_USB_BOS_CONTAINER_ID__ContainerID_e__FixedBuffer0 __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_CONTAINER_ID+<ContainerID>e__FixedBuffer0", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"FixedElementField", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_BOS_CONTAINER_ID__ContainerID_e__FixedBuffer0__Set__FixedElementField(
	CyUSB_USB_BOS_CONTAINER_ID__ContainerID_e__FixedBuffer0 __instance,
	unsigned char FixedElementField,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: FixedElementField
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &FixedElementField;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_BOS_CONTAINER_ID+<ContainerID>e__FixedBuffer0", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"FixedElementField", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}


// Type: CyUSB.USB_INTERFACE_DESCRIPTOR
int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Create(
	CyUSB_USB_INTERFACE_DESCRIPTOR * __instance,
	CDotNetHandle * __exception)
{
	int __error = 0;

	if (__exception)
		*__exception = 0;


	*__instance = 0;

	// Call constructor
	__errChk(CDotNetCreateGenericInstance(
		__assemblyHandle, 
		"CyUSB.USB_INTERFACE_DESCRIPTOR", 
		0, 
		0, 
		__instance, 
		0, 
		0, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Get__bLength(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_INTERFACE_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bLength", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Set__bLength(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char bLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bLength
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bLength;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_INTERFACE_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bLength", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Get__bDescriptorType(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_INTERFACE_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bDescriptorType", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Set__bDescriptorType(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char bDescriptorType,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bDescriptorType
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bDescriptorType;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_INTERFACE_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bDescriptorType", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Get__bInterfaceNumber(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_INTERFACE_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bInterfaceNumber", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Set__bInterfaceNumber(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char bInterfaceNumber,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bInterfaceNumber
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bInterfaceNumber;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_INTERFACE_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bInterfaceNumber", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Get__bAlternateSetting(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_INTERFACE_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bAlternateSetting", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Set__bAlternateSetting(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char bAlternateSetting,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bAlternateSetting
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bAlternateSetting;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_INTERFACE_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bAlternateSetting", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Get__bNumEndpoints(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_INTERFACE_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bNumEndpoints", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Set__bNumEndpoints(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char bNumEndpoints,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bNumEndpoints
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bNumEndpoints;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_INTERFACE_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bNumEndpoints", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Get__bInterfaceClass(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_INTERFACE_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bInterfaceClass", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Set__bInterfaceClass(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char bInterfaceClass,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bInterfaceClass
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bInterfaceClass;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_INTERFACE_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bInterfaceClass", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Get__bInterfaceSubClass(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_INTERFACE_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bInterfaceSubClass", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Set__bInterfaceSubClass(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char bInterfaceSubClass,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bInterfaceSubClass
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bInterfaceSubClass;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_INTERFACE_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bInterfaceSubClass", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Get__bInterfaceProtocol(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_INTERFACE_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bInterfaceProtocol", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Set__bInterfaceProtocol(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char bInterfaceProtocol,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bInterfaceProtocol
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bInterfaceProtocol;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_INTERFACE_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bInterfaceProtocol", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Get__iInterface(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_INTERFACE_DESCRIPTOR", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"iInterface", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USB_INTERFACE_DESCRIPTOR__Set__iInterface(
	CyUSB_USB_INTERFACE_DESCRIPTOR __instance,
	unsigned char iInterface,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: iInterface
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &iInterface;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USB_INTERFACE_DESCRIPTOR", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"iInterface", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}


// Type: CyUSB.ISO_PKT_INFO
int CVIFUNC CyUSB_ISO_PKT_INFO__Create(
	CyUSB_ISO_PKT_INFO * __instance,
	CDotNetHandle * __exception)
{
	int __error = 0;

	if (__exception)
		*__exception = 0;


	*__instance = 0;

	// Call constructor
	__errChk(CDotNetCreateGenericInstance(
		__assemblyHandle, 
		"CyUSB.ISO_PKT_INFO", 
		0, 
		0, 
		__instance, 
		0, 
		0, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_ISO_PKT_INFO__Get__Status(
	CyUSB_ISO_PKT_INFO __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.ISO_PKT_INFO", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"Status", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_ISO_PKT_INFO__Set__Status(
	CyUSB_ISO_PKT_INFO __instance,
	unsigned int Status,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: Status
	__parameterTypeNames[0] = "System.UInt32";
	__parameterTypes[0] = (CDOTNET_UINT32);
	__parameters[0] = &Status;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.ISO_PKT_INFO", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"Status", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_ISO_PKT_INFO__Get__Length(
	CyUSB_ISO_PKT_INFO __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.ISO_PKT_INFO", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"Length", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_ISO_PKT_INFO__Set__Length(
	CyUSB_ISO_PKT_INFO __instance,
	unsigned int Length,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: Length
	__parameterTypeNames[0] = "System.UInt32";
	__parameterTypes[0] = (CDOTNET_UINT32);
	__parameters[0] = &Length;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.ISO_PKT_INFO", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"Length", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}


// Type: CyUSB.HIDD_ATTRIBUTES
int CVIFUNC CyUSB_HIDD_ATTRIBUTES__Create(
	CyUSB_HIDD_ATTRIBUTES * __instance,
	CDotNetHandle * __exception)
{
	int __error = 0;

	if (__exception)
		*__exception = 0;


	*__instance = 0;

	// Call constructor
	__errChk(CDotNetCreateGenericInstance(
		__assemblyHandle, 
		"CyUSB.HIDD_ATTRIBUTES", 
		0, 
		0, 
		__instance, 
		0, 
		0, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDD_ATTRIBUTES__Get__size(
	CyUSB_HIDD_ATTRIBUTES __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDD_ATTRIBUTES", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"size", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDD_ATTRIBUTES__Set__size(
	CyUSB_HIDD_ATTRIBUTES __instance,
	unsigned int size,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: size
	__parameterTypeNames[0] = "System.UInt32";
	__parameterTypes[0] = (CDOTNET_UINT32);
	__parameters[0] = &size;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDD_ATTRIBUTES", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"size", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDD_ATTRIBUTES__Get__VendorID(
	CyUSB_HIDD_ATTRIBUTES __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDD_ATTRIBUTES", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"VendorID", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDD_ATTRIBUTES__Set__VendorID(
	CyUSB_HIDD_ATTRIBUTES __instance,
	unsigned short VendorID,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: VendorID
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &VendorID;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDD_ATTRIBUTES", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"VendorID", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDD_ATTRIBUTES__Get__ProductID(
	CyUSB_HIDD_ATTRIBUTES __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDD_ATTRIBUTES", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"ProductID", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDD_ATTRIBUTES__Set__ProductID(
	CyUSB_HIDD_ATTRIBUTES __instance,
	unsigned short ProductID,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: ProductID
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &ProductID;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDD_ATTRIBUTES", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"ProductID", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDD_ATTRIBUTES__Get__VersionNumber(
	CyUSB_HIDD_ATTRIBUTES __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDD_ATTRIBUTES", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"VersionNumber", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDD_ATTRIBUTES__Set__VersionNumber(
	CyUSB_HIDD_ATTRIBUTES __instance,
	unsigned short VersionNumber,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: VersionNumber
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &VersionNumber;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDD_ATTRIBUTES", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"VersionNumber", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}


// Type: CyUSB.HIDP_CAPS
int CVIFUNC CyUSB_HIDP_CAPS__Create(
	CyUSB_HIDP_CAPS * __instance,
	CDotNetHandle * __exception)
{
	int __error = 0;

	if (__exception)
		*__exception = 0;


	*__instance = 0;

	// Call constructor
	__errChk(CDotNetCreateGenericInstance(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		0, 
		0, 
		__instance, 
		0, 
		0, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Get__Usage(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"Usage", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Set__Usage(
	CyUSB_HIDP_CAPS __instance,
	unsigned short Usage,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: Usage
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &Usage;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"Usage", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Get__UsagePage(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"UsagePage", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Set__UsagePage(
	CyUSB_HIDP_CAPS __instance,
	unsigned short UsagePage,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: UsagePage
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &UsagePage;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"UsagePage", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Get__InputReportByteLength(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"InputReportByteLength", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Set__InputReportByteLength(
	CyUSB_HIDP_CAPS __instance,
	unsigned short InputReportByteLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: InputReportByteLength
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &InputReportByteLength;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"InputReportByteLength", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Get__OutputReportByteLength(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"OutputReportByteLength", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Set__OutputReportByteLength(
	CyUSB_HIDP_CAPS __instance,
	unsigned short OutputReportByteLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: OutputReportByteLength
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &OutputReportByteLength;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"OutputReportByteLength", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Get__FeatureReportByteLength(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"FeatureReportByteLength", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Set__FeatureReportByteLength(
	CyUSB_HIDP_CAPS __instance,
	unsigned short FeatureReportByteLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: FeatureReportByteLength
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &FeatureReportByteLength;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"FeatureReportByteLength", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Get__R0(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"R0", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Set__R0(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R0,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: R0
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &R0;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"R0", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Get__R1(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"R1", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Set__R1(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R1,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: R1
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &R1;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"R1", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Get__R2(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"R2", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Set__R2(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R2,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: R2
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &R2;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"R2", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Get__R3(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"R3", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Set__R3(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R3,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: R3
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &R3;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"R3", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Get__R4(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"R4", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Set__R4(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R4,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: R4
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &R4;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"R4", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Get__R5(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"R5", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Set__R5(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R5,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: R5
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &R5;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"R5", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Get__R6(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"R6", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Set__R6(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R6,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: R6
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &R6;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"R6", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Get__R7(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"R7", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Set__R7(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R7,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: R7
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &R7;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"R7", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Get__R8(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"R8", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Set__R8(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R8,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: R8
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &R8;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"R8", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Get__R9(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"R9", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Set__R9(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R9,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: R9
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &R9;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"R9", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Get__R10(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"R10", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Set__R10(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R10,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: R10
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &R10;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"R10", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Get__R11(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"R11", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Set__R11(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R11,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: R11
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &R11;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"R11", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Get__R12(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"R12", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Set__R12(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R12,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: R12
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &R12;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"R12", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Get__R13(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"R13", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Set__R13(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R13,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: R13
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &R13;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"R13", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Get__R14(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"R14", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Set__R14(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R14,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: R14
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &R14;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"R14", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Get__R15(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"R15", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Set__R15(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R15,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: R15
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &R15;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"R15", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Get__R16(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"R16", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Set__R16(
	CyUSB_HIDP_CAPS __instance,
	unsigned short R16,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: R16
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &R16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"R16", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Get__NumberLinkCollectionNodes(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"NumberLinkCollectionNodes", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Set__NumberLinkCollectionNodes(
	CyUSB_HIDP_CAPS __instance,
	unsigned short NumberLinkCollectionNodes,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: NumberLinkCollectionNodes
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &NumberLinkCollectionNodes;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"NumberLinkCollectionNodes", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Get__NumberInputButtonCaps(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"NumberInputButtonCaps", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Set__NumberInputButtonCaps(
	CyUSB_HIDP_CAPS __instance,
	unsigned short NumberInputButtonCaps,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: NumberInputButtonCaps
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &NumberInputButtonCaps;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"NumberInputButtonCaps", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Get__NumberInputValueCaps(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"NumberInputValueCaps", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Set__NumberInputValueCaps(
	CyUSB_HIDP_CAPS __instance,
	unsigned short NumberInputValueCaps,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: NumberInputValueCaps
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &NumberInputValueCaps;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"NumberInputValueCaps", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Get__NumberInputDataIndices(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"NumberInputDataIndices", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Set__NumberInputDataIndices(
	CyUSB_HIDP_CAPS __instance,
	unsigned short NumberInputDataIndices,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: NumberInputDataIndices
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &NumberInputDataIndices;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"NumberInputDataIndices", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Get__NumberOutputButtonCaps(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"NumberOutputButtonCaps", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Set__NumberOutputButtonCaps(
	CyUSB_HIDP_CAPS __instance,
	unsigned short NumberOutputButtonCaps,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: NumberOutputButtonCaps
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &NumberOutputButtonCaps;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"NumberOutputButtonCaps", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Get__NumberOutputValueCaps(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"NumberOutputValueCaps", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Set__NumberOutputValueCaps(
	CyUSB_HIDP_CAPS __instance,
	unsigned short NumberOutputValueCaps,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: NumberOutputValueCaps
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &NumberOutputValueCaps;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"NumberOutputValueCaps", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Get__NumberOutputDataIndices(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"NumberOutputDataIndices", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Set__NumberOutputDataIndices(
	CyUSB_HIDP_CAPS __instance,
	unsigned short NumberOutputDataIndices,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: NumberOutputDataIndices
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &NumberOutputDataIndices;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"NumberOutputDataIndices", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Get__NumberFeatureButtonCaps(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"NumberFeatureButtonCaps", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Set__NumberFeatureButtonCaps(
	CyUSB_HIDP_CAPS __instance,
	unsigned short NumberFeatureButtonCaps,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: NumberFeatureButtonCaps
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &NumberFeatureButtonCaps;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"NumberFeatureButtonCaps", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Get__NumberFeatureValueCaps(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"NumberFeatureValueCaps", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Set__NumberFeatureValueCaps(
	CyUSB_HIDP_CAPS __instance,
	unsigned short NumberFeatureValueCaps,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: NumberFeatureValueCaps
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &NumberFeatureValueCaps;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"NumberFeatureValueCaps", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Get__NumberFeatureDataIndices(
	CyUSB_HIDP_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"NumberFeatureDataIndices", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_CAPS__Set__NumberFeatureDataIndices(
	CyUSB_HIDP_CAPS __instance,
	unsigned short NumberFeatureDataIndices,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: NumberFeatureDataIndices
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &NumberFeatureDataIndices;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"NumberFeatureDataIndices", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}


// Type: CyUSB.HIDP_BTN_VAL_CAPS
int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Create(
	CyUSB_HIDP_BTN_VAL_CAPS * __instance,
	CDotNetHandle * __exception)
{
	int __error = 0;

	if (__exception)
		*__exception = 0;


	*__instance = 0;

	// Call constructor
	__errChk(CDotNetCreateGenericInstance(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		0, 
		0, 
		__instance, 
		0, 
		0, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__UsagePage(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"UsagePage", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__UsagePage(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short UsagePage,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: UsagePage
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &UsagePage;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"UsagePage", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__ReportID(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"ReportID", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__ReportID(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned char ReportID,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: ReportID
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &ReportID;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"ReportID", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__IsAlias(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"IsAlias", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__IsAlias(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned char IsAlias,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: IsAlias
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &IsAlias;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"IsAlias", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__BitField(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"BitField", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__BitField(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short BitField,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: BitField
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &BitField;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"BitField", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__LinkCollection(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"LinkCollection", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__LinkCollection(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short LinkCollection,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: LinkCollection
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &LinkCollection;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"LinkCollection", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__LinkUsage(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"LinkUsage", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__LinkUsage(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short LinkUsage,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: LinkUsage
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &LinkUsage;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"LinkUsage", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__LinkUsagePage(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"LinkUsagePage", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__LinkUsagePage(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short LinkUsagePage,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: LinkUsagePage
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &LinkUsagePage;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"LinkUsagePage", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__IsRange(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"IsRange", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__IsRange(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned char IsRange,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: IsRange
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &IsRange;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"IsRange", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__IsStringRange(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"IsStringRange", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__IsStringRange(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned char IsStringRange,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: IsStringRange
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &IsStringRange;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"IsStringRange", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__IsDesignatorRange(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"IsDesignatorRange", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__IsDesignatorRange(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned char IsDesignatorRange,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: IsDesignatorRange
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &IsDesignatorRange;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"IsDesignatorRange", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__IsAbsolute(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"IsAbsolute", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__IsAbsolute(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned char IsAbsolute,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: IsAbsolute
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &IsAbsolute;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"IsAbsolute", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__HasNull(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"HasNull", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__HasNull(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned char HasNull,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: HasNull
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &HasNull;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"HasNull", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__Reserved(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"Reserved", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__Reserved(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned char Reserved,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: Reserved
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &Reserved;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"Reserved", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__BitSize(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"BitSize", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__BitSize(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short BitSize,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: BitSize
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &BitSize;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"BitSize", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__ReportCount(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"ReportCount", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__ReportCount(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short ReportCount,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: ReportCount
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &ReportCount;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"ReportCount", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__R0(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"R0", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__R0(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short R0,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: R0
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &R0;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"R0", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__R1(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"R1", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__R1(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short R1,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: R1
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &R1;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"R1", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__R2(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"R2", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__R2(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short R2,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: R2
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &R2;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"R2", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__R3(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"R3", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__R3(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short R3,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: R3
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &R3;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"R3", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__R4(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"R4", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__R4(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short R4,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: R4
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &R4;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"R4", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__UnitsExp(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"UnitsExp", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__UnitsExp(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned int UnitsExp,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: UnitsExp
	__parameterTypeNames[0] = "System.UInt32";
	__parameterTypes[0] = (CDOTNET_UINT32);
	__parameters[0] = &UnitsExp;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"UnitsExp", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__Units(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"Units", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__Units(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned int Units,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: Units
	__parameterTypeNames[0] = "System.UInt32";
	__parameterTypes[0] = (CDOTNET_UINT32);
	__parameters[0] = &Units;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"Units", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__LogicalMin(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"LogicalMin", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__LogicalMin(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	int LogicalMin,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: LogicalMin
	__parameterTypeNames[0] = "System.Int32";
	__parameterTypes[0] = (CDOTNET_INT32);
	__parameters[0] = &LogicalMin;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"LogicalMin", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__LogicalMax(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"LogicalMax", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__LogicalMax(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	int LogicalMax,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: LogicalMax
	__parameterTypeNames[0] = "System.Int32";
	__parameterTypes[0] = (CDOTNET_INT32);
	__parameters[0] = &LogicalMax;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"LogicalMax", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__PhysicalMin(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"PhysicalMin", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__PhysicalMin(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	int PhysicalMin,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: PhysicalMin
	__parameterTypeNames[0] = "System.Int32";
	__parameterTypes[0] = (CDOTNET_INT32);
	__parameters[0] = &PhysicalMin;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"PhysicalMin", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__PhysicalMax(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"PhysicalMax", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__PhysicalMax(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	int PhysicalMax,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: PhysicalMax
	__parameterTypeNames[0] = "System.Int32";
	__parameterTypes[0] = (CDOTNET_INT32);
	__parameters[0] = &PhysicalMax;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"PhysicalMax", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__Usage(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"Usage", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__Usage(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short Usage,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: Usage
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &Usage;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"Usage", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__UsageMax(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"UsageMax", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__UsageMax(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short UsageMax,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: UsageMax
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &UsageMax;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"UsageMax", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__StringIndex(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"StringIndex", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__StringIndex(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short StringIndex,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: StringIndex
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &StringIndex;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"StringIndex", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__StringMax(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"StringMax", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__StringMax(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short StringMax,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: StringMax
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &StringMax;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"StringMax", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__DesignatorIndex(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"DesignatorIndex", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__DesignatorIndex(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short DesignatorIndex,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: DesignatorIndex
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &DesignatorIndex;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"DesignatorIndex", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__DesignatorMax(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"DesignatorMax", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__DesignatorMax(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short DesignatorMax,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: DesignatorMax
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &DesignatorMax;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"DesignatorMax", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__DataIndex(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"DataIndex", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__DataIndex(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short DataIndex,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: DataIndex
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &DataIndex;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"DataIndex", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Get__DataIndexMax(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"DataIndexMax", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HIDP_BTN_VAL_CAPS__Set__DataIndexMax(
	CyUSB_HIDP_BTN_VAL_CAPS __instance,
	unsigned short DataIndexMax,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: DataIndexMax
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &DataIndexMax;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HIDP_BTN_VAL_CAPS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"DataIndexMax", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}


// Type: CyUSB.HID_DATA
int CVIFUNC CyUSB_HID_DATA__Create(
	CyUSB_HID_DATA * __instance,
	CDotNetHandle * __exception)
{
	int __error = 0;

	if (__exception)
		*__exception = 0;


	*__instance = 0;

	// Call constructor
	__errChk(CDotNetCreateGenericInstance(
		__assemblyHandle, 
		"CyUSB.HID_DATA", 
		0, 
		0, 
		__instance, 
		0, 
		0, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HID_DATA__Get__IsButtonData(
	CyUSB_HID_DATA __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HID_DATA", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"IsButtonData", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HID_DATA__Set__IsButtonData(
	CyUSB_HID_DATA __instance,
	unsigned char IsButtonData,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: IsButtonData
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &IsButtonData;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HID_DATA", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"IsButtonData", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HID_DATA__Get__Reserved(
	CyUSB_HID_DATA __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HID_DATA", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"Reserved", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HID_DATA__Set__Reserved(
	CyUSB_HID_DATA __instance,
	unsigned char Reserved,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: Reserved
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &Reserved;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HID_DATA", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"Reserved", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HID_DATA__Get__UsagePage(
	CyUSB_HID_DATA __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HID_DATA", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"UsagePage", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HID_DATA__Set__UsagePage(
	CyUSB_HID_DATA __instance,
	unsigned short UsagePage,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: UsagePage
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &UsagePage;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HID_DATA", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"UsagePage", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HID_DATA__Get__Status(
	CyUSB_HID_DATA __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HID_DATA", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"Status", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HID_DATA__Set__Status(
	CyUSB_HID_DATA __instance,
	unsigned int Status,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: Status
	__parameterTypeNames[0] = "System.UInt32";
	__parameterTypes[0] = (CDOTNET_UINT32);
	__parameters[0] = &Status;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HID_DATA", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"Status", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HID_DATA__Get__ReportID(
	CyUSB_HID_DATA __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HID_DATA", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"ReportID", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HID_DATA__Set__ReportID(
	CyUSB_HID_DATA __instance,
	unsigned int ReportID,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: ReportID
	__parameterTypeNames[0] = "System.UInt32";
	__parameterTypes[0] = (CDOTNET_UINT32);
	__parameters[0] = &ReportID;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HID_DATA", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"ReportID", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HID_DATA__Get__IsDataSet(
	CyUSB_HID_DATA __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HID_DATA", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"IsDataSet", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HID_DATA__Set__IsDataSet(
	CyUSB_HID_DATA __instance,
	unsigned char IsDataSet,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: IsDataSet
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &IsDataSet;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HID_DATA", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"IsDataSet", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HID_DATA__Get__Usage(
	CyUSB_HID_DATA __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HID_DATA", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"Usage", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HID_DATA__Set__Usage(
	CyUSB_HID_DATA __instance,
	unsigned short Usage,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: Usage
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &Usage;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HID_DATA", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"Usage", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HID_DATA__Get__Value(
	CyUSB_HID_DATA __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HID_DATA", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"Value", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HID_DATA__Set__Value(
	CyUSB_HID_DATA __instance,
	unsigned int Value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: Value
	__parameterTypeNames[0] = "System.UInt32";
	__parameterTypes[0] = (CDOTNET_UINT32);
	__parameters[0] = &Value;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HID_DATA", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"Value", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HID_DATA__Get__UsageMin(
	CyUSB_HID_DATA __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HID_DATA", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"UsageMin", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HID_DATA__Set__UsageMin(
	CyUSB_HID_DATA __instance,
	unsigned int UsageMin,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: UsageMin
	__parameterTypeNames[0] = "System.UInt32";
	__parameterTypes[0] = (CDOTNET_UINT32);
	__parameters[0] = &UsageMin;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HID_DATA", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"UsageMin", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HID_DATA__Get__UsageMax(
	CyUSB_HID_DATA __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HID_DATA", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"UsageMax", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HID_DATA__Set__UsageMax(
	CyUSB_HID_DATA __instance,
	unsigned short UsageMax,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: UsageMax
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &UsageMax;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HID_DATA", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"UsageMax", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HID_DATA__Get__MaxUsageLength(
	CyUSB_HID_DATA __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HID_DATA", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"MaxUsageLength", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HID_DATA__Set__MaxUsageLength(
	CyUSB_HID_DATA __instance,
	unsigned int MaxUsageLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: MaxUsageLength
	__parameterTypeNames[0] = "System.UInt32";
	__parameterTypes[0] = (CDOTNET_UINT32);
	__parameters[0] = &MaxUsageLength;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HID_DATA", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"MaxUsageLength", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_HID_DATA__Get__Usages(
	CyUSB_HID_DATA __instance,
	unsigned short ** __returnValue,
	int * ____returnValueLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	CDotNetHandle __returnValue__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;
	if (__returnValue)
		*____returnValueLength = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16 | CDOTNET_ARRAY;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HID_DATA", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"Usages", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		&__returnValue__, 
		__exception));

	// Post-process return value
	if (__returnValue__) {
		if (__returnValue)
			__errChk(CDotNetGetArrayElements(
				__returnValue__, 
				CDOTNET_UINT16, 
				0, 
				__returnValue));
		if (__returnValue)
			__errChk(CDotNetGetArrayLength(
				__returnValue__, 
				0, 
				____returnValueLength));
	}


__Error:
	if (__returnValue__)
		CDotNetDiscardHandle(__returnValue__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			__returnValue, 
			CDOTNET_UINT16, 
			1, 
			____returnValueLength);
	}
	return __error;
}

int CVIFUNC CyUSB_HID_DATA__Set__Usages(
	CyUSB_HID_DATA __instance,
	unsigned short * Usages,
	int __UsagesLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	CDotNetHandle Usages__ = 0;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: Usages
	if (Usages)
		__errChk(CDotNetCreateArray(
			CDOTNET_UINT16, 
			1, 
			0, 
			&__UsagesLength, 
			Usages, 
			&Usages__));
	__parameterTypeNames[0] = "System.UInt16[]";
	__parameterTypes[0] = (CDOTNET_UINT16 | CDOTNET_ARRAY);
	__parameters[0] = &Usages__;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.HID_DATA", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"Usages", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	if (Usages__)
		CDotNetDiscardHandle(Usages__);
	return __error;
}


// Type: CyUSB.CyConst
int CVIFUNC CyUSB_CyConst_SetCustomerGUID(
	char * ClassGuid,
	char * DriverGuid,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[2];
	unsigned int __parameterTypes[2];
	void * __parameters[2];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: ClassGuid
	__parameterTypeNames[0] = "System.String";
	__parameterTypes[0] = (CDOTNET_STRING);
	__parameters[0] = &ClassGuid;

	// Pre-process parameter: DriverGuid
	__parameterTypeNames[1] = "System.String";
	__parameterTypes[1] = (CDOTNET_STRING);
	__parameters[1] = &DriverGuid;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.CyConst", 
		0, 
		0, 
		CDOTNET_CALL_METHOD, 
		"SetCustomerGUID", 
		0, 
		0, 
		2, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyConst_SetClassGuid(
	char * ClassGuid,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: ClassGuid
	__parameterTypeNames[0] = "System.String";
	__parameterTypes[0] = (CDOTNET_STRING);
	__parameters[0] = &ClassGuid;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.CyConst", 
		0, 
		0, 
		CDOTNET_CALL_METHOD, 
		"SetClassGuid", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyConst__Get__INVALID_HANDLE(
	void ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INTPTR;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.CyConst", 
		0, 
		0, 
		CDOTNET_GET_FIELD, 
		"INVALID_HANDLE", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyConst__Set__INVALID_HANDLE(
	void * INVALID_HANDLE,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: INVALID_HANDLE
	__parameterTypeNames[0] = "System.IntPtr";
	__parameterTypes[0] = (CDOTNET_INTPTR);
	__parameters[0] = &INVALID_HANDLE;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.CyConst", 
		0, 
		0, 
		CDOTNET_SET_FIELD, 
		"INVALID_HANDLE", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyConst__Get__OverlapSignalAllocSize(
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.CyConst", 
		0, 
		0, 
		CDOTNET_GET_FIELD, 
		"OverlapSignalAllocSize", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyConst__Set__OverlapSignalAllocSize(
	int OverlapSignalAllocSize,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: OverlapSignalAllocSize
	__parameterTypeNames[0] = "System.Int32";
	__parameterTypes[0] = (CDOTNET_INT32);
	__parameters[0] = &OverlapSignalAllocSize;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.CyConst", 
		0, 
		0, 
		CDOTNET_SET_FIELD, 
		"OverlapSignalAllocSize", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyConst__Get__DBT_DEVICEARRIVAL(
	void ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INTPTR;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.CyConst", 
		0, 
		0, 
		CDOTNET_GET_FIELD, 
		"DBT_DEVICEARRIVAL", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyConst__Set__DBT_DEVICEARRIVAL(
	void * DBT_DEVICEARRIVAL,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: DBT_DEVICEARRIVAL
	__parameterTypeNames[0] = "System.IntPtr";
	__parameterTypes[0] = (CDOTNET_INTPTR);
	__parameters[0] = &DBT_DEVICEARRIVAL;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.CyConst", 
		0, 
		0, 
		CDOTNET_SET_FIELD, 
		"DBT_DEVICEARRIVAL", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyConst__Get__DBT_DEVICEREMOVECOMPLETE(
	void ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INTPTR;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.CyConst", 
		0, 
		0, 
		CDOTNET_GET_FIELD, 
		"DBT_DEVICEREMOVECOMPLETE", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyConst__Set__DBT_DEVICEREMOVECOMPLETE(
	void * DBT_DEVICEREMOVECOMPLETE,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: DBT_DEVICEREMOVECOMPLETE
	__parameterTypeNames[0] = "System.IntPtr";
	__parameterTypes[0] = (CDOTNET_INTPTR);
	__parameters[0] = &DBT_DEVICEREMOVECOMPLETE;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.CyConst", 
		0, 
		0, 
		CDOTNET_SET_FIELD, 
		"DBT_DEVICEREMOVECOMPLETE", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyConst__Get__TGT_DEVICE(
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.CyConst", 
		0, 
		0, 
		CDOTNET_GET_FIELD, 
		"TGT_DEVICE", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyConst__Get__TGT_INTFC(
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.CyConst", 
		0, 
		0, 
		CDOTNET_GET_FIELD, 
		"TGT_INTFC", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyConst__Get__TGT_ENDPT(
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.CyConst", 
		0, 
		0, 
		CDOTNET_GET_FIELD, 
		"TGT_ENDPT", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyConst__Get__TGT_OTHER(
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.CyConst", 
		0, 
		0, 
		CDOTNET_GET_FIELD, 
		"TGT_OTHER", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyConst__Get__REQ_STD(
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.CyConst", 
		0, 
		0, 
		CDOTNET_GET_FIELD, 
		"REQ_STD", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyConst__Get__REQ_CLASS(
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.CyConst", 
		0, 
		0, 
		CDOTNET_GET_FIELD, 
		"REQ_CLASS", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyConst__Get__REQ_VENDOR(
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.CyConst", 
		0, 
		0, 
		CDOTNET_GET_FIELD, 
		"REQ_VENDOR", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyConst__Get__DIR_TO_DEVICE(
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.CyConst", 
		0, 
		0, 
		CDOTNET_GET_FIELD, 
		"DIR_TO_DEVICE", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyConst__Get__DIR_FROM_DEVICE(
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.CyConst", 
		0, 
		0, 
		CDOTNET_GET_FIELD, 
		"DIR_FROM_DEVICE", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyConst__Get__DEVICES_CYUSB(
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.CyConst", 
		0, 
		0, 
		CDOTNET_GET_FIELD, 
		"DEVICES_CYUSB", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyConst__Get__DEVICES_MSC(
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.CyConst", 
		0, 
		0, 
		CDOTNET_GET_FIELD, 
		"DEVICES_MSC", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyConst__Get__DEVICES_HID(
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.CyConst", 
		0, 
		0, 
		CDOTNET_GET_FIELD, 
		"DEVICES_HID", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyConst__Get__INFINITE(
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.CyConst", 
		0, 
		0, 
		CDOTNET_GET_FIELD, 
		"INFINITE", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyConst__Get__SINGLE_XFER_LEN(
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.CyConst", 
		0, 
		0, 
		CDOTNET_GET_FIELD, 
		"SINGLE_XFER_LEN", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}


// Type: CyUSB.App_PnP_Callback
static int CVICALLBACK CyUSB_App_PnP_Callback__Callback(
	void * delegate, void * parameters[], unsigned int numParameters,
	void * returnValue, void * callbackData, void * reserved)
{
	int __error = 0;



	__errChk(((CyUSB_App_PnP_Callback__Callback_t)reserved)(
		callbackData,
		*(void **) parameters[0],
		*(void **) parameters[1]));

__Error:
	return __error;
}

int CVIFUNC CyUSB_App_PnP_Callback__Create(
	CyUSB_App_PnP_Callback * __instance,
	CyUSB_App_PnP_Callback__Callback_t __userCallback,
	void * __userCallbackData,
	CDotNetHandle * __exception)
{
	int __error = 0;

	if (__exception)
		*__exception = 0;


	*__instance = 0;

	__errChk(CDotNetCreateDelegate(
		__assemblyHandle, 
		"CyUSB.App_PnP_Callback", 
		0, 
		0, 
		CyUSB_App_PnP_Callback__Callback, 
		__userCallbackData, 
		__userCallback, 
		__instance, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_App_PnP_Callback_Get_Method(
	CyUSB_App_PnP_Callback __instance,
	System_Reflection_MethodInfo * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.App_PnP_Callback", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Method", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_App_PnP_Callback_Get_Target(
	CyUSB_App_PnP_Callback __instance,
	CDotNetHandle * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.App_PnP_Callback", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Target", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_App_PnP_Callback_Invoke(
	CyUSB_App_PnP_Callback __instance,
	void * pnpEvent,
	void * hRemovedDevice,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[2];
	unsigned int __parameterTypes[2];
	void * __parameters[2];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: pnpEvent
	__parameterTypeNames[0] = "System.IntPtr";
	__parameterTypes[0] = (CDOTNET_INTPTR);
	__parameters[0] = &pnpEvent;

	// Pre-process parameter: hRemovedDevice
	__parameterTypeNames[1] = "System.IntPtr";
	__parameterTypes[1] = (CDOTNET_INTPTR);
	__parameters[1] = &hRemovedDevice;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.App_PnP_Callback", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Invoke", 
		0, 
		0, 
		2, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_App_PnP_Callback_BeginInvoke(
	CyUSB_App_PnP_Callback __instance,
	void * pnpEvent,
	void * hRemovedDevice,
	System_AsyncCallback callback,
	CDotNetHandle object,
	System_IAsyncResult * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[4];
	unsigned int __parameterTypes[4];
	void * __parameters[4];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process parameter: pnpEvent
	__parameterTypeNames[0] = "System.IntPtr";
	__parameterTypes[0] = (CDOTNET_INTPTR);
	__parameters[0] = &pnpEvent;

	// Pre-process parameter: hRemovedDevice
	__parameterTypeNames[1] = "System.IntPtr";
	__parameterTypes[1] = (CDOTNET_INTPTR);
	__parameters[1] = &hRemovedDevice;

	// Pre-process parameter: callback
	__parameterTypeNames[2] = "System.AsyncCallback";
	__parameterTypes[2] = (CDOTNET_OBJECT);
	__parameters[2] = &callback;

	// Pre-process parameter: object
	__parameterTypeNames[3] = "System.Object";
	__parameterTypes[3] = (CDOTNET_OBJECT);
	__parameters[3] = &object;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.App_PnP_Callback", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"BeginInvoke", 
		0, 
		0, 
		4, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_App_PnP_Callback_EndInvoke(
	CyUSB_App_PnP_Callback __instance,
	System_IAsyncResult result,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: result
	__parameterTypeNames[0] = "System.IAsyncResult";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &result;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.App_PnP_Callback", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"EndInvoke", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_App_PnP_Callback_GetObjectData(
	CyUSB_App_PnP_Callback __instance,
	System_Runtime_Serialization_SerializationInfo info,
	System_Runtime_Serialization_StreamingContext context,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[2];
	unsigned int __parameterTypes[2];
	void * __parameters[2];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: info
	__parameterTypeNames[0] = "System.Runtime.Serialization.SerializationInfo";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &info;

	// Pre-process parameter: context
	__parameterTypeNames[1] = "System.Runtime.Serialization.StreamingContext";
	__parameterTypes[1] = (CDOTNET_STRUCT);
	__parameters[1] = &context;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.App_PnP_Callback", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetObjectData", 
		0, 
		0, 
		2, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_App_PnP_Callback_Equals(
	CyUSB_App_PnP_Callback __instance,
	CDotNetHandle obj,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: obj
	__parameterTypeNames[0] = "System.Object";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &obj;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.App_PnP_Callback", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Equals", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_App_PnP_Callback_GetInvocationList(
	CyUSB_App_PnP_Callback __instance,
	System_Delegate ** __returnValue,
	int * ____returnValueLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	CDotNetHandle __returnValue__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;
	if (__returnValue)
		*____returnValueLength = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT | CDOTNET_ARRAY;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.App_PnP_Callback", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetInvocationList", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		&__returnValue__, 
		__exception));

	// Post-process return value
	if (__returnValue__) {
		if (__returnValue)
			__errChk(CDotNetGetArrayElements(
				__returnValue__, 
				CDOTNET_OBJECT, 
				0, 
				__returnValue));
		if (__returnValue)
			__errChk(CDotNetGetArrayLength(
				__returnValue__, 
				0, 
				____returnValueLength));
	}


__Error:
	if (__returnValue__)
		CDotNetDiscardHandle(__returnValue__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			__returnValue, 
			CDOTNET_OBJECT, 
			1, 
			____returnValueLength);
	}
	return __error;
}

int CVIFUNC CyUSB_App_PnP_Callback_GetHashCode(
	CyUSB_App_PnP_Callback __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.App_PnP_Callback", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetHashCode", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_App_PnP_Callback_DynamicInvoke(
	CyUSB_App_PnP_Callback __instance,
	CDotNetHandle * args,
	int __argsLength,
	CDotNetHandle * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	CDotNetHandle args__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process parameter: args
	if (args)
		__errChk(CDotNetCreateArray(
			CDOTNET_OBJECT, 
			1, 
			0, 
			&__argsLength, 
			args, 
			&args__));
	__parameterTypeNames[0] = "System.Object[]";
	__parameterTypes[0] = (CDOTNET_OBJECT | CDOTNET_ARRAY);
	__parameters[0] = &args__;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.App_PnP_Callback", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"DynamicInvoke", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (args__)
		CDotNetDiscardHandle(args__);
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_App_PnP_Callback_Clone(
	CyUSB_App_PnP_Callback __instance,
	CDotNetHandle * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.App_PnP_Callback", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Clone", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}


// Type: CyUSB.CyUSBEndPoint
int CVIFUNC CyUSB_CyUSBEndPoint_Get_hDevice(
	CyUSB_CyUSBEndPoint __instance,
	void ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INTPTR;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"hDevice", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBEndPoint_Get_DscLen(
	CyUSB_CyUSBEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DscLen", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBEndPoint_Get_DscType(
	CyUSB_CyUSBEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DscType", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBEndPoint_Get_Address(
	CyUSB_CyUSBEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Address", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBEndPoint_Get_Attributes(
	CyUSB_CyUSBEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Attributes", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBEndPoint_Get_MaxPktSize(
	CyUSB_CyUSBEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"MaxPktSize", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBEndPoint_Get_Interval(
	CyUSB_CyUSBEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Interval", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBEndPoint_Get_SSDscLen(
	CyUSB_CyUSBEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"SSDscLen", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBEndPoint_Get_SSDscType(
	CyUSB_CyUSBEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"SSDscType", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBEndPoint_Get_SSMaxBurst(
	CyUSB_CyUSBEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"SSMaxBurst", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBEndPoint_Get_SSBmAttribute(
	CyUSB_CyUSBEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"SSBmAttribute", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBEndPoint_Get_SSBytePerInterval(
	CyUSB_CyUSBEndPoint __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"SSBytePerInterval", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBEndPoint_Get_TimeOut(
	CyUSB_CyUSBEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"TimeOut", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBEndPoint_Set_TimeOut(
	CyUSB_CyUSBEndPoint __instance,
	unsigned int value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__parameterTypeNames[0] = "System.UInt32";
	__parameterTypes[0] = (CDOTNET_UINT32);
	__parameters[0] = &value;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_SET_PROPERTY, 
		"TimeOut", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBEndPoint_Get_UsbdStatus(
	CyUSB_CyUSBEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"UsbdStatus", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBEndPoint_Get_NtStatus(
	CyUSB_CyUSBEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"NtStatus", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBEndPoint_Get_BytesWritten(
	CyUSB_CyUSBEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"BytesWritten", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBEndPoint_Get_LastError(
	CyUSB_CyUSBEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"LastError", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBEndPoint_Get_bIn(
	CyUSB_CyUSBEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"bIn", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBEndPoint_Get_OverlapSignalAllocSize(
	CyUSB_CyUSBEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"OverlapSignalAllocSize", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBEndPoint_Get_XferMode(
	CyUSB_CyUSBEndPoint __instance,
	CyUSB_XMODE * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	CDotNetHandle __returnValue__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_ENUM;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"XferMode", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		&__returnValue__, 
		__exception));

	// Post-process return value
	if (__returnValue)
		__errChk(CDotNetGetEnumValue(
			__returnValue__, 
			__returnValue));


__Error:
	if (__returnValue__)
		CDotNetDiscardHandle(__returnValue__);
	return __error;
}

int CVIFUNC CyUSB_CyUSBEndPoint_Set_XferMode(
	CyUSB_CyUSBEndPoint __instance,
	CyUSB_XMODE value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	CDotNetHandle value__ = 0;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__errChk(CyUSB_XMODE__Create(
		&value, 
		&value__, 
		__exception));
	__parameterTypeNames[0] = "CyUSB.XMODE";
	__parameterTypes[0] = (CDOTNET_ENUM);
	__parameters[0] = &value__;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_SET_PROPERTY, 
		"XferMode", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	if (value__)
		CDotNetDiscardHandle(value__);
	return __error;
}

int CVIFUNC CyUSB_CyUSBEndPoint_Get_Tree(
	CyUSB_CyUSBEndPoint __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Tree", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBEndPoint_Get_XferSize(
	CyUSB_CyUSBEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"XferSize", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBEndPoint_Set_XferSize(
	CyUSB_CyUSBEndPoint __instance,
	int value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__parameterTypeNames[0] = "System.Int32";
	__parameterTypes[0] = (CDOTNET_INT32);
	__parameters[0] = &value;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_SET_PROPERTY, 
		"XferSize", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBEndPoint_ToString(
	CyUSB_CyUSBEndPoint __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"ToString", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBEndPoint_XferData(
	CyUSB_CyUSBEndPoint __instance,
	unsigned char ** buf,
	int * __bufLength,
	int * len,
	int PacketMode,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[3];
	unsigned int __parameterTypes[3];
	void * __parameters[3];
	CDotNetHandle buf__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: buf
	if (*buf)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__bufLength, 
			*buf, 
			&buf__));
	_CDotNetGenDisposeArray(
		buf, 
		CDOTNET_BYTE, 
		1, 
		__bufLength);
	__parameterTypeNames[0] = "System.Byte[]&";
	__parameterTypes[0] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[0] = &buf__;

	// Pre-process parameter: len
	__parameterTypeNames[1] = "System.Int32&";
	__parameterTypes[1] = (CDOTNET_INT32 | CDOTNET_REF);
	__parameters[1] = len;

	// Pre-process parameter: PacketMode
	__parameterTypeNames[2] = "System.Boolean";
	__parameterTypes[2] = (CDOTNET_BOOLEAN);
	__parameters[2] = &PacketMode;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"XferData", 
		0, 
		0, 
		3, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));

	// Post-process parameter: buf
	if (buf__) {
		__errChk(CDotNetGetArrayElements(
			buf__, 
			CDOTNET_BYTE, 
			0, 
			buf));
		__errChk(CDotNetGetArrayLength(
			buf__, 
			0, 
			__bufLength));
	}


__Error:
	if (buf__)
		CDotNetDiscardHandle(buf__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			buf, 
			CDOTNET_BYTE, 
			1, 
			__bufLength);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBEndPoint_XferData_1(
	CyUSB_CyUSBEndPoint __instance,
	unsigned char ** buf,
	int * __bufLength,
	int * len,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[2];
	unsigned int __parameterTypes[2];
	void * __parameters[2];
	CDotNetHandle buf__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: buf
	if (*buf)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__bufLength, 
			*buf, 
			&buf__));
	_CDotNetGenDisposeArray(
		buf, 
		CDOTNET_BYTE, 
		1, 
		__bufLength);
	__parameterTypeNames[0] = "System.Byte[]&";
	__parameterTypes[0] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[0] = &buf__;

	// Pre-process parameter: len
	__parameterTypeNames[1] = "System.Int32&";
	__parameterTypes[1] = (CDOTNET_INT32 | CDOTNET_REF);
	__parameters[1] = len;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"XferData", 
		0, 
		0, 
		2, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));

	// Post-process parameter: buf
	if (buf__) {
		__errChk(CDotNetGetArrayElements(
			buf__, 
			CDOTNET_BYTE, 
			0, 
			buf));
		__errChk(CDotNetGetArrayLength(
			buf__, 
			0, 
			__bufLength));
	}


__Error:
	if (buf__)
		CDotNetDiscardHandle(buf__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			buf, 
			CDOTNET_BYTE, 
			1, 
			__bufLength);
	}
	return __error;
}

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
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[4];
	unsigned int __parameterTypes[4];
	void * __parameters[4];
	CDotNetHandle singleXfer__ = 0;
	CDotNetHandle buffer__ = 0;
	CDotNetHandle ov__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: singleXfer
	if (*singleXfer)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__singleXferLength, 
			*singleXfer, 
			&singleXfer__));
	_CDotNetGenDisposeArray(
		singleXfer, 
		CDOTNET_BYTE, 
		1, 
		__singleXferLength);
	__parameterTypeNames[0] = "System.Byte[]&";
	__parameterTypes[0] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[0] = &singleXfer__;

	// Pre-process parameter: buffer
	if (*buffer)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__bufferLength, 
			*buffer, 
			&buffer__));
	_CDotNetGenDisposeArray(
		buffer, 
		CDOTNET_BYTE, 
		1, 
		__bufferLength);
	__parameterTypeNames[1] = "System.Byte[]&";
	__parameterTypes[1] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[1] = &buffer__;

	// Pre-process parameter: len
	__parameterTypeNames[2] = "System.Int32&";
	__parameterTypes[2] = (CDOTNET_INT32 | CDOTNET_REF);
	__parameters[2] = len;

	// Pre-process parameter: ov
	if (*ov)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__ovLength, 
			*ov, 
			&ov__));
	_CDotNetGenDisposeArray(
		ov, 
		CDOTNET_BYTE, 
		1, 
		__ovLength);
	__parameterTypeNames[3] = "System.Byte[]&";
	__parameterTypes[3] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[3] = &ov__;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"BeginDataXfer", 
		0, 
		0, 
		4, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));

	// Post-process parameter: singleXfer
	if (singleXfer__) {
		__errChk(CDotNetGetArrayElements(
			singleXfer__, 
			CDOTNET_BYTE, 
			0, 
			singleXfer));
		__errChk(CDotNetGetArrayLength(
			singleXfer__, 
			0, 
			__singleXferLength));
	}

	// Post-process parameter: buffer
	if (buffer__) {
		__errChk(CDotNetGetArrayElements(
			buffer__, 
			CDOTNET_BYTE, 
			0, 
			buffer));
		__errChk(CDotNetGetArrayLength(
			buffer__, 
			0, 
			__bufferLength));
	}

	// Post-process parameter: ov
	if (ov__) {
		__errChk(CDotNetGetArrayElements(
			ov__, 
			CDOTNET_BYTE, 
			0, 
			ov));
		__errChk(CDotNetGetArrayLength(
			ov__, 
			0, 
			__ovLength));
	}


__Error:
	if (singleXfer__)
		CDotNetDiscardHandle(singleXfer__);
	if (buffer__)
		CDotNetDiscardHandle(buffer__);
	if (ov__)
		CDotNetDiscardHandle(ov__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			singleXfer, 
			CDOTNET_BYTE, 
			1, 
			__singleXferLength);
		_CDotNetGenDisposeArray(
			buffer, 
			CDOTNET_BYTE, 
			1, 
			__bufferLength);
		_CDotNetGenDisposeArray(
			ov, 
			CDOTNET_BYTE, 
			1, 
			__ovLength);
	}
	return __error;
}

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
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[4];
	unsigned int __parameterTypes[4];
	void * __parameters[4];
	CDotNetHandle singleXfer__ = 0;
	CDotNetHandle buffer__ = 0;
	CDotNetHandle ov__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: singleXfer
	if (*singleXfer)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__singleXferLength, 
			*singleXfer, 
			&singleXfer__));
	_CDotNetGenDisposeArray(
		singleXfer, 
		CDOTNET_BYTE, 
		1, 
		__singleXferLength);
	__parameterTypeNames[0] = "System.Byte[]&";
	__parameterTypes[0] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[0] = &singleXfer__;

	// Pre-process parameter: buffer
	if (*buffer)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__bufferLength, 
			*buffer, 
			&buffer__));
	_CDotNetGenDisposeArray(
		buffer, 
		CDOTNET_BYTE, 
		1, 
		__bufferLength);
	__parameterTypeNames[1] = "System.Byte[]&";
	__parameterTypes[1] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[1] = &buffer__;

	// Pre-process parameter: len
	__parameterTypeNames[2] = "System.Int32&";
	__parameterTypes[2] = (CDOTNET_INT32 | CDOTNET_REF);
	__parameters[2] = len;

	// Pre-process parameter: ov
	if (*ov)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__ovLength, 
			*ov, 
			&ov__));
	_CDotNetGenDisposeArray(
		ov, 
		CDOTNET_BYTE, 
		1, 
		__ovLength);
	__parameterTypeNames[3] = "System.Byte[]&";
	__parameterTypes[3] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[3] = &ov__;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"FinishDataXfer", 
		0, 
		0, 
		4, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));

	// Post-process parameter: singleXfer
	if (singleXfer__) {
		__errChk(CDotNetGetArrayElements(
			singleXfer__, 
			CDOTNET_BYTE, 
			0, 
			singleXfer));
		__errChk(CDotNetGetArrayLength(
			singleXfer__, 
			0, 
			__singleXferLength));
	}

	// Post-process parameter: buffer
	if (buffer__) {
		__errChk(CDotNetGetArrayElements(
			buffer__, 
			CDOTNET_BYTE, 
			0, 
			buffer));
		__errChk(CDotNetGetArrayLength(
			buffer__, 
			0, 
			__bufferLength));
	}

	// Post-process parameter: ov
	if (ov__) {
		__errChk(CDotNetGetArrayElements(
			ov__, 
			CDOTNET_BYTE, 
			0, 
			ov));
		__errChk(CDotNetGetArrayLength(
			ov__, 
			0, 
			__ovLength));
	}


__Error:
	if (singleXfer__)
		CDotNetDiscardHandle(singleXfer__);
	if (buffer__)
		CDotNetDiscardHandle(buffer__);
	if (ov__)
		CDotNetDiscardHandle(ov__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			singleXfer, 
			CDOTNET_BYTE, 
			1, 
			__singleXferLength);
		_CDotNetGenDisposeArray(
			buffer, 
			CDOTNET_BYTE, 
			1, 
			__bufferLength);
		_CDotNetGenDisposeArray(
			ov, 
			CDOTNET_BYTE, 
			1, 
			__ovLength);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBEndPoint_WaitForXfer(
	CyUSB_CyUSBEndPoint __instance,
	void * ovlapEvent,
	unsigned int tOut,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[2];
	unsigned int __parameterTypes[2];
	void * __parameters[2];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: ovlapEvent
	__parameterTypeNames[0] = "System.IntPtr";
	__parameterTypes[0] = (CDOTNET_INTPTR);
	__parameters[0] = &ovlapEvent;

	// Pre-process parameter: tOut
	__parameterTypeNames[1] = "System.UInt32";
	__parameterTypes[1] = (CDOTNET_UINT32);
	__parameters[1] = &tOut;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"WaitForXfer", 
		0, 
		0, 
		2, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBEndPoint_Reset(
	CyUSB_CyUSBEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Reset", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBEndPoint_Abort(
	CyUSB_CyUSBEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Abort", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBEndPoint__Get___xferMode(
	CyUSB_CyUSBEndPoint __instance,
	CyUSB_XMODE * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	CDotNetHandle __returnValue__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_ENUM;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"_xferMode", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		&__returnValue__, 
		__exception));

	// Post-process return value
	if (__returnValue)
		__errChk(CDotNetGetEnumValue(
			__returnValue__, 
			__returnValue));


__Error:
	if (__returnValue__)
		CDotNetDiscardHandle(__returnValue__);
	return __error;
}

int CVIFUNC CyUSB_CyUSBEndPoint__Set___xferMode(
	CyUSB_CyUSBEndPoint __instance,
	CyUSB_XMODE _xferMode,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	CDotNetHandle _xferMode__ = 0;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: _xferMode
	__errChk(CyUSB_XMODE__Create(
		&_xferMode, 
		&_xferMode__, 
		__exception));
	__parameterTypeNames[0] = "CyUSB.XMODE";
	__parameterTypes[0] = (CDOTNET_ENUM);
	__parameters[0] = &_xferMode__;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBEndPoint", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"_xferMode", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	if (_xferMode__)
		CDotNetDiscardHandle(_xferMode__);
	return __error;
}


// Type: CyUSB.CyControlEndPoint
int CVIFUNC CyUSB_CyControlEndPoint_Get_Target(
	CyUSB_CyControlEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Target", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Set_Target(
	CyUSB_CyControlEndPoint __instance,
	unsigned char value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &value;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_SET_PROPERTY, 
		"Target", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Get_ReqType(
	CyUSB_CyControlEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"ReqType", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Set_ReqType(
	CyUSB_CyControlEndPoint __instance,
	unsigned char value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &value;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_SET_PROPERTY, 
		"ReqType", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Get_Direction(
	CyUSB_CyControlEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Direction", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Set_Direction(
	CyUSB_CyControlEndPoint __instance,
	unsigned char value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &value;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_SET_PROPERTY, 
		"Direction", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Get_ReqCode(
	CyUSB_CyControlEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"ReqCode", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Set_ReqCode(
	CyUSB_CyControlEndPoint __instance,
	unsigned char value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &value;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_SET_PROPERTY, 
		"ReqCode", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Get_Value(
	CyUSB_CyControlEndPoint __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Value", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Set_Value(
	CyUSB_CyControlEndPoint __instance,
	unsigned short value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &value;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_SET_PROPERTY, 
		"Value", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Get_Index(
	CyUSB_CyControlEndPoint __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Index", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Set_Index(
	CyUSB_CyControlEndPoint __instance,
	unsigned short value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &value;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_SET_PROPERTY, 
		"Index", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Get_hDevice(
	CyUSB_CyControlEndPoint __instance,
	void ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INTPTR;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"hDevice", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Get_DscLen(
	CyUSB_CyControlEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DscLen", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Get_DscType(
	CyUSB_CyControlEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DscType", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Get_Address(
	CyUSB_CyControlEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Address", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Get_Attributes(
	CyUSB_CyControlEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Attributes", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Get_MaxPktSize(
	CyUSB_CyControlEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"MaxPktSize", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Get_Interval(
	CyUSB_CyControlEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Interval", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Get_SSDscLen(
	CyUSB_CyControlEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"SSDscLen", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Get_SSDscType(
	CyUSB_CyControlEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"SSDscType", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Get_SSMaxBurst(
	CyUSB_CyControlEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"SSMaxBurst", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Get_SSBmAttribute(
	CyUSB_CyControlEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"SSBmAttribute", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Get_SSBytePerInterval(
	CyUSB_CyControlEndPoint __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"SSBytePerInterval", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Get_TimeOut(
	CyUSB_CyControlEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"TimeOut", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Set_TimeOut(
	CyUSB_CyControlEndPoint __instance,
	unsigned int value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__parameterTypeNames[0] = "System.UInt32";
	__parameterTypes[0] = (CDOTNET_UINT32);
	__parameters[0] = &value;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_SET_PROPERTY, 
		"TimeOut", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Get_UsbdStatus(
	CyUSB_CyControlEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"UsbdStatus", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Get_NtStatus(
	CyUSB_CyControlEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"NtStatus", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Get_BytesWritten(
	CyUSB_CyControlEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"BytesWritten", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Get_LastError(
	CyUSB_CyControlEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"LastError", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Get_bIn(
	CyUSB_CyControlEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"bIn", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Get_OverlapSignalAllocSize(
	CyUSB_CyControlEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"OverlapSignalAllocSize", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Get_XferMode(
	CyUSB_CyControlEndPoint __instance,
	CyUSB_XMODE * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	CDotNetHandle __returnValue__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_ENUM;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"XferMode", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		&__returnValue__, 
		__exception));

	// Post-process return value
	if (__returnValue)
		__errChk(CDotNetGetEnumValue(
			__returnValue__, 
			__returnValue));


__Error:
	if (__returnValue__)
		CDotNetDiscardHandle(__returnValue__);
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Set_XferMode(
	CyUSB_CyControlEndPoint __instance,
	CyUSB_XMODE value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	CDotNetHandle value__ = 0;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__errChk(CyUSB_XMODE__Create(
		&value, 
		&value__, 
		__exception));
	__parameterTypeNames[0] = "CyUSB.XMODE";
	__parameterTypes[0] = (CDOTNET_ENUM);
	__parameters[0] = &value__;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_SET_PROPERTY, 
		"XferMode", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	if (value__)
		CDotNetDiscardHandle(value__);
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Get_Tree(
	CyUSB_CyControlEndPoint __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Tree", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Get_XferSize(
	CyUSB_CyControlEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"XferSize", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Set_XferSize(
	CyUSB_CyControlEndPoint __instance,
	int value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__parameterTypeNames[0] = "System.Int32";
	__parameterTypes[0] = (CDOTNET_INT32);
	__parameters[0] = &value;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_SET_PROPERTY, 
		"XferSize", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Read(
	CyUSB_CyControlEndPoint __instance,
	unsigned char ** buf,
	int * __bufLength,
	int * len,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[2];
	unsigned int __parameterTypes[2];
	void * __parameters[2];
	CDotNetHandle buf__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: buf
	if (*buf)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__bufLength, 
			*buf, 
			&buf__));
	_CDotNetGenDisposeArray(
		buf, 
		CDOTNET_BYTE, 
		1, 
		__bufLength);
	__parameterTypeNames[0] = "System.Byte[]&";
	__parameterTypes[0] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[0] = &buf__;

	// Pre-process parameter: len
	__parameterTypeNames[1] = "System.Int32&";
	__parameterTypes[1] = (CDOTNET_INT32 | CDOTNET_REF);
	__parameters[1] = len;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Read", 
		0, 
		0, 
		2, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));

	// Post-process parameter: buf
	if (buf__) {
		__errChk(CDotNetGetArrayElements(
			buf__, 
			CDOTNET_BYTE, 
			0, 
			buf));
		__errChk(CDotNetGetArrayLength(
			buf__, 
			0, 
			__bufLength));
	}


__Error:
	if (buf__)
		CDotNetDiscardHandle(buf__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			buf, 
			CDOTNET_BYTE, 
			1, 
			__bufLength);
	}
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Write(
	CyUSB_CyControlEndPoint __instance,
	unsigned char ** buf,
	int * __bufLength,
	int * len,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[2];
	unsigned int __parameterTypes[2];
	void * __parameters[2];
	CDotNetHandle buf__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: buf
	if (*buf)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__bufLength, 
			*buf, 
			&buf__));
	_CDotNetGenDisposeArray(
		buf, 
		CDOTNET_BYTE, 
		1, 
		__bufLength);
	__parameterTypeNames[0] = "System.Byte[]&";
	__parameterTypes[0] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[0] = &buf__;

	// Pre-process parameter: len
	__parameterTypeNames[1] = "System.Int32&";
	__parameterTypes[1] = (CDOTNET_INT32 | CDOTNET_REF);
	__parameters[1] = len;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Write", 
		0, 
		0, 
		2, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));

	// Post-process parameter: buf
	if (buf__) {
		__errChk(CDotNetGetArrayElements(
			buf__, 
			CDOTNET_BYTE, 
			0, 
			buf));
		__errChk(CDotNetGetArrayLength(
			buf__, 
			0, 
			__bufLength));
	}


__Error:
	if (buf__)
		CDotNetDiscardHandle(buf__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			buf, 
			CDOTNET_BYTE, 
			1, 
			__bufLength);
	}
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_XferData(
	CyUSB_CyControlEndPoint __instance,
	unsigned char ** buf,
	int * __bufLength,
	int * len,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[2];
	unsigned int __parameterTypes[2];
	void * __parameters[2];
	CDotNetHandle buf__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: buf
	if (*buf)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__bufLength, 
			*buf, 
			&buf__));
	_CDotNetGenDisposeArray(
		buf, 
		CDOTNET_BYTE, 
		1, 
		__bufLength);
	__parameterTypeNames[0] = "System.Byte[]&";
	__parameterTypes[0] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[0] = &buf__;

	// Pre-process parameter: len
	__parameterTypeNames[1] = "System.Int32&";
	__parameterTypes[1] = (CDOTNET_INT32 | CDOTNET_REF);
	__parameters[1] = len;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"XferData", 
		0, 
		0, 
		2, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));

	// Post-process parameter: buf
	if (buf__) {
		__errChk(CDotNetGetArrayElements(
			buf__, 
			CDOTNET_BYTE, 
			0, 
			buf));
		__errChk(CDotNetGetArrayLength(
			buf__, 
			0, 
			__bufLength));
	}


__Error:
	if (buf__)
		CDotNetDiscardHandle(buf__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			buf, 
			CDOTNET_BYTE, 
			1, 
			__bufLength);
	}
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_ToString(
	CyUSB_CyControlEndPoint __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"ToString", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_XferData_1(
	CyUSB_CyControlEndPoint __instance,
	unsigned char ** buf,
	int * __bufLength,
	int * len,
	int PacketMode,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[3];
	unsigned int __parameterTypes[3];
	void * __parameters[3];
	CDotNetHandle buf__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: buf
	if (*buf)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__bufLength, 
			*buf, 
			&buf__));
	_CDotNetGenDisposeArray(
		buf, 
		CDOTNET_BYTE, 
		1, 
		__bufLength);
	__parameterTypeNames[0] = "System.Byte[]&";
	__parameterTypes[0] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[0] = &buf__;

	// Pre-process parameter: len
	__parameterTypeNames[1] = "System.Int32&";
	__parameterTypes[1] = (CDOTNET_INT32 | CDOTNET_REF);
	__parameters[1] = len;

	// Pre-process parameter: PacketMode
	__parameterTypeNames[2] = "System.Boolean";
	__parameterTypes[2] = (CDOTNET_BOOLEAN);
	__parameters[2] = &PacketMode;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"XferData", 
		0, 
		0, 
		3, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));

	// Post-process parameter: buf
	if (buf__) {
		__errChk(CDotNetGetArrayElements(
			buf__, 
			CDOTNET_BYTE, 
			0, 
			buf));
		__errChk(CDotNetGetArrayLength(
			buf__, 
			0, 
			__bufLength));
	}


__Error:
	if (buf__)
		CDotNetDiscardHandle(buf__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			buf, 
			CDOTNET_BYTE, 
			1, 
			__bufLength);
	}
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_XferData_2(
	CyUSB_CyControlEndPoint __instance,
	unsigned char ** buf,
	int * __bufLength,
	int * len,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[2];
	unsigned int __parameterTypes[2];
	void * __parameters[2];
	CDotNetHandle buf__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: buf
	if (*buf)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__bufLength, 
			*buf, 
			&buf__));
	_CDotNetGenDisposeArray(
		buf, 
		CDOTNET_BYTE, 
		1, 
		__bufLength);
	__parameterTypeNames[0] = "System.Byte[]&";
	__parameterTypes[0] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[0] = &buf__;

	// Pre-process parameter: len
	__parameterTypeNames[1] = "System.Int32&";
	__parameterTypes[1] = (CDOTNET_INT32 | CDOTNET_REF);
	__parameters[1] = len;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"XferData", 
		0, 
		0, 
		2, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));

	// Post-process parameter: buf
	if (buf__) {
		__errChk(CDotNetGetArrayElements(
			buf__, 
			CDOTNET_BYTE, 
			0, 
			buf));
		__errChk(CDotNetGetArrayLength(
			buf__, 
			0, 
			__bufLength));
	}


__Error:
	if (buf__)
		CDotNetDiscardHandle(buf__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			buf, 
			CDOTNET_BYTE, 
			1, 
			__bufLength);
	}
	return __error;
}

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
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[4];
	unsigned int __parameterTypes[4];
	void * __parameters[4];
	CDotNetHandle singleXfer__ = 0;
	CDotNetHandle buffer__ = 0;
	CDotNetHandle ov__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: singleXfer
	if (*singleXfer)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__singleXferLength, 
			*singleXfer, 
			&singleXfer__));
	_CDotNetGenDisposeArray(
		singleXfer, 
		CDOTNET_BYTE, 
		1, 
		__singleXferLength);
	__parameterTypeNames[0] = "System.Byte[]&";
	__parameterTypes[0] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[0] = &singleXfer__;

	// Pre-process parameter: buffer
	if (*buffer)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__bufferLength, 
			*buffer, 
			&buffer__));
	_CDotNetGenDisposeArray(
		buffer, 
		CDOTNET_BYTE, 
		1, 
		__bufferLength);
	__parameterTypeNames[1] = "System.Byte[]&";
	__parameterTypes[1] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[1] = &buffer__;

	// Pre-process parameter: len
	__parameterTypeNames[2] = "System.Int32&";
	__parameterTypes[2] = (CDOTNET_INT32 | CDOTNET_REF);
	__parameters[2] = len;

	// Pre-process parameter: ov
	if (*ov)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__ovLength, 
			*ov, 
			&ov__));
	_CDotNetGenDisposeArray(
		ov, 
		CDOTNET_BYTE, 
		1, 
		__ovLength);
	__parameterTypeNames[3] = "System.Byte[]&";
	__parameterTypes[3] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[3] = &ov__;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"BeginDataXfer", 
		0, 
		0, 
		4, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));

	// Post-process parameter: singleXfer
	if (singleXfer__) {
		__errChk(CDotNetGetArrayElements(
			singleXfer__, 
			CDOTNET_BYTE, 
			0, 
			singleXfer));
		__errChk(CDotNetGetArrayLength(
			singleXfer__, 
			0, 
			__singleXferLength));
	}

	// Post-process parameter: buffer
	if (buffer__) {
		__errChk(CDotNetGetArrayElements(
			buffer__, 
			CDOTNET_BYTE, 
			0, 
			buffer));
		__errChk(CDotNetGetArrayLength(
			buffer__, 
			0, 
			__bufferLength));
	}

	// Post-process parameter: ov
	if (ov__) {
		__errChk(CDotNetGetArrayElements(
			ov__, 
			CDOTNET_BYTE, 
			0, 
			ov));
		__errChk(CDotNetGetArrayLength(
			ov__, 
			0, 
			__ovLength));
	}


__Error:
	if (singleXfer__)
		CDotNetDiscardHandle(singleXfer__);
	if (buffer__)
		CDotNetDiscardHandle(buffer__);
	if (ov__)
		CDotNetDiscardHandle(ov__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			singleXfer, 
			CDOTNET_BYTE, 
			1, 
			__singleXferLength);
		_CDotNetGenDisposeArray(
			buffer, 
			CDOTNET_BYTE, 
			1, 
			__bufferLength);
		_CDotNetGenDisposeArray(
			ov, 
			CDOTNET_BYTE, 
			1, 
			__ovLength);
	}
	return __error;
}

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
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[4];
	unsigned int __parameterTypes[4];
	void * __parameters[4];
	CDotNetHandle singleXfer__ = 0;
	CDotNetHandle buffer__ = 0;
	CDotNetHandle ov__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: singleXfer
	if (*singleXfer)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__singleXferLength, 
			*singleXfer, 
			&singleXfer__));
	_CDotNetGenDisposeArray(
		singleXfer, 
		CDOTNET_BYTE, 
		1, 
		__singleXferLength);
	__parameterTypeNames[0] = "System.Byte[]&";
	__parameterTypes[0] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[0] = &singleXfer__;

	// Pre-process parameter: buffer
	if (*buffer)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__bufferLength, 
			*buffer, 
			&buffer__));
	_CDotNetGenDisposeArray(
		buffer, 
		CDOTNET_BYTE, 
		1, 
		__bufferLength);
	__parameterTypeNames[1] = "System.Byte[]&";
	__parameterTypes[1] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[1] = &buffer__;

	// Pre-process parameter: len
	__parameterTypeNames[2] = "System.Int32&";
	__parameterTypes[2] = (CDOTNET_INT32 | CDOTNET_REF);
	__parameters[2] = len;

	// Pre-process parameter: ov
	if (*ov)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__ovLength, 
			*ov, 
			&ov__));
	_CDotNetGenDisposeArray(
		ov, 
		CDOTNET_BYTE, 
		1, 
		__ovLength);
	__parameterTypeNames[3] = "System.Byte[]&";
	__parameterTypes[3] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[3] = &ov__;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"FinishDataXfer", 
		0, 
		0, 
		4, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));

	// Post-process parameter: singleXfer
	if (singleXfer__) {
		__errChk(CDotNetGetArrayElements(
			singleXfer__, 
			CDOTNET_BYTE, 
			0, 
			singleXfer));
		__errChk(CDotNetGetArrayLength(
			singleXfer__, 
			0, 
			__singleXferLength));
	}

	// Post-process parameter: buffer
	if (buffer__) {
		__errChk(CDotNetGetArrayElements(
			buffer__, 
			CDOTNET_BYTE, 
			0, 
			buffer));
		__errChk(CDotNetGetArrayLength(
			buffer__, 
			0, 
			__bufferLength));
	}

	// Post-process parameter: ov
	if (ov__) {
		__errChk(CDotNetGetArrayElements(
			ov__, 
			CDOTNET_BYTE, 
			0, 
			ov));
		__errChk(CDotNetGetArrayLength(
			ov__, 
			0, 
			__ovLength));
	}


__Error:
	if (singleXfer__)
		CDotNetDiscardHandle(singleXfer__);
	if (buffer__)
		CDotNetDiscardHandle(buffer__);
	if (ov__)
		CDotNetDiscardHandle(ov__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			singleXfer, 
			CDOTNET_BYTE, 
			1, 
			__singleXferLength);
		_CDotNetGenDisposeArray(
			buffer, 
			CDOTNET_BYTE, 
			1, 
			__bufferLength);
		_CDotNetGenDisposeArray(
			ov, 
			CDOTNET_BYTE, 
			1, 
			__ovLength);
	}
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_WaitForXfer(
	CyUSB_CyControlEndPoint __instance,
	void * ovlapEvent,
	unsigned int tOut,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[2];
	unsigned int __parameterTypes[2];
	void * __parameters[2];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: ovlapEvent
	__parameterTypeNames[0] = "System.IntPtr";
	__parameterTypes[0] = (CDOTNET_INTPTR);
	__parameters[0] = &ovlapEvent;

	// Pre-process parameter: tOut
	__parameterTypeNames[1] = "System.UInt32";
	__parameterTypes[1] = (CDOTNET_UINT32);
	__parameters[1] = &tOut;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"WaitForXfer", 
		0, 
		0, 
		2, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Reset(
	CyUSB_CyControlEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Reset", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint_Abort(
	CyUSB_CyControlEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Abort", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint__Get___xferMode(
	CyUSB_CyControlEndPoint __instance,
	CyUSB_XMODE * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	CDotNetHandle __returnValue__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_ENUM;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"_xferMode", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		&__returnValue__, 
		__exception));

	// Post-process return value
	if (__returnValue)
		__errChk(CDotNetGetEnumValue(
			__returnValue__, 
			__returnValue));


__Error:
	if (__returnValue__)
		CDotNetDiscardHandle(__returnValue__);
	return __error;
}

int CVIFUNC CyUSB_CyControlEndPoint__Set___xferMode(
	CyUSB_CyControlEndPoint __instance,
	CyUSB_XMODE _xferMode,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	CDotNetHandle _xferMode__ = 0;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: _xferMode
	__errChk(CyUSB_XMODE__Create(
		&_xferMode, 
		&_xferMode__, 
		__exception));
	__parameterTypeNames[0] = "CyUSB.XMODE";
	__parameterTypes[0] = (CDOTNET_ENUM);
	__parameters[0] = &_xferMode__;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyControlEndPoint", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"_xferMode", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	if (_xferMode__)
		CDotNetDiscardHandle(_xferMode__);
	return __error;
}


// Type: CyUSB.CyIsocEndPoint
int CVIFUNC CyUSB_CyIsocEndPoint_Get_hDevice(
	CyUSB_CyIsocEndPoint __instance,
	void ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INTPTR;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"hDevice", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint_Get_DscLen(
	CyUSB_CyIsocEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DscLen", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint_Get_DscType(
	CyUSB_CyIsocEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DscType", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint_Get_Address(
	CyUSB_CyIsocEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Address", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint_Get_Attributes(
	CyUSB_CyIsocEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Attributes", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint_Get_MaxPktSize(
	CyUSB_CyIsocEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"MaxPktSize", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint_Get_Interval(
	CyUSB_CyIsocEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Interval", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint_Get_SSDscLen(
	CyUSB_CyIsocEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"SSDscLen", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint_Get_SSDscType(
	CyUSB_CyIsocEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"SSDscType", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint_Get_SSMaxBurst(
	CyUSB_CyIsocEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"SSMaxBurst", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint_Get_SSBmAttribute(
	CyUSB_CyIsocEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"SSBmAttribute", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint_Get_SSBytePerInterval(
	CyUSB_CyIsocEndPoint __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"SSBytePerInterval", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint_Get_TimeOut(
	CyUSB_CyIsocEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"TimeOut", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint_Set_TimeOut(
	CyUSB_CyIsocEndPoint __instance,
	unsigned int value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__parameterTypeNames[0] = "System.UInt32";
	__parameterTypes[0] = (CDOTNET_UINT32);
	__parameters[0] = &value;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_SET_PROPERTY, 
		"TimeOut", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint_Get_UsbdStatus(
	CyUSB_CyIsocEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"UsbdStatus", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint_Get_NtStatus(
	CyUSB_CyIsocEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"NtStatus", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint_Get_BytesWritten(
	CyUSB_CyIsocEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"BytesWritten", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint_Get_LastError(
	CyUSB_CyIsocEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"LastError", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint_Get_bIn(
	CyUSB_CyIsocEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"bIn", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint_Get_OverlapSignalAllocSize(
	CyUSB_CyIsocEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"OverlapSignalAllocSize", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint_Get_XferMode(
	CyUSB_CyIsocEndPoint __instance,
	CyUSB_XMODE * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	CDotNetHandle __returnValue__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_ENUM;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"XferMode", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		&__returnValue__, 
		__exception));

	// Post-process return value
	if (__returnValue)
		__errChk(CDotNetGetEnumValue(
			__returnValue__, 
			__returnValue));


__Error:
	if (__returnValue__)
		CDotNetDiscardHandle(__returnValue__);
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint_Set_XferMode(
	CyUSB_CyIsocEndPoint __instance,
	CyUSB_XMODE value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	CDotNetHandle value__ = 0;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__errChk(CyUSB_XMODE__Create(
		&value, 
		&value__, 
		__exception));
	__parameterTypeNames[0] = "CyUSB.XMODE";
	__parameterTypes[0] = (CDOTNET_ENUM);
	__parameters[0] = &value__;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_SET_PROPERTY, 
		"XferMode", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	if (value__)
		CDotNetDiscardHandle(value__);
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint_Get_Tree(
	CyUSB_CyIsocEndPoint __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Tree", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint_Get_XferSize(
	CyUSB_CyIsocEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"XferSize", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint_Set_XferSize(
	CyUSB_CyIsocEndPoint __instance,
	int value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__parameterTypeNames[0] = "System.Int32";
	__parameterTypes[0] = (CDOTNET_INT32);
	__parameters[0] = &value;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_SET_PROPERTY, 
		"XferSize", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint_GetPktBlockSize(
	CyUSB_CyIsocEndPoint __instance,
	int len,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: len
	__parameterTypeNames[0] = "System.Int32";
	__parameterTypes[0] = (CDOTNET_INT32);
	__parameters[0] = &len;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetPktBlockSize", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint_GetPktCount(
	CyUSB_CyIsocEndPoint __instance,
	int len,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: len
	__parameterTypeNames[0] = "System.Int32";
	__parameterTypes[0] = (CDOTNET_INT32);
	__parameters[0] = &len;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetPktCount", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint_XferData(
	CyUSB_CyIsocEndPoint __instance,
	unsigned char ** buf,
	int * __bufLength,
	int * len,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[2];
	unsigned int __parameterTypes[2];
	void * __parameters[2];
	CDotNetHandle buf__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: buf
	if (*buf)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__bufLength, 
			*buf, 
			&buf__));
	_CDotNetGenDisposeArray(
		buf, 
		CDOTNET_BYTE, 
		1, 
		__bufLength);
	__parameterTypeNames[0] = "System.Byte[]&";
	__parameterTypes[0] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[0] = &buf__;

	// Pre-process parameter: len
	__parameterTypeNames[1] = "System.Int32&";
	__parameterTypes[1] = (CDOTNET_INT32 | CDOTNET_REF);
	__parameters[1] = len;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"XferData", 
		0, 
		0, 
		2, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));

	// Post-process parameter: buf
	if (buf__) {
		__errChk(CDotNetGetArrayElements(
			buf__, 
			CDOTNET_BYTE, 
			0, 
			buf));
		__errChk(CDotNetGetArrayLength(
			buf__, 
			0, 
			__bufLength));
	}


__Error:
	if (buf__)
		CDotNetDiscardHandle(buf__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			buf, 
			CDOTNET_BYTE, 
			1, 
			__bufLength);
	}
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint_XferData_1(
	CyUSB_CyIsocEndPoint __instance,
	unsigned char ** buf,
	int * __bufLength,
	int * len,
	CyUSB_ISO_PKT_INFO ** pktInfos,
	int * __pktInfosLength,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[3];
	unsigned int __parameterTypes[3];
	void * __parameters[3];
	CDotNetHandle buf__ = 0;
	CDotNetHandle pktInfos__ = 0;
	CDotNetAssemblyHandle __pktInfosAssembly = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: buf
	if (*buf)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__bufLength, 
			*buf, 
			&buf__));
	_CDotNetGenDisposeArray(
		buf, 
		CDOTNET_BYTE, 
		1, 
		__bufLength);
	__parameterTypeNames[0] = "System.Byte[]&";
	__parameterTypes[0] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[0] = &buf__;

	// Pre-process parameter: len
	__parameterTypeNames[1] = "System.Int32&";
	__parameterTypes[1] = (CDOTNET_INT32 | CDOTNET_REF);
	__parameters[1] = len;

	// Pre-process parameter: pktInfos
	if (*pktInfos) {
		__errChk(CDotNetLoadAssembly(
			__assemblyName, 
			&__pktInfosAssembly));
		__errChk(CDotNetCreateTypedArray(
			__pktInfosAssembly, 
			"CyUSB.ISO_PKT_INFO", 
			1, 
			0, 
			__pktInfosLength, 
			*pktInfos, 
			&pktInfos__));
	}
	_CDotNetGenDisposeArray(
		pktInfos, 
		CDOTNET_STRUCT, 
		1, 
		__pktInfosLength);
	__parameterTypeNames[2] = "CyUSB.ISO_PKT_INFO[]&";
	__parameterTypes[2] = (CDOTNET_STRUCT | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[2] = &pktInfos__;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"XferData", 
		0, 
		0, 
		3, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));

	// Post-process parameter: buf
	if (buf__) {
		__errChk(CDotNetGetArrayElements(
			buf__, 
			CDOTNET_BYTE, 
			0, 
			buf));
		__errChk(CDotNetGetArrayLength(
			buf__, 
			0, 
			__bufLength));
	}

	// Post-process parameter: pktInfos
	if (pktInfos__) {
		__errChk(CDotNetGetArrayElements(
			pktInfos__, 
			CDOTNET_STRUCT, 
			0, 
			pktInfos));
		__errChk(CDotNetGetArrayLength(
			pktInfos__, 
			0, 
			__pktInfosLength));
	}


__Error:
	if (buf__)
		CDotNetDiscardHandle(buf__);
	if (pktInfos__)
		CDotNetDiscardHandle(pktInfos__);
	if (__pktInfosAssembly)
		CDotNetDiscardAssemblyHandle(__pktInfosAssembly);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			buf, 
			CDOTNET_BYTE, 
			1, 
			__bufLength);
		_CDotNetGenDisposeArray(
			pktInfos, 
			CDOTNET_STRUCT, 
			1, 
			__pktInfosLength);
	}
	return __error;
}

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
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[4];
	unsigned int __parameterTypes[4];
	void * __parameters[4];
	CDotNetHandle singleXfer__ = 0;
	CDotNetHandle buffer__ = 0;
	CDotNetHandle ov__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: singleXfer
	if (*singleXfer)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__singleXferLength, 
			*singleXfer, 
			&singleXfer__));
	_CDotNetGenDisposeArray(
		singleXfer, 
		CDOTNET_BYTE, 
		1, 
		__singleXferLength);
	__parameterTypeNames[0] = "System.Byte[]&";
	__parameterTypes[0] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[0] = &singleXfer__;

	// Pre-process parameter: buffer
	if (*buffer)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__bufferLength, 
			*buffer, 
			&buffer__));
	_CDotNetGenDisposeArray(
		buffer, 
		CDOTNET_BYTE, 
		1, 
		__bufferLength);
	__parameterTypeNames[1] = "System.Byte[]&";
	__parameterTypes[1] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[1] = &buffer__;

	// Pre-process parameter: len
	__parameterTypeNames[2] = "System.Int32&";
	__parameterTypes[2] = (CDOTNET_INT32 | CDOTNET_REF);
	__parameters[2] = len;

	// Pre-process parameter: ov
	if (*ov)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__ovLength, 
			*ov, 
			&ov__));
	_CDotNetGenDisposeArray(
		ov, 
		CDOTNET_BYTE, 
		1, 
		__ovLength);
	__parameterTypeNames[3] = "System.Byte[]&";
	__parameterTypes[3] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[3] = &ov__;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"BeginDataXfer", 
		0, 
		0, 
		4, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));

	// Post-process parameter: singleXfer
	if (singleXfer__) {
		__errChk(CDotNetGetArrayElements(
			singleXfer__, 
			CDOTNET_BYTE, 
			0, 
			singleXfer));
		__errChk(CDotNetGetArrayLength(
			singleXfer__, 
			0, 
			__singleXferLength));
	}

	// Post-process parameter: buffer
	if (buffer__) {
		__errChk(CDotNetGetArrayElements(
			buffer__, 
			CDOTNET_BYTE, 
			0, 
			buffer));
		__errChk(CDotNetGetArrayLength(
			buffer__, 
			0, 
			__bufferLength));
	}

	// Post-process parameter: ov
	if (ov__) {
		__errChk(CDotNetGetArrayElements(
			ov__, 
			CDOTNET_BYTE, 
			0, 
			ov));
		__errChk(CDotNetGetArrayLength(
			ov__, 
			0, 
			__ovLength));
	}


__Error:
	if (singleXfer__)
		CDotNetDiscardHandle(singleXfer__);
	if (buffer__)
		CDotNetDiscardHandle(buffer__);
	if (ov__)
		CDotNetDiscardHandle(ov__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			singleXfer, 
			CDOTNET_BYTE, 
			1, 
			__singleXferLength);
		_CDotNetGenDisposeArray(
			buffer, 
			CDOTNET_BYTE, 
			1, 
			__bufferLength);
		_CDotNetGenDisposeArray(
			ov, 
			CDOTNET_BYTE, 
			1, 
			__ovLength);
	}
	return __error;
}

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
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[5];
	unsigned int __parameterTypes[5];
	void * __parameters[5];
	CDotNetHandle singleXfer__ = 0;
	CDotNetHandle buffer__ = 0;
	CDotNetHandle ov__ = 0;
	CDotNetHandle pktInfo__ = 0;
	CDotNetAssemblyHandle __pktInfoAssembly = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: singleXfer
	if (*singleXfer)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__singleXferLength, 
			*singleXfer, 
			&singleXfer__));
	_CDotNetGenDisposeArray(
		singleXfer, 
		CDOTNET_BYTE, 
		1, 
		__singleXferLength);
	__parameterTypeNames[0] = "System.Byte[]&";
	__parameterTypes[0] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[0] = &singleXfer__;

	// Pre-process parameter: buffer
	if (*buffer)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__bufferLength, 
			*buffer, 
			&buffer__));
	_CDotNetGenDisposeArray(
		buffer, 
		CDOTNET_BYTE, 
		1, 
		__bufferLength);
	__parameterTypeNames[1] = "System.Byte[]&";
	__parameterTypes[1] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[1] = &buffer__;

	// Pre-process parameter: len
	__parameterTypeNames[2] = "System.Int32&";
	__parameterTypes[2] = (CDOTNET_INT32 | CDOTNET_REF);
	__parameters[2] = len;

	// Pre-process parameter: ov
	if (*ov)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__ovLength, 
			*ov, 
			&ov__));
	_CDotNetGenDisposeArray(
		ov, 
		CDOTNET_BYTE, 
		1, 
		__ovLength);
	__parameterTypeNames[3] = "System.Byte[]&";
	__parameterTypes[3] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[3] = &ov__;

	// Pre-process parameter: pktInfo
	if (*pktInfo) {
		__errChk(CDotNetLoadAssembly(
			__assemblyName, 
			&__pktInfoAssembly));
		__errChk(CDotNetCreateTypedArray(
			__pktInfoAssembly, 
			"CyUSB.ISO_PKT_INFO", 
			1, 
			0, 
			__pktInfoLength, 
			*pktInfo, 
			&pktInfo__));
	}
	_CDotNetGenDisposeArray(
		pktInfo, 
		CDOTNET_STRUCT, 
		1, 
		__pktInfoLength);
	__parameterTypeNames[4] = "CyUSB.ISO_PKT_INFO[]&";
	__parameterTypes[4] = (CDOTNET_STRUCT | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[4] = &pktInfo__;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"FinishDataXfer", 
		0, 
		0, 
		5, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));

	// Post-process parameter: singleXfer
	if (singleXfer__) {
		__errChk(CDotNetGetArrayElements(
			singleXfer__, 
			CDOTNET_BYTE, 
			0, 
			singleXfer));
		__errChk(CDotNetGetArrayLength(
			singleXfer__, 
			0, 
			__singleXferLength));
	}

	// Post-process parameter: buffer
	if (buffer__) {
		__errChk(CDotNetGetArrayElements(
			buffer__, 
			CDOTNET_BYTE, 
			0, 
			buffer));
		__errChk(CDotNetGetArrayLength(
			buffer__, 
			0, 
			__bufferLength));
	}

	// Post-process parameter: ov
	if (ov__) {
		__errChk(CDotNetGetArrayElements(
			ov__, 
			CDOTNET_BYTE, 
			0, 
			ov));
		__errChk(CDotNetGetArrayLength(
			ov__, 
			0, 
			__ovLength));
	}

	// Post-process parameter: pktInfo
	if (pktInfo__) {
		__errChk(CDotNetGetArrayElements(
			pktInfo__, 
			CDOTNET_STRUCT, 
			0, 
			pktInfo));
		__errChk(CDotNetGetArrayLength(
			pktInfo__, 
			0, 
			__pktInfoLength));
	}


__Error:
	if (singleXfer__)
		CDotNetDiscardHandle(singleXfer__);
	if (buffer__)
		CDotNetDiscardHandle(buffer__);
	if (ov__)
		CDotNetDiscardHandle(ov__);
	if (pktInfo__)
		CDotNetDiscardHandle(pktInfo__);
	if (__pktInfoAssembly)
		CDotNetDiscardAssemblyHandle(__pktInfoAssembly);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			singleXfer, 
			CDOTNET_BYTE, 
			1, 
			__singleXferLength);
		_CDotNetGenDisposeArray(
			buffer, 
			CDOTNET_BYTE, 
			1, 
			__bufferLength);
		_CDotNetGenDisposeArray(
			ov, 
			CDOTNET_BYTE, 
			1, 
			__ovLength);
		_CDotNetGenDisposeArray(
			pktInfo, 
			CDOTNET_STRUCT, 
			1, 
			__pktInfoLength);
	}
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint_ToString(
	CyUSB_CyIsocEndPoint __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"ToString", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint_XferData_2(
	CyUSB_CyIsocEndPoint __instance,
	unsigned char ** buf,
	int * __bufLength,
	int * len,
	int PacketMode,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[3];
	unsigned int __parameterTypes[3];
	void * __parameters[3];
	CDotNetHandle buf__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: buf
	if (*buf)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__bufLength, 
			*buf, 
			&buf__));
	_CDotNetGenDisposeArray(
		buf, 
		CDOTNET_BYTE, 
		1, 
		__bufLength);
	__parameterTypeNames[0] = "System.Byte[]&";
	__parameterTypes[0] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[0] = &buf__;

	// Pre-process parameter: len
	__parameterTypeNames[1] = "System.Int32&";
	__parameterTypes[1] = (CDOTNET_INT32 | CDOTNET_REF);
	__parameters[1] = len;

	// Pre-process parameter: PacketMode
	__parameterTypeNames[2] = "System.Boolean";
	__parameterTypes[2] = (CDOTNET_BOOLEAN);
	__parameters[2] = &PacketMode;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"XferData", 
		0, 
		0, 
		3, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));

	// Post-process parameter: buf
	if (buf__) {
		__errChk(CDotNetGetArrayElements(
			buf__, 
			CDOTNET_BYTE, 
			0, 
			buf));
		__errChk(CDotNetGetArrayLength(
			buf__, 
			0, 
			__bufLength));
	}


__Error:
	if (buf__)
		CDotNetDiscardHandle(buf__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			buf, 
			CDOTNET_BYTE, 
			1, 
			__bufLength);
	}
	return __error;
}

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
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[4];
	unsigned int __parameterTypes[4];
	void * __parameters[4];
	CDotNetHandle singleXfer__ = 0;
	CDotNetHandle buffer__ = 0;
	CDotNetHandle ov__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: singleXfer
	if (*singleXfer)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__singleXferLength, 
			*singleXfer, 
			&singleXfer__));
	_CDotNetGenDisposeArray(
		singleXfer, 
		CDOTNET_BYTE, 
		1, 
		__singleXferLength);
	__parameterTypeNames[0] = "System.Byte[]&";
	__parameterTypes[0] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[0] = &singleXfer__;

	// Pre-process parameter: buffer
	if (*buffer)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__bufferLength, 
			*buffer, 
			&buffer__));
	_CDotNetGenDisposeArray(
		buffer, 
		CDOTNET_BYTE, 
		1, 
		__bufferLength);
	__parameterTypeNames[1] = "System.Byte[]&";
	__parameterTypes[1] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[1] = &buffer__;

	// Pre-process parameter: len
	__parameterTypeNames[2] = "System.Int32&";
	__parameterTypes[2] = (CDOTNET_INT32 | CDOTNET_REF);
	__parameters[2] = len;

	// Pre-process parameter: ov
	if (*ov)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__ovLength, 
			*ov, 
			&ov__));
	_CDotNetGenDisposeArray(
		ov, 
		CDOTNET_BYTE, 
		1, 
		__ovLength);
	__parameterTypeNames[3] = "System.Byte[]&";
	__parameterTypes[3] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[3] = &ov__;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"FinishDataXfer", 
		0, 
		0, 
		4, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));

	// Post-process parameter: singleXfer
	if (singleXfer__) {
		__errChk(CDotNetGetArrayElements(
			singleXfer__, 
			CDOTNET_BYTE, 
			0, 
			singleXfer));
		__errChk(CDotNetGetArrayLength(
			singleXfer__, 
			0, 
			__singleXferLength));
	}

	// Post-process parameter: buffer
	if (buffer__) {
		__errChk(CDotNetGetArrayElements(
			buffer__, 
			CDOTNET_BYTE, 
			0, 
			buffer));
		__errChk(CDotNetGetArrayLength(
			buffer__, 
			0, 
			__bufferLength));
	}

	// Post-process parameter: ov
	if (ov__) {
		__errChk(CDotNetGetArrayElements(
			ov__, 
			CDOTNET_BYTE, 
			0, 
			ov));
		__errChk(CDotNetGetArrayLength(
			ov__, 
			0, 
			__ovLength));
	}


__Error:
	if (singleXfer__)
		CDotNetDiscardHandle(singleXfer__);
	if (buffer__)
		CDotNetDiscardHandle(buffer__);
	if (ov__)
		CDotNetDiscardHandle(ov__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			singleXfer, 
			CDOTNET_BYTE, 
			1, 
			__singleXferLength);
		_CDotNetGenDisposeArray(
			buffer, 
			CDOTNET_BYTE, 
			1, 
			__bufferLength);
		_CDotNetGenDisposeArray(
			ov, 
			CDOTNET_BYTE, 
			1, 
			__ovLength);
	}
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint_WaitForXfer(
	CyUSB_CyIsocEndPoint __instance,
	void * ovlapEvent,
	unsigned int tOut,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[2];
	unsigned int __parameterTypes[2];
	void * __parameters[2];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: ovlapEvent
	__parameterTypeNames[0] = "System.IntPtr";
	__parameterTypes[0] = (CDOTNET_INTPTR);
	__parameters[0] = &ovlapEvent;

	// Pre-process parameter: tOut
	__parameterTypeNames[1] = "System.UInt32";
	__parameterTypes[1] = (CDOTNET_UINT32);
	__parameters[1] = &tOut;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"WaitForXfer", 
		0, 
		0, 
		2, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint_Reset(
	CyUSB_CyIsocEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Reset", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint_Abort(
	CyUSB_CyIsocEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Abort", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint__Get___xferMode(
	CyUSB_CyIsocEndPoint __instance,
	CyUSB_XMODE * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	CDotNetHandle __returnValue__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_ENUM;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"_xferMode", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		&__returnValue__, 
		__exception));

	// Post-process return value
	if (__returnValue)
		__errChk(CDotNetGetEnumValue(
			__returnValue__, 
			__returnValue));


__Error:
	if (__returnValue__)
		CDotNetDiscardHandle(__returnValue__);
	return __error;
}

int CVIFUNC CyUSB_CyIsocEndPoint__Set___xferMode(
	CyUSB_CyIsocEndPoint __instance,
	CyUSB_XMODE _xferMode,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	CDotNetHandle _xferMode__ = 0;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: _xferMode
	__errChk(CyUSB_XMODE__Create(
		&_xferMode, 
		&_xferMode__, 
		__exception));
	__parameterTypeNames[0] = "CyUSB.XMODE";
	__parameterTypes[0] = (CDOTNET_ENUM);
	__parameters[0] = &_xferMode__;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyIsocEndPoint", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"_xferMode", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	if (_xferMode__)
		CDotNetDiscardHandle(_xferMode__);
	return __error;
}


// Type: CyUSB.CyBulkEndPoint
int CVIFUNC CyUSB_CyBulkEndPoint_Get_hDevice(
	CyUSB_CyBulkEndPoint __instance,
	void ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INTPTR;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"hDevice", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBulkEndPoint_Get_DscLen(
	CyUSB_CyBulkEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DscLen", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBulkEndPoint_Get_DscType(
	CyUSB_CyBulkEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DscType", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBulkEndPoint_Get_Address(
	CyUSB_CyBulkEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Address", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBulkEndPoint_Get_Attributes(
	CyUSB_CyBulkEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Attributes", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBulkEndPoint_Get_MaxPktSize(
	CyUSB_CyBulkEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"MaxPktSize", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBulkEndPoint_Get_Interval(
	CyUSB_CyBulkEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Interval", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBulkEndPoint_Get_SSDscLen(
	CyUSB_CyBulkEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"SSDscLen", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBulkEndPoint_Get_SSDscType(
	CyUSB_CyBulkEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"SSDscType", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBulkEndPoint_Get_SSMaxBurst(
	CyUSB_CyBulkEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"SSMaxBurst", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBulkEndPoint_Get_SSBmAttribute(
	CyUSB_CyBulkEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"SSBmAttribute", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBulkEndPoint_Get_SSBytePerInterval(
	CyUSB_CyBulkEndPoint __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"SSBytePerInterval", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBulkEndPoint_Get_TimeOut(
	CyUSB_CyBulkEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"TimeOut", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBulkEndPoint_Set_TimeOut(
	CyUSB_CyBulkEndPoint __instance,
	unsigned int value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__parameterTypeNames[0] = "System.UInt32";
	__parameterTypes[0] = (CDOTNET_UINT32);
	__parameters[0] = &value;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_SET_PROPERTY, 
		"TimeOut", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBulkEndPoint_Get_UsbdStatus(
	CyUSB_CyBulkEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"UsbdStatus", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBulkEndPoint_Get_NtStatus(
	CyUSB_CyBulkEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"NtStatus", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBulkEndPoint_Get_BytesWritten(
	CyUSB_CyBulkEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"BytesWritten", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBulkEndPoint_Get_LastError(
	CyUSB_CyBulkEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"LastError", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBulkEndPoint_Get_bIn(
	CyUSB_CyBulkEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"bIn", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBulkEndPoint_Get_OverlapSignalAllocSize(
	CyUSB_CyBulkEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"OverlapSignalAllocSize", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBulkEndPoint_Get_XferMode(
	CyUSB_CyBulkEndPoint __instance,
	CyUSB_XMODE * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	CDotNetHandle __returnValue__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_ENUM;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"XferMode", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		&__returnValue__, 
		__exception));

	// Post-process return value
	if (__returnValue)
		__errChk(CDotNetGetEnumValue(
			__returnValue__, 
			__returnValue));


__Error:
	if (__returnValue__)
		CDotNetDiscardHandle(__returnValue__);
	return __error;
}

int CVIFUNC CyUSB_CyBulkEndPoint_Set_XferMode(
	CyUSB_CyBulkEndPoint __instance,
	CyUSB_XMODE value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	CDotNetHandle value__ = 0;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__errChk(CyUSB_XMODE__Create(
		&value, 
		&value__, 
		__exception));
	__parameterTypeNames[0] = "CyUSB.XMODE";
	__parameterTypes[0] = (CDOTNET_ENUM);
	__parameters[0] = &value__;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_SET_PROPERTY, 
		"XferMode", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	if (value__)
		CDotNetDiscardHandle(value__);
	return __error;
}

int CVIFUNC CyUSB_CyBulkEndPoint_Get_Tree(
	CyUSB_CyBulkEndPoint __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Tree", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyBulkEndPoint_Get_XferSize(
	CyUSB_CyBulkEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"XferSize", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBulkEndPoint_Set_XferSize(
	CyUSB_CyBulkEndPoint __instance,
	int value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__parameterTypeNames[0] = "System.Int32";
	__parameterTypes[0] = (CDOTNET_INT32);
	__parameters[0] = &value;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_SET_PROPERTY, 
		"XferSize", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBulkEndPoint_ToString(
	CyUSB_CyBulkEndPoint __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"ToString", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyBulkEndPoint_XferData(
	CyUSB_CyBulkEndPoint __instance,
	unsigned char ** buf,
	int * __bufLength,
	int * len,
	int PacketMode,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[3];
	unsigned int __parameterTypes[3];
	void * __parameters[3];
	CDotNetHandle buf__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: buf
	if (*buf)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__bufLength, 
			*buf, 
			&buf__));
	_CDotNetGenDisposeArray(
		buf, 
		CDOTNET_BYTE, 
		1, 
		__bufLength);
	__parameterTypeNames[0] = "System.Byte[]&";
	__parameterTypes[0] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[0] = &buf__;

	// Pre-process parameter: len
	__parameterTypeNames[1] = "System.Int32&";
	__parameterTypes[1] = (CDOTNET_INT32 | CDOTNET_REF);
	__parameters[1] = len;

	// Pre-process parameter: PacketMode
	__parameterTypeNames[2] = "System.Boolean";
	__parameterTypes[2] = (CDOTNET_BOOLEAN);
	__parameters[2] = &PacketMode;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"XferData", 
		0, 
		0, 
		3, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));

	// Post-process parameter: buf
	if (buf__) {
		__errChk(CDotNetGetArrayElements(
			buf__, 
			CDOTNET_BYTE, 
			0, 
			buf));
		__errChk(CDotNetGetArrayLength(
			buf__, 
			0, 
			__bufLength));
	}


__Error:
	if (buf__)
		CDotNetDiscardHandle(buf__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			buf, 
			CDOTNET_BYTE, 
			1, 
			__bufLength);
	}
	return __error;
}

int CVIFUNC CyUSB_CyBulkEndPoint_XferData_1(
	CyUSB_CyBulkEndPoint __instance,
	unsigned char ** buf,
	int * __bufLength,
	int * len,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[2];
	unsigned int __parameterTypes[2];
	void * __parameters[2];
	CDotNetHandle buf__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: buf
	if (*buf)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__bufLength, 
			*buf, 
			&buf__));
	_CDotNetGenDisposeArray(
		buf, 
		CDOTNET_BYTE, 
		1, 
		__bufLength);
	__parameterTypeNames[0] = "System.Byte[]&";
	__parameterTypes[0] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[0] = &buf__;

	// Pre-process parameter: len
	__parameterTypeNames[1] = "System.Int32&";
	__parameterTypes[1] = (CDOTNET_INT32 | CDOTNET_REF);
	__parameters[1] = len;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"XferData", 
		0, 
		0, 
		2, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));

	// Post-process parameter: buf
	if (buf__) {
		__errChk(CDotNetGetArrayElements(
			buf__, 
			CDOTNET_BYTE, 
			0, 
			buf));
		__errChk(CDotNetGetArrayLength(
			buf__, 
			0, 
			__bufLength));
	}


__Error:
	if (buf__)
		CDotNetDiscardHandle(buf__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			buf, 
			CDOTNET_BYTE, 
			1, 
			__bufLength);
	}
	return __error;
}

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
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[4];
	unsigned int __parameterTypes[4];
	void * __parameters[4];
	CDotNetHandle singleXfer__ = 0;
	CDotNetHandle buffer__ = 0;
	CDotNetHandle ov__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: singleXfer
	if (*singleXfer)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__singleXferLength, 
			*singleXfer, 
			&singleXfer__));
	_CDotNetGenDisposeArray(
		singleXfer, 
		CDOTNET_BYTE, 
		1, 
		__singleXferLength);
	__parameterTypeNames[0] = "System.Byte[]&";
	__parameterTypes[0] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[0] = &singleXfer__;

	// Pre-process parameter: buffer
	if (*buffer)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__bufferLength, 
			*buffer, 
			&buffer__));
	_CDotNetGenDisposeArray(
		buffer, 
		CDOTNET_BYTE, 
		1, 
		__bufferLength);
	__parameterTypeNames[1] = "System.Byte[]&";
	__parameterTypes[1] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[1] = &buffer__;

	// Pre-process parameter: len
	__parameterTypeNames[2] = "System.Int32&";
	__parameterTypes[2] = (CDOTNET_INT32 | CDOTNET_REF);
	__parameters[2] = len;

	// Pre-process parameter: ov
	if (*ov)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__ovLength, 
			*ov, 
			&ov__));
	_CDotNetGenDisposeArray(
		ov, 
		CDOTNET_BYTE, 
		1, 
		__ovLength);
	__parameterTypeNames[3] = "System.Byte[]&";
	__parameterTypes[3] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[3] = &ov__;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"BeginDataXfer", 
		0, 
		0, 
		4, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));

	// Post-process parameter: singleXfer
	if (singleXfer__) {
		__errChk(CDotNetGetArrayElements(
			singleXfer__, 
			CDOTNET_BYTE, 
			0, 
			singleXfer));
		__errChk(CDotNetGetArrayLength(
			singleXfer__, 
			0, 
			__singleXferLength));
	}

	// Post-process parameter: buffer
	if (buffer__) {
		__errChk(CDotNetGetArrayElements(
			buffer__, 
			CDOTNET_BYTE, 
			0, 
			buffer));
		__errChk(CDotNetGetArrayLength(
			buffer__, 
			0, 
			__bufferLength));
	}

	// Post-process parameter: ov
	if (ov__) {
		__errChk(CDotNetGetArrayElements(
			ov__, 
			CDOTNET_BYTE, 
			0, 
			ov));
		__errChk(CDotNetGetArrayLength(
			ov__, 
			0, 
			__ovLength));
	}


__Error:
	if (singleXfer__)
		CDotNetDiscardHandle(singleXfer__);
	if (buffer__)
		CDotNetDiscardHandle(buffer__);
	if (ov__)
		CDotNetDiscardHandle(ov__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			singleXfer, 
			CDOTNET_BYTE, 
			1, 
			__singleXferLength);
		_CDotNetGenDisposeArray(
			buffer, 
			CDOTNET_BYTE, 
			1, 
			__bufferLength);
		_CDotNetGenDisposeArray(
			ov, 
			CDOTNET_BYTE, 
			1, 
			__ovLength);
	}
	return __error;
}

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
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[4];
	unsigned int __parameterTypes[4];
	void * __parameters[4];
	CDotNetHandle singleXfer__ = 0;
	CDotNetHandle buffer__ = 0;
	CDotNetHandle ov__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: singleXfer
	if (*singleXfer)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__singleXferLength, 
			*singleXfer, 
			&singleXfer__));
	_CDotNetGenDisposeArray(
		singleXfer, 
		CDOTNET_BYTE, 
		1, 
		__singleXferLength);
	__parameterTypeNames[0] = "System.Byte[]&";
	__parameterTypes[0] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[0] = &singleXfer__;

	// Pre-process parameter: buffer
	if (*buffer)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__bufferLength, 
			*buffer, 
			&buffer__));
	_CDotNetGenDisposeArray(
		buffer, 
		CDOTNET_BYTE, 
		1, 
		__bufferLength);
	__parameterTypeNames[1] = "System.Byte[]&";
	__parameterTypes[1] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[1] = &buffer__;

	// Pre-process parameter: len
	__parameterTypeNames[2] = "System.Int32&";
	__parameterTypes[2] = (CDOTNET_INT32 | CDOTNET_REF);
	__parameters[2] = len;

	// Pre-process parameter: ov
	if (*ov)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__ovLength, 
			*ov, 
			&ov__));
	_CDotNetGenDisposeArray(
		ov, 
		CDOTNET_BYTE, 
		1, 
		__ovLength);
	__parameterTypeNames[3] = "System.Byte[]&";
	__parameterTypes[3] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[3] = &ov__;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"FinishDataXfer", 
		0, 
		0, 
		4, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));

	// Post-process parameter: singleXfer
	if (singleXfer__) {
		__errChk(CDotNetGetArrayElements(
			singleXfer__, 
			CDOTNET_BYTE, 
			0, 
			singleXfer));
		__errChk(CDotNetGetArrayLength(
			singleXfer__, 
			0, 
			__singleXferLength));
	}

	// Post-process parameter: buffer
	if (buffer__) {
		__errChk(CDotNetGetArrayElements(
			buffer__, 
			CDOTNET_BYTE, 
			0, 
			buffer));
		__errChk(CDotNetGetArrayLength(
			buffer__, 
			0, 
			__bufferLength));
	}

	// Post-process parameter: ov
	if (ov__) {
		__errChk(CDotNetGetArrayElements(
			ov__, 
			CDOTNET_BYTE, 
			0, 
			ov));
		__errChk(CDotNetGetArrayLength(
			ov__, 
			0, 
			__ovLength));
	}


__Error:
	if (singleXfer__)
		CDotNetDiscardHandle(singleXfer__);
	if (buffer__)
		CDotNetDiscardHandle(buffer__);
	if (ov__)
		CDotNetDiscardHandle(ov__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			singleXfer, 
			CDOTNET_BYTE, 
			1, 
			__singleXferLength);
		_CDotNetGenDisposeArray(
			buffer, 
			CDOTNET_BYTE, 
			1, 
			__bufferLength);
		_CDotNetGenDisposeArray(
			ov, 
			CDOTNET_BYTE, 
			1, 
			__ovLength);
	}
	return __error;
}

int CVIFUNC CyUSB_CyBulkEndPoint_WaitForXfer(
	CyUSB_CyBulkEndPoint __instance,
	void * ovlapEvent,
	unsigned int tOut,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[2];
	unsigned int __parameterTypes[2];
	void * __parameters[2];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: ovlapEvent
	__parameterTypeNames[0] = "System.IntPtr";
	__parameterTypes[0] = (CDOTNET_INTPTR);
	__parameters[0] = &ovlapEvent;

	// Pre-process parameter: tOut
	__parameterTypeNames[1] = "System.UInt32";
	__parameterTypes[1] = (CDOTNET_UINT32);
	__parameters[1] = &tOut;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"WaitForXfer", 
		0, 
		0, 
		2, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBulkEndPoint_Reset(
	CyUSB_CyBulkEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Reset", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBulkEndPoint_Abort(
	CyUSB_CyBulkEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Abort", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBulkEndPoint__Get___xferMode(
	CyUSB_CyBulkEndPoint __instance,
	CyUSB_XMODE * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	CDotNetHandle __returnValue__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_ENUM;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"_xferMode", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		&__returnValue__, 
		__exception));

	// Post-process return value
	if (__returnValue)
		__errChk(CDotNetGetEnumValue(
			__returnValue__, 
			__returnValue));


__Error:
	if (__returnValue__)
		CDotNetDiscardHandle(__returnValue__);
	return __error;
}

int CVIFUNC CyUSB_CyBulkEndPoint__Set___xferMode(
	CyUSB_CyBulkEndPoint __instance,
	CyUSB_XMODE _xferMode,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	CDotNetHandle _xferMode__ = 0;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: _xferMode
	__errChk(CyUSB_XMODE__Create(
		&_xferMode, 
		&_xferMode__, 
		__exception));
	__parameterTypeNames[0] = "CyUSB.XMODE";
	__parameterTypes[0] = (CDOTNET_ENUM);
	__parameters[0] = &_xferMode__;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBulkEndPoint", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"_xferMode", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	if (_xferMode__)
		CDotNetDiscardHandle(_xferMode__);
	return __error;
}


// Type: CyUSB.CyInterruptEndPoint
int CVIFUNC CyUSB_CyInterruptEndPoint_Get_hDevice(
	CyUSB_CyInterruptEndPoint __instance,
	void ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INTPTR;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"hDevice", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyInterruptEndPoint_Get_DscLen(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DscLen", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyInterruptEndPoint_Get_DscType(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DscType", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyInterruptEndPoint_Get_Address(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Address", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyInterruptEndPoint_Get_Attributes(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Attributes", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyInterruptEndPoint_Get_MaxPktSize(
	CyUSB_CyInterruptEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"MaxPktSize", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyInterruptEndPoint_Get_Interval(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Interval", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyInterruptEndPoint_Get_SSDscLen(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"SSDscLen", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyInterruptEndPoint_Get_SSDscType(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"SSDscType", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyInterruptEndPoint_Get_SSMaxBurst(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"SSMaxBurst", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyInterruptEndPoint_Get_SSBmAttribute(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"SSBmAttribute", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyInterruptEndPoint_Get_SSBytePerInterval(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"SSBytePerInterval", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyInterruptEndPoint_Get_TimeOut(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"TimeOut", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyInterruptEndPoint_Set_TimeOut(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned int value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__parameterTypeNames[0] = "System.UInt32";
	__parameterTypes[0] = (CDOTNET_UINT32);
	__parameters[0] = &value;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_SET_PROPERTY, 
		"TimeOut", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyInterruptEndPoint_Get_UsbdStatus(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"UsbdStatus", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyInterruptEndPoint_Get_NtStatus(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"NtStatus", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyInterruptEndPoint_Get_BytesWritten(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"BytesWritten", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyInterruptEndPoint_Get_LastError(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"LastError", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyInterruptEndPoint_Get_bIn(
	CyUSB_CyInterruptEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"bIn", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyInterruptEndPoint_Get_OverlapSignalAllocSize(
	CyUSB_CyInterruptEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"OverlapSignalAllocSize", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyInterruptEndPoint_Get_XferMode(
	CyUSB_CyInterruptEndPoint __instance,
	CyUSB_XMODE * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	CDotNetHandle __returnValue__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_ENUM;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"XferMode", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		&__returnValue__, 
		__exception));

	// Post-process return value
	if (__returnValue)
		__errChk(CDotNetGetEnumValue(
			__returnValue__, 
			__returnValue));


__Error:
	if (__returnValue__)
		CDotNetDiscardHandle(__returnValue__);
	return __error;
}

int CVIFUNC CyUSB_CyInterruptEndPoint_Set_XferMode(
	CyUSB_CyInterruptEndPoint __instance,
	CyUSB_XMODE value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	CDotNetHandle value__ = 0;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__errChk(CyUSB_XMODE__Create(
		&value, 
		&value__, 
		__exception));
	__parameterTypeNames[0] = "CyUSB.XMODE";
	__parameterTypes[0] = (CDOTNET_ENUM);
	__parameters[0] = &value__;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_SET_PROPERTY, 
		"XferMode", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	if (value__)
		CDotNetDiscardHandle(value__);
	return __error;
}

int CVIFUNC CyUSB_CyInterruptEndPoint_Get_Tree(
	CyUSB_CyInterruptEndPoint __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Tree", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyInterruptEndPoint_Get_XferSize(
	CyUSB_CyInterruptEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"XferSize", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyInterruptEndPoint_Set_XferSize(
	CyUSB_CyInterruptEndPoint __instance,
	int value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__parameterTypeNames[0] = "System.Int32";
	__parameterTypes[0] = (CDOTNET_INT32);
	__parameters[0] = &value;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_SET_PROPERTY, 
		"XferSize", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyInterruptEndPoint_ToString(
	CyUSB_CyInterruptEndPoint __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"ToString", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyInterruptEndPoint_XferData(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned char ** buf,
	int * __bufLength,
	int * len,
	int PacketMode,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[3];
	unsigned int __parameterTypes[3];
	void * __parameters[3];
	CDotNetHandle buf__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: buf
	if (*buf)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__bufLength, 
			*buf, 
			&buf__));
	_CDotNetGenDisposeArray(
		buf, 
		CDOTNET_BYTE, 
		1, 
		__bufLength);
	__parameterTypeNames[0] = "System.Byte[]&";
	__parameterTypes[0] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[0] = &buf__;

	// Pre-process parameter: len
	__parameterTypeNames[1] = "System.Int32&";
	__parameterTypes[1] = (CDOTNET_INT32 | CDOTNET_REF);
	__parameters[1] = len;

	// Pre-process parameter: PacketMode
	__parameterTypeNames[2] = "System.Boolean";
	__parameterTypes[2] = (CDOTNET_BOOLEAN);
	__parameters[2] = &PacketMode;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"XferData", 
		0, 
		0, 
		3, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));

	// Post-process parameter: buf
	if (buf__) {
		__errChk(CDotNetGetArrayElements(
			buf__, 
			CDOTNET_BYTE, 
			0, 
			buf));
		__errChk(CDotNetGetArrayLength(
			buf__, 
			0, 
			__bufLength));
	}


__Error:
	if (buf__)
		CDotNetDiscardHandle(buf__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			buf, 
			CDOTNET_BYTE, 
			1, 
			__bufLength);
	}
	return __error;
}

int CVIFUNC CyUSB_CyInterruptEndPoint_XferData_1(
	CyUSB_CyInterruptEndPoint __instance,
	unsigned char ** buf,
	int * __bufLength,
	int * len,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[2];
	unsigned int __parameterTypes[2];
	void * __parameters[2];
	CDotNetHandle buf__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: buf
	if (*buf)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__bufLength, 
			*buf, 
			&buf__));
	_CDotNetGenDisposeArray(
		buf, 
		CDOTNET_BYTE, 
		1, 
		__bufLength);
	__parameterTypeNames[0] = "System.Byte[]&";
	__parameterTypes[0] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[0] = &buf__;

	// Pre-process parameter: len
	__parameterTypeNames[1] = "System.Int32&";
	__parameterTypes[1] = (CDOTNET_INT32 | CDOTNET_REF);
	__parameters[1] = len;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"XferData", 
		0, 
		0, 
		2, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));

	// Post-process parameter: buf
	if (buf__) {
		__errChk(CDotNetGetArrayElements(
			buf__, 
			CDOTNET_BYTE, 
			0, 
			buf));
		__errChk(CDotNetGetArrayLength(
			buf__, 
			0, 
			__bufLength));
	}


__Error:
	if (buf__)
		CDotNetDiscardHandle(buf__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			buf, 
			CDOTNET_BYTE, 
			1, 
			__bufLength);
	}
	return __error;
}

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
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[4];
	unsigned int __parameterTypes[4];
	void * __parameters[4];
	CDotNetHandle singleXfer__ = 0;
	CDotNetHandle buffer__ = 0;
	CDotNetHandle ov__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: singleXfer
	if (*singleXfer)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__singleXferLength, 
			*singleXfer, 
			&singleXfer__));
	_CDotNetGenDisposeArray(
		singleXfer, 
		CDOTNET_BYTE, 
		1, 
		__singleXferLength);
	__parameterTypeNames[0] = "System.Byte[]&";
	__parameterTypes[0] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[0] = &singleXfer__;

	// Pre-process parameter: buffer
	if (*buffer)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__bufferLength, 
			*buffer, 
			&buffer__));
	_CDotNetGenDisposeArray(
		buffer, 
		CDOTNET_BYTE, 
		1, 
		__bufferLength);
	__parameterTypeNames[1] = "System.Byte[]&";
	__parameterTypes[1] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[1] = &buffer__;

	// Pre-process parameter: len
	__parameterTypeNames[2] = "System.Int32&";
	__parameterTypes[2] = (CDOTNET_INT32 | CDOTNET_REF);
	__parameters[2] = len;

	// Pre-process parameter: ov
	if (*ov)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__ovLength, 
			*ov, 
			&ov__));
	_CDotNetGenDisposeArray(
		ov, 
		CDOTNET_BYTE, 
		1, 
		__ovLength);
	__parameterTypeNames[3] = "System.Byte[]&";
	__parameterTypes[3] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[3] = &ov__;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"BeginDataXfer", 
		0, 
		0, 
		4, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));

	// Post-process parameter: singleXfer
	if (singleXfer__) {
		__errChk(CDotNetGetArrayElements(
			singleXfer__, 
			CDOTNET_BYTE, 
			0, 
			singleXfer));
		__errChk(CDotNetGetArrayLength(
			singleXfer__, 
			0, 
			__singleXferLength));
	}

	// Post-process parameter: buffer
	if (buffer__) {
		__errChk(CDotNetGetArrayElements(
			buffer__, 
			CDOTNET_BYTE, 
			0, 
			buffer));
		__errChk(CDotNetGetArrayLength(
			buffer__, 
			0, 
			__bufferLength));
	}

	// Post-process parameter: ov
	if (ov__) {
		__errChk(CDotNetGetArrayElements(
			ov__, 
			CDOTNET_BYTE, 
			0, 
			ov));
		__errChk(CDotNetGetArrayLength(
			ov__, 
			0, 
			__ovLength));
	}


__Error:
	if (singleXfer__)
		CDotNetDiscardHandle(singleXfer__);
	if (buffer__)
		CDotNetDiscardHandle(buffer__);
	if (ov__)
		CDotNetDiscardHandle(ov__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			singleXfer, 
			CDOTNET_BYTE, 
			1, 
			__singleXferLength);
		_CDotNetGenDisposeArray(
			buffer, 
			CDOTNET_BYTE, 
			1, 
			__bufferLength);
		_CDotNetGenDisposeArray(
			ov, 
			CDOTNET_BYTE, 
			1, 
			__ovLength);
	}
	return __error;
}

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
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[4];
	unsigned int __parameterTypes[4];
	void * __parameters[4];
	CDotNetHandle singleXfer__ = 0;
	CDotNetHandle buffer__ = 0;
	CDotNetHandle ov__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: singleXfer
	if (*singleXfer)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__singleXferLength, 
			*singleXfer, 
			&singleXfer__));
	_CDotNetGenDisposeArray(
		singleXfer, 
		CDOTNET_BYTE, 
		1, 
		__singleXferLength);
	__parameterTypeNames[0] = "System.Byte[]&";
	__parameterTypes[0] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[0] = &singleXfer__;

	// Pre-process parameter: buffer
	if (*buffer)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__bufferLength, 
			*buffer, 
			&buffer__));
	_CDotNetGenDisposeArray(
		buffer, 
		CDOTNET_BYTE, 
		1, 
		__bufferLength);
	__parameterTypeNames[1] = "System.Byte[]&";
	__parameterTypes[1] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[1] = &buffer__;

	// Pre-process parameter: len
	__parameterTypeNames[2] = "System.Int32&";
	__parameterTypes[2] = (CDOTNET_INT32 | CDOTNET_REF);
	__parameters[2] = len;

	// Pre-process parameter: ov
	if (*ov)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__ovLength, 
			*ov, 
			&ov__));
	_CDotNetGenDisposeArray(
		ov, 
		CDOTNET_BYTE, 
		1, 
		__ovLength);
	__parameterTypeNames[3] = "System.Byte[]&";
	__parameterTypes[3] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[3] = &ov__;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"FinishDataXfer", 
		0, 
		0, 
		4, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));

	// Post-process parameter: singleXfer
	if (singleXfer__) {
		__errChk(CDotNetGetArrayElements(
			singleXfer__, 
			CDOTNET_BYTE, 
			0, 
			singleXfer));
		__errChk(CDotNetGetArrayLength(
			singleXfer__, 
			0, 
			__singleXferLength));
	}

	// Post-process parameter: buffer
	if (buffer__) {
		__errChk(CDotNetGetArrayElements(
			buffer__, 
			CDOTNET_BYTE, 
			0, 
			buffer));
		__errChk(CDotNetGetArrayLength(
			buffer__, 
			0, 
			__bufferLength));
	}

	// Post-process parameter: ov
	if (ov__) {
		__errChk(CDotNetGetArrayElements(
			ov__, 
			CDOTNET_BYTE, 
			0, 
			ov));
		__errChk(CDotNetGetArrayLength(
			ov__, 
			0, 
			__ovLength));
	}


__Error:
	if (singleXfer__)
		CDotNetDiscardHandle(singleXfer__);
	if (buffer__)
		CDotNetDiscardHandle(buffer__);
	if (ov__)
		CDotNetDiscardHandle(ov__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			singleXfer, 
			CDOTNET_BYTE, 
			1, 
			__singleXferLength);
		_CDotNetGenDisposeArray(
			buffer, 
			CDOTNET_BYTE, 
			1, 
			__bufferLength);
		_CDotNetGenDisposeArray(
			ov, 
			CDOTNET_BYTE, 
			1, 
			__ovLength);
	}
	return __error;
}

int CVIFUNC CyUSB_CyInterruptEndPoint_WaitForXfer(
	CyUSB_CyInterruptEndPoint __instance,
	void * ovlapEvent,
	unsigned int tOut,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[2];
	unsigned int __parameterTypes[2];
	void * __parameters[2];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: ovlapEvent
	__parameterTypeNames[0] = "System.IntPtr";
	__parameterTypes[0] = (CDOTNET_INTPTR);
	__parameters[0] = &ovlapEvent;

	// Pre-process parameter: tOut
	__parameterTypeNames[1] = "System.UInt32";
	__parameterTypes[1] = (CDOTNET_UINT32);
	__parameters[1] = &tOut;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"WaitForXfer", 
		0, 
		0, 
		2, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyInterruptEndPoint_Reset(
	CyUSB_CyInterruptEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Reset", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyInterruptEndPoint_Abort(
	CyUSB_CyInterruptEndPoint __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Abort", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyInterruptEndPoint__Get___xferMode(
	CyUSB_CyInterruptEndPoint __instance,
	CyUSB_XMODE * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	CDotNetHandle __returnValue__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_ENUM;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"_xferMode", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		&__returnValue__, 
		__exception));

	// Post-process return value
	if (__returnValue)
		__errChk(CDotNetGetEnumValue(
			__returnValue__, 
			__returnValue));


__Error:
	if (__returnValue__)
		CDotNetDiscardHandle(__returnValue__);
	return __error;
}

int CVIFUNC CyUSB_CyInterruptEndPoint__Set___xferMode(
	CyUSB_CyInterruptEndPoint __instance,
	CyUSB_XMODE _xferMode,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	CDotNetHandle _xferMode__ = 0;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: _xferMode
	__errChk(CyUSB_XMODE__Create(
		&_xferMode, 
		&_xferMode__, 
		__exception));
	__parameterTypeNames[0] = "CyUSB.XMODE";
	__parameterTypes[0] = (CDOTNET_ENUM);
	__parameters[0] = &_xferMode__;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyInterruptEndPoint", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"_xferMode", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	if (_xferMode__)
		CDotNetDiscardHandle(_xferMode__);
	return __error;
}


// Type: CyUSB.USBDevice
int CVIFUNC CyUSB_USBDevice_Get_Name(
	CyUSB_USBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Name", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_USBDevice_Get_FriendlyName(
	CyUSB_USBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"FriendlyName", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_USBDevice_Get_Manufacturer(
	CyUSB_USBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Manufacturer", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_USBDevice_Get_Product(
	CyUSB_USBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Product", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_USBDevice_Get_SerialNumber(
	CyUSB_USBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"SerialNumber", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_USBDevice_Get_VendorID(
	CyUSB_USBDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"VendorID", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USBDevice_Get_ProductID(
	CyUSB_USBDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"ProductID", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USBDevice_Get_Path(
	CyUSB_USBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Path", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_USBDevice_Get_USBAddress(
	CyUSB_USBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"USBAddress", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USBDevice_Get_BcdUSB(
	CyUSB_USBDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"BcdUSB", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USBDevice_Get_DevClass(
	CyUSB_USBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DevClass", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USBDevice_Get_DevSubClass(
	CyUSB_USBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DevSubClass", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USBDevice_Get_DevProtocol(
	CyUSB_USBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DevProtocol", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USBDevice_Get_Tree(
	CyUSB_USBDevice __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Tree", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_USBDevice_Get_DriverName(
	CyUSB_USBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DriverName", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_USBDevice_Dispose(
	CyUSB_USBDevice __instance,
	CDotNetHandle * __exception)
{
	int __error = 0;

	if (__exception)
		*__exception = 0;


	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDevice", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Dispose", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USBDevice_Equals(
	CyUSB_USBDevice __instance,
	CDotNetHandle right,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: right
	__parameterTypeNames[0] = "System.Object";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &right;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDevice", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Equals", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USBDevice_GetHashCode(
	CyUSB_USBDevice __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDevice", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetHashCode", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USBDevice__Get___path(
	CyUSB_USBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDevice", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"_path", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_USBDevice__Set___path(
	CyUSB_USBDevice __instance,
	char * _path,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: _path
	__parameterTypeNames[0] = "System.String";
	__parameterTypes[0] = (CDOTNET_STRING);
	__parameters[0] = &_path;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDevice", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"_path", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}


// Type: CyUSB.CyUSBDevice
int CVIFUNC CyUSB_CyUSBDevice_Get_Tree(
	CyUSB_CyUSBDevice __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Tree", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_IsFX2Device(
	CyUSB_CyUSBDevice __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"IsFX2Device", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_StrLangID(
	CyUSB_CyUSBDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"StrLangID", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_DriverVersion(
	CyUSB_CyUSBDevice __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DriverVersion", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_USBDIVersion(
	CyUSB_CyUSBDevice __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"USBDIVersion", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_MaxPacketSize(
	CyUSB_CyUSBDevice __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"MaxPacketSize", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_BcdDevice(
	CyUSB_CyUSBDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"BcdDevice", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_ConfigValue(
	CyUSB_CyUSBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"ConfigValue", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_ConfigAttrib(
	CyUSB_CyUSBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"ConfigAttrib", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_MaxPower(
	CyUSB_CyUSBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"MaxPower", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_IntfcClass(
	CyUSB_CyUSBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"IntfcClass", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_IntfcSubClass(
	CyUSB_CyUSBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"IntfcSubClass", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_IntfcProtocol(
	CyUSB_CyUSBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"IntfcProtocol", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_bSuperSpeed(
	CyUSB_CyUSBDevice __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"bSuperSpeed", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_bHighSpeed(
	CyUSB_CyUSBDevice __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"bHighSpeed", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_ConfigCount(
	CyUSB_CyUSBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"ConfigCount", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_IntfcCount(
	CyUSB_CyUSBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"IntfcCount", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_AltIntfcCount(
	CyUSB_CyUSBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"AltIntfcCount", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_AltIntfc(
	CyUSB_CyUSBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"AltIntfc", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Set_AltIntfc(
	CyUSB_CyUSBDevice __instance,
	unsigned char value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &value;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_SET_PROPERTY, 
		"AltIntfc", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_EndPointCount(
	CyUSB_CyUSBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"EndPointCount", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_Config(
	CyUSB_CyUSBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Config", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Set_Config(
	CyUSB_CyUSBDevice __instance,
	unsigned char value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &value;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_SET_PROPERTY, 
		"Config", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_DeviceHandle(
	CyUSB_CyUSBDevice __instance,
	void ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INTPTR;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DeviceHandle", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_Name(
	CyUSB_CyUSBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Name", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_FriendlyName(
	CyUSB_CyUSBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"FriendlyName", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_Manufacturer(
	CyUSB_CyUSBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Manufacturer", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_Product(
	CyUSB_CyUSBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Product", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_SerialNumber(
	CyUSB_CyUSBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"SerialNumber", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_VendorID(
	CyUSB_CyUSBDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"VendorID", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_ProductID(
	CyUSB_CyUSBDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"ProductID", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_Path(
	CyUSB_CyUSBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Path", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_USBAddress(
	CyUSB_CyUSBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"USBAddress", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_BcdUSB(
	CyUSB_CyUSBDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"BcdUSB", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_DevClass(
	CyUSB_CyUSBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DevClass", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_DevSubClass(
	CyUSB_CyUSBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DevSubClass", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_DevProtocol(
	CyUSB_CyUSBDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DevProtocol", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Get_DriverName(
	CyUSB_CyUSBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DriverName", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_ToString(
	CyUSB_CyUSBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"ToString", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_UsbdStatusString(
	unsigned int stat,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process parameter: stat
	__parameterTypeNames[0] = "System.UInt32";
	__parameterTypes[0] = (CDOTNET_UINT32);
	__parameters[0] = &stat;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		0, 
		0, 
		CDOTNET_CALL_METHOD, 
		"UsbdStatusString", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_EndPointOf(
	CyUSB_CyUSBDevice __instance,
	unsigned char addr,
	CyUSB_CyUSBEndPoint * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process parameter: addr
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &addr;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"EndPointOf", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Reset(
	CyUSB_CyUSBDevice __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Reset", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_ReConnect(
	CyUSB_CyUSBDevice __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"ReConnect", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_GetBosDescriptor(
	CyUSB_CyUSBDevice __instance,
	CyUSB_USB_BOS_DESCRIPTOR * descr,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: descr
	__parameterTypeNames[0] = "CyUSB.USB_BOS_DESCRIPTOR&";
	__parameterTypes[0] = (CDOTNET_STRUCT | CDOTNET_REF);
	__parameters[0] = descr;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetBosDescriptor", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			descr, 
			CDOTNET_STRUCT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_GetBosUSB20DeviceExtensionDescriptor(
	CyUSB_CyUSBDevice __instance,
	CyUSB_USB_BOS_USB20_DEVICE_EXTENSION * descr,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: descr
	__parameterTypeNames[0] = "CyUSB.USB_BOS_USB20_DEVICE_EXTENSION&";
	__parameterTypes[0] = (CDOTNET_STRUCT | CDOTNET_REF);
	__parameters[0] = descr;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetBosUSB20DeviceExtensionDescriptor", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			descr, 
			CDOTNET_STRUCT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_GetBosContainedIDDescriptor(
	CyUSB_CyUSBDevice __instance,
	CyUSB_USB_BOS_CONTAINER_ID * descr,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: descr
	__parameterTypeNames[0] = "CyUSB.USB_BOS_CONTAINER_ID&";
	__parameterTypes[0] = (CDOTNET_STRUCT | CDOTNET_REF);
	__parameters[0] = descr;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetBosContainedIDDescriptor", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			descr, 
			CDOTNET_STRUCT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_GetBosSSCapabilityDescriptor(
	CyUSB_CyUSBDevice __instance,
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY * descr,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: descr
	__parameterTypeNames[0] = "CyUSB.USB_BOS_SS_DEVICE_CAPABILITY&";
	__parameterTypes[0] = (CDOTNET_STRUCT | CDOTNET_REF);
	__parameters[0] = descr;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetBosSSCapabilityDescriptor", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			descr, 
			CDOTNET_STRUCT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_GetDeviceDescriptor(
	CyUSB_CyUSBDevice __instance,
	CyUSB_USB_DEVICE_DESCRIPTOR * descr,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: descr
	__parameterTypeNames[0] = "CyUSB.USB_DEVICE_DESCRIPTOR&";
	__parameterTypes[0] = (CDOTNET_STRUCT | CDOTNET_REF);
	__parameters[0] = descr;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetDeviceDescriptor", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			descr, 
			CDOTNET_STRUCT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_GetConfigDescriptor(
	CyUSB_CyUSBDevice __instance,
	CyUSB_USB_CONFIGURATION_DESCRIPTOR * descr,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: descr
	__parameterTypeNames[0] = "CyUSB.USB_CONFIGURATION_DESCRIPTOR&";
	__parameterTypes[0] = (CDOTNET_STRUCT | CDOTNET_REF);
	__parameters[0] = descr;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetConfigDescriptor", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			descr, 
			CDOTNET_STRUCT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_GetIntfcDescriptor(
	CyUSB_CyUSBDevice __instance,
	CyUSB_USB_INTERFACE_DESCRIPTOR * descr,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: descr
	__parameterTypeNames[0] = "CyUSB.USB_INTERFACE_DESCRIPTOR&";
	__parameterTypes[0] = (CDOTNET_STRUCT | CDOTNET_REF);
	__parameters[0] = descr;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetIntfcDescriptor", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			descr, 
			CDOTNET_STRUCT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_CheckDeviceTypeFX3FX2(
	CyUSB_CyUSBDevice __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"CheckDeviceTypeFX3FX2", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Dispose(
	CyUSB_CyUSBDevice __instance,
	CDotNetHandle * __exception)
{
	int __error = 0;

	if (__exception)
		*__exception = 0;


	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Dispose", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_Equals(
	CyUSB_CyUSBDevice __instance,
	CDotNetHandle right,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: right
	__parameterTypeNames[0] = "System.Object";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &right;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Equals", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice_GetHashCode(
	CyUSB_CyUSBDevice __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetHashCode", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice__Get__USBCfgs(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyUSBConfig ** __returnValue,
	int * ____returnValueLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	CDotNetHandle __returnValue__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;
	if (__returnValue)
		*____returnValueLength = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT | CDOTNET_ARRAY;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"USBCfgs", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		&__returnValue__, 
		__exception));

	// Post-process return value
	if (__returnValue__) {
		if (__returnValue)
			__errChk(CDotNetGetArrayElements(
				__returnValue__, 
				CDOTNET_OBJECT, 
				0, 
				__returnValue));
		if (__returnValue)
			__errChk(CDotNetGetArrayLength(
				__returnValue__, 
				0, 
				____returnValueLength));
	}


__Error:
	if (__returnValue__)
		CDotNetDiscardHandle(__returnValue__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			__returnValue, 
			CDOTNET_OBJECT, 
			1, 
			____returnValueLength);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice__Set__USBCfgs(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyUSBConfig * USBCfgs,
	int __USBCfgsLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	CDotNetHandle USBCfgs__ = 0;
	CDotNetAssemblyHandle __USBCfgsAssembly = 0;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: USBCfgs
	if (USBCfgs) {
		__errChk(CDotNetLoadAssembly(
			__assemblyName, 
			&__USBCfgsAssembly));
		__errChk(CDotNetCreateTypedArray(
			__USBCfgsAssembly, 
			"CyUSB.CyUSBConfig", 
			1, 
			0, 
			&__USBCfgsLength, 
			USBCfgs, 
			&USBCfgs__));
	}
	__parameterTypeNames[0] = "CyUSB.CyUSBConfig[]";
	__parameterTypes[0] = (CDOTNET_OBJECT | CDOTNET_ARRAY);
	__parameters[0] = &USBCfgs__;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"USBCfgs", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	if (USBCfgs__)
		CDotNetDiscardHandle(USBCfgs__);
	if (__USBCfgsAssembly)
		CDotNetDiscardAssemblyHandle(__USBCfgsAssembly);
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice__Get__USBBos(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyUSBBOS * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"USBBos", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice__Set__USBBos(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyUSBBOS USBBos,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: USBBos
	__parameterTypeNames[0] = "CyUSB.CyUSBBOS";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &USBBos;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"USBBos", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice__Get__EndPoints(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyUSBEndPoint ** __returnValue,
	int * ____returnValueLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	CDotNetHandle __returnValue__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;
	if (__returnValue)
		*____returnValueLength = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT | CDOTNET_ARRAY;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"EndPoints", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		&__returnValue__, 
		__exception));

	// Post-process return value
	if (__returnValue__) {
		if (__returnValue)
			__errChk(CDotNetGetArrayElements(
				__returnValue__, 
				CDOTNET_OBJECT, 
				0, 
				__returnValue));
		if (__returnValue)
			__errChk(CDotNetGetArrayLength(
				__returnValue__, 
				0, 
				____returnValueLength));
	}


__Error:
	if (__returnValue__)
		CDotNetDiscardHandle(__returnValue__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			__returnValue, 
			CDOTNET_OBJECT, 
			1, 
			____returnValueLength);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice__Set__EndPoints(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyUSBEndPoint * EndPoints,
	int __EndPointsLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	CDotNetHandle EndPoints__ = 0;
	CDotNetAssemblyHandle __EndPointsAssembly = 0;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: EndPoints
	if (EndPoints) {
		__errChk(CDotNetLoadAssembly(
			__assemblyName, 
			&__EndPointsAssembly));
		__errChk(CDotNetCreateTypedArray(
			__EndPointsAssembly, 
			"CyUSB.CyUSBEndPoint", 
			1, 
			0, 
			&__EndPointsLength, 
			EndPoints, 
			&EndPoints__));
	}
	__parameterTypeNames[0] = "CyUSB.CyUSBEndPoint[]";
	__parameterTypes[0] = (CDOTNET_OBJECT | CDOTNET_ARRAY);
	__parameters[0] = &EndPoints__;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"EndPoints", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	if (EndPoints__)
		CDotNetDiscardHandle(EndPoints__);
	if (__EndPointsAssembly)
		CDotNetDiscardAssemblyHandle(__EndPointsAssembly);
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice__Get__ControlEndPt(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyControlEndPoint * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"ControlEndPt", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice__Set__ControlEndPt(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyControlEndPoint ControlEndPt,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: ControlEndPt
	__parameterTypeNames[0] = "CyUSB.CyControlEndPoint";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &ControlEndPt;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"ControlEndPt", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice__Get__IsocInEndPt(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyIsocEndPoint * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"IsocInEndPt", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice__Set__IsocInEndPt(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyIsocEndPoint IsocInEndPt,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: IsocInEndPt
	__parameterTypeNames[0] = "CyUSB.CyIsocEndPoint";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &IsocInEndPt;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"IsocInEndPt", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice__Get__IsocOutEndPt(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyIsocEndPoint * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"IsocOutEndPt", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice__Set__IsocOutEndPt(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyIsocEndPoint IsocOutEndPt,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: IsocOutEndPt
	__parameterTypeNames[0] = "CyUSB.CyIsocEndPoint";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &IsocOutEndPt;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"IsocOutEndPt", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice__Get__BulkInEndPt(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyBulkEndPoint * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"BulkInEndPt", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice__Set__BulkInEndPt(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyBulkEndPoint BulkInEndPt,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: BulkInEndPt
	__parameterTypeNames[0] = "CyUSB.CyBulkEndPoint";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &BulkInEndPt;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"BulkInEndPt", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice__Get__BulkOutEndPt(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyBulkEndPoint * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"BulkOutEndPt", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice__Set__BulkOutEndPt(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyBulkEndPoint BulkOutEndPt,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: BulkOutEndPt
	__parameterTypeNames[0] = "CyUSB.CyBulkEndPoint";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &BulkOutEndPt;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"BulkOutEndPt", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice__Get__InterruptInEndPt(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyInterruptEndPoint * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"InterruptInEndPt", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice__Set__InterruptInEndPt(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyInterruptEndPoint InterruptInEndPt,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: InterruptInEndPt
	__parameterTypeNames[0] = "CyUSB.CyInterruptEndPoint";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &InterruptInEndPt;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"InterruptInEndPt", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice__Get__InterruptOutEndPt(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyInterruptEndPoint * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"InterruptOutEndPt", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice__Set__InterruptOutEndPt(
	CyUSB_CyUSBDevice __instance,
	CyUSB_CyInterruptEndPoint InterruptOutEndPt,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: InterruptOutEndPt
	__parameterTypeNames[0] = "CyUSB.CyInterruptEndPoint";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &InterruptOutEndPt;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"InterruptOutEndPt", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice__Get___path(
	CyUSB_CyUSBDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"_path", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBDevice__Set___path(
	CyUSB_CyUSBDevice __instance,
	char * _path,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: _path
	__parameterTypeNames[0] = "System.String";
	__parameterTypes[0] = (CDOTNET_STRING);
	__parameters[0] = &_path;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBDevice", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"_path", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}


// Type: CyUSB.CyFX2Device
int CVIFUNC CyUSB_CyFX2Device_Get_Vend_AX(
	CyUSB_CyFX2Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Vend_AX", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Set_Vend_AX(
	CyUSB_CyFX2Device __instance,
	char * value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__parameterTypeNames[0] = "System.String";
	__parameterTypes[0] = (CDOTNET_STRING);
	__parameters[0] = &value;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_SET_PROPERTY, 
		"Vend_AX", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_Tree(
	CyUSB_CyFX2Device __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Tree", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_IsFX2Device(
	CyUSB_CyFX2Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"IsFX2Device", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_StrLangID(
	CyUSB_CyFX2Device __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"StrLangID", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_DriverVersion(
	CyUSB_CyFX2Device __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DriverVersion", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_USBDIVersion(
	CyUSB_CyFX2Device __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"USBDIVersion", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_MaxPacketSize(
	CyUSB_CyFX2Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"MaxPacketSize", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_BcdDevice(
	CyUSB_CyFX2Device __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"BcdDevice", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_ConfigValue(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"ConfigValue", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_ConfigAttrib(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"ConfigAttrib", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_MaxPower(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"MaxPower", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_IntfcClass(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"IntfcClass", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_IntfcSubClass(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"IntfcSubClass", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_IntfcProtocol(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"IntfcProtocol", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_bSuperSpeed(
	CyUSB_CyFX2Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"bSuperSpeed", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_bHighSpeed(
	CyUSB_CyFX2Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"bHighSpeed", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_ConfigCount(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"ConfigCount", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_IntfcCount(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"IntfcCount", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_AltIntfcCount(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"AltIntfcCount", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_AltIntfc(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"AltIntfc", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Set_AltIntfc(
	CyUSB_CyFX2Device __instance,
	unsigned char value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &value;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_SET_PROPERTY, 
		"AltIntfc", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_EndPointCount(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"EndPointCount", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_Config(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Config", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Set_Config(
	CyUSB_CyFX2Device __instance,
	unsigned char value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &value;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_SET_PROPERTY, 
		"Config", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_DeviceHandle(
	CyUSB_CyFX2Device __instance,
	void ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INTPTR;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DeviceHandle", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_Name(
	CyUSB_CyFX2Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Name", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_FriendlyName(
	CyUSB_CyFX2Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"FriendlyName", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_Manufacturer(
	CyUSB_CyFX2Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Manufacturer", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_Product(
	CyUSB_CyFX2Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Product", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_SerialNumber(
	CyUSB_CyFX2Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"SerialNumber", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_VendorID(
	CyUSB_CyFX2Device __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"VendorID", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_ProductID(
	CyUSB_CyFX2Device __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"ProductID", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_Path(
	CyUSB_CyFX2Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Path", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_USBAddress(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"USBAddress", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_BcdUSB(
	CyUSB_CyFX2Device __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"BcdUSB", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_DevClass(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DevClass", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_DevSubClass(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DevSubClass", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_DevProtocol(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DevProtocol", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Get_DriverName(
	CyUSB_CyFX2Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DriverName", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_ScriptFileForDwld(
	CyUSB_CyFX2Device __instance,
	System_IO_FileStream file_name,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: file_name
	__parameterTypeNames[0] = "System.IO.FileStream";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &file_name;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"ScriptFileForDwld", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_SetRecordingFlag(
	CyUSB_CyFX2Device __instance,
	int bRecording,
	unsigned char ConfigNum,
	unsigned char IntfcNum,
	unsigned char AltIntfc,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[4];
	unsigned int __parameterTypes[4];
	void * __parameters[4];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bRecording
	__parameterTypeNames[0] = "System.Boolean";
	__parameterTypes[0] = (CDOTNET_BOOLEAN);
	__parameters[0] = &bRecording;

	// Pre-process parameter: ConfigNum
	__parameterTypeNames[1] = "System.Byte";
	__parameterTypes[1] = (CDOTNET_BYTE);
	__parameters[1] = &ConfigNum;

	// Pre-process parameter: IntfcNum
	__parameterTypeNames[2] = "System.Byte";
	__parameterTypes[2] = (CDOTNET_BYTE);
	__parameters[2] = &IntfcNum;

	// Pre-process parameter: AltIntfc
	__parameterTypeNames[3] = "System.Byte";
	__parameterTypes[3] = (CDOTNET_BYTE);
	__parameters[3] = &AltIntfc;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"SetRecordingFlag", 
		0, 
		0, 
		4, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_IsRecordingFlagSet(
	CyUSB_CyFX2Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"IsRecordingFlagSet", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_LoadEEPROM(
	CyUSB_CyFX2Device __instance,
	char * fwFile,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: fwFile
	__parameterTypeNames[0] = "System.String";
	__parameterTypes[0] = (CDOTNET_STRING);
	__parameters[0] = &fwFile;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"LoadEEPROM", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_LoadEEPROM_1(
	CyUSB_CyFX2Device __instance,
	char * fwFile,
	int isLargeEEprom,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[2];
	unsigned int __parameterTypes[2];
	void * __parameters[2];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: fwFile
	__parameterTypeNames[0] = "System.String";
	__parameterTypes[0] = (CDOTNET_STRING);
	__parameters[0] = &fwFile;

	// Pre-process parameter: isLargeEEprom
	__parameterTypeNames[1] = "System.Boolean";
	__parameterTypes[1] = (CDOTNET_BOOLEAN);
	__parameters[1] = &isLargeEEprom;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"LoadEEPROM", 
		0, 
		0, 
		2, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_LoadExternalRam(
	CyUSB_CyFX2Device __instance,
	char * fwFile,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: fwFile
	__parameterTypeNames[0] = "System.String";
	__parameterTypes[0] = (CDOTNET_STRING);
	__parameters[0] = &fwFile;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"LoadExternalRam", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_LoadRAM(
	CyUSB_CyFX2Device __instance,
	char * fwFile,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: fwFile
	__parameterTypeNames[0] = "System.String";
	__parameterTypes[0] = (CDOTNET_STRING);
	__parameters[0] = &fwFile;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"LoadRAM", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Reset(
	CyUSB_CyFX2Device __instance,
	int hold,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: hold
	__parameterTypeNames[0] = "System.Int32";
	__parameterTypes[0] = (CDOTNET_INT32);
	__parameters[0] = &hold;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Reset", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_ToString(
	CyUSB_CyFX2Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"ToString", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_EndPointOf(
	CyUSB_CyFX2Device __instance,
	unsigned char addr,
	CyUSB_CyUSBEndPoint * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process parameter: addr
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &addr;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"EndPointOf", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Reset_1(
	CyUSB_CyFX2Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Reset", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_ReConnect(
	CyUSB_CyFX2Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"ReConnect", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_GetBosDescriptor(
	CyUSB_CyFX2Device __instance,
	CyUSB_USB_BOS_DESCRIPTOR * descr,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: descr
	__parameterTypeNames[0] = "CyUSB.USB_BOS_DESCRIPTOR&";
	__parameterTypes[0] = (CDOTNET_STRUCT | CDOTNET_REF);
	__parameters[0] = descr;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetBosDescriptor", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			descr, 
			CDOTNET_STRUCT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_GetBosUSB20DeviceExtensionDescriptor(
	CyUSB_CyFX2Device __instance,
	CyUSB_USB_BOS_USB20_DEVICE_EXTENSION * descr,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: descr
	__parameterTypeNames[0] = "CyUSB.USB_BOS_USB20_DEVICE_EXTENSION&";
	__parameterTypes[0] = (CDOTNET_STRUCT | CDOTNET_REF);
	__parameters[0] = descr;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetBosUSB20DeviceExtensionDescriptor", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			descr, 
			CDOTNET_STRUCT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_GetBosContainedIDDescriptor(
	CyUSB_CyFX2Device __instance,
	CyUSB_USB_BOS_CONTAINER_ID * descr,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: descr
	__parameterTypeNames[0] = "CyUSB.USB_BOS_CONTAINER_ID&";
	__parameterTypes[0] = (CDOTNET_STRUCT | CDOTNET_REF);
	__parameters[0] = descr;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetBosContainedIDDescriptor", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			descr, 
			CDOTNET_STRUCT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_GetBosSSCapabilityDescriptor(
	CyUSB_CyFX2Device __instance,
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY * descr,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: descr
	__parameterTypeNames[0] = "CyUSB.USB_BOS_SS_DEVICE_CAPABILITY&";
	__parameterTypes[0] = (CDOTNET_STRUCT | CDOTNET_REF);
	__parameters[0] = descr;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetBosSSCapabilityDescriptor", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			descr, 
			CDOTNET_STRUCT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_GetDeviceDescriptor(
	CyUSB_CyFX2Device __instance,
	CyUSB_USB_DEVICE_DESCRIPTOR * descr,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: descr
	__parameterTypeNames[0] = "CyUSB.USB_DEVICE_DESCRIPTOR&";
	__parameterTypes[0] = (CDOTNET_STRUCT | CDOTNET_REF);
	__parameters[0] = descr;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetDeviceDescriptor", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			descr, 
			CDOTNET_STRUCT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_GetConfigDescriptor(
	CyUSB_CyFX2Device __instance,
	CyUSB_USB_CONFIGURATION_DESCRIPTOR * descr,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: descr
	__parameterTypeNames[0] = "CyUSB.USB_CONFIGURATION_DESCRIPTOR&";
	__parameterTypes[0] = (CDOTNET_STRUCT | CDOTNET_REF);
	__parameters[0] = descr;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetConfigDescriptor", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			descr, 
			CDOTNET_STRUCT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_GetIntfcDescriptor(
	CyUSB_CyFX2Device __instance,
	CyUSB_USB_INTERFACE_DESCRIPTOR * descr,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: descr
	__parameterTypeNames[0] = "CyUSB.USB_INTERFACE_DESCRIPTOR&";
	__parameterTypes[0] = (CDOTNET_STRUCT | CDOTNET_REF);
	__parameters[0] = descr;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetIntfcDescriptor", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			descr, 
			CDOTNET_STRUCT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_CheckDeviceTypeFX3FX2(
	CyUSB_CyFX2Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"CheckDeviceTypeFX3FX2", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Dispose(
	CyUSB_CyFX2Device __instance,
	CDotNetHandle * __exception)
{
	int __error = 0;

	if (__exception)
		*__exception = 0;


	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Dispose", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_Equals(
	CyUSB_CyFX2Device __instance,
	CDotNetHandle right,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: right
	__parameterTypeNames[0] = "System.Object";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &right;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Equals", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device_GetHashCode(
	CyUSB_CyFX2Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetHashCode", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device__Get__m_bRecording(
	CyUSB_CyFX2Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"m_bRecording", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device__Set__m_bRecording(
	CyUSB_CyFX2Device __instance,
	int m_bRecording,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: m_bRecording
	__parameterTypeNames[0] = "System.Boolean";
	__parameterTypes[0] = (CDOTNET_BOOLEAN);
	__parameters[0] = &m_bRecording;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"m_bRecording", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device__Get__m_ConfigNum(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"m_ConfigNum", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device__Set__m_ConfigNum(
	CyUSB_CyFX2Device __instance,
	unsigned char m_ConfigNum,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: m_ConfigNum
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &m_ConfigNum;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"m_ConfigNum", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device__Get__m_IntfcNum(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"m_IntfcNum", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device__Set__m_IntfcNum(
	CyUSB_CyFX2Device __instance,
	unsigned char m_IntfcNum,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: m_IntfcNum
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &m_IntfcNum;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"m_IntfcNum", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device__Get__m_AltIntfc(
	CyUSB_CyFX2Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"m_AltIntfc", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device__Set__m_AltIntfc(
	CyUSB_CyFX2Device __instance,
	unsigned char m_AltIntfc,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: m_AltIntfc
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &m_AltIntfc;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"m_AltIntfc", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device__Get__USBCfgs(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyUSBConfig ** __returnValue,
	int * ____returnValueLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	CDotNetHandle __returnValue__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;
	if (__returnValue)
		*____returnValueLength = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT | CDOTNET_ARRAY;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"USBCfgs", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		&__returnValue__, 
		__exception));

	// Post-process return value
	if (__returnValue__) {
		if (__returnValue)
			__errChk(CDotNetGetArrayElements(
				__returnValue__, 
				CDOTNET_OBJECT, 
				0, 
				__returnValue));
		if (__returnValue)
			__errChk(CDotNetGetArrayLength(
				__returnValue__, 
				0, 
				____returnValueLength));
	}


__Error:
	if (__returnValue__)
		CDotNetDiscardHandle(__returnValue__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			__returnValue, 
			CDOTNET_OBJECT, 
			1, 
			____returnValueLength);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device__Set__USBCfgs(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyUSBConfig * USBCfgs,
	int __USBCfgsLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	CDotNetHandle USBCfgs__ = 0;
	CDotNetAssemblyHandle __USBCfgsAssembly = 0;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: USBCfgs
	if (USBCfgs) {
		__errChk(CDotNetLoadAssembly(
			__assemblyName, 
			&__USBCfgsAssembly));
		__errChk(CDotNetCreateTypedArray(
			__USBCfgsAssembly, 
			"CyUSB.CyUSBConfig", 
			1, 
			0, 
			&__USBCfgsLength, 
			USBCfgs, 
			&USBCfgs__));
	}
	__parameterTypeNames[0] = "CyUSB.CyUSBConfig[]";
	__parameterTypes[0] = (CDOTNET_OBJECT | CDOTNET_ARRAY);
	__parameters[0] = &USBCfgs__;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"USBCfgs", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	if (USBCfgs__)
		CDotNetDiscardHandle(USBCfgs__);
	if (__USBCfgsAssembly)
		CDotNetDiscardAssemblyHandle(__USBCfgsAssembly);
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device__Get__USBBos(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyUSBBOS * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"USBBos", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device__Set__USBBos(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyUSBBOS USBBos,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: USBBos
	__parameterTypeNames[0] = "CyUSB.CyUSBBOS";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &USBBos;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"USBBos", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device__Get__EndPoints(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyUSBEndPoint ** __returnValue,
	int * ____returnValueLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	CDotNetHandle __returnValue__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;
	if (__returnValue)
		*____returnValueLength = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT | CDOTNET_ARRAY;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"EndPoints", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		&__returnValue__, 
		__exception));

	// Post-process return value
	if (__returnValue__) {
		if (__returnValue)
			__errChk(CDotNetGetArrayElements(
				__returnValue__, 
				CDOTNET_OBJECT, 
				0, 
				__returnValue));
		if (__returnValue)
			__errChk(CDotNetGetArrayLength(
				__returnValue__, 
				0, 
				____returnValueLength));
	}


__Error:
	if (__returnValue__)
		CDotNetDiscardHandle(__returnValue__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			__returnValue, 
			CDOTNET_OBJECT, 
			1, 
			____returnValueLength);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device__Set__EndPoints(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyUSBEndPoint * EndPoints,
	int __EndPointsLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	CDotNetHandle EndPoints__ = 0;
	CDotNetAssemblyHandle __EndPointsAssembly = 0;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: EndPoints
	if (EndPoints) {
		__errChk(CDotNetLoadAssembly(
			__assemblyName, 
			&__EndPointsAssembly));
		__errChk(CDotNetCreateTypedArray(
			__EndPointsAssembly, 
			"CyUSB.CyUSBEndPoint", 
			1, 
			0, 
			&__EndPointsLength, 
			EndPoints, 
			&EndPoints__));
	}
	__parameterTypeNames[0] = "CyUSB.CyUSBEndPoint[]";
	__parameterTypes[0] = (CDOTNET_OBJECT | CDOTNET_ARRAY);
	__parameters[0] = &EndPoints__;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"EndPoints", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	if (EndPoints__)
		CDotNetDiscardHandle(EndPoints__);
	if (__EndPointsAssembly)
		CDotNetDiscardAssemblyHandle(__EndPointsAssembly);
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device__Get__ControlEndPt(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyControlEndPoint * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"ControlEndPt", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device__Set__ControlEndPt(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyControlEndPoint ControlEndPt,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: ControlEndPt
	__parameterTypeNames[0] = "CyUSB.CyControlEndPoint";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &ControlEndPt;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"ControlEndPt", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device__Get__IsocInEndPt(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyIsocEndPoint * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"IsocInEndPt", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device__Set__IsocInEndPt(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyIsocEndPoint IsocInEndPt,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: IsocInEndPt
	__parameterTypeNames[0] = "CyUSB.CyIsocEndPoint";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &IsocInEndPt;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"IsocInEndPt", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device__Get__IsocOutEndPt(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyIsocEndPoint * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"IsocOutEndPt", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device__Set__IsocOutEndPt(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyIsocEndPoint IsocOutEndPt,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: IsocOutEndPt
	__parameterTypeNames[0] = "CyUSB.CyIsocEndPoint";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &IsocOutEndPt;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"IsocOutEndPt", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device__Get__BulkInEndPt(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyBulkEndPoint * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"BulkInEndPt", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device__Set__BulkInEndPt(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyBulkEndPoint BulkInEndPt,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: BulkInEndPt
	__parameterTypeNames[0] = "CyUSB.CyBulkEndPoint";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &BulkInEndPt;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"BulkInEndPt", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device__Get__BulkOutEndPt(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyBulkEndPoint * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"BulkOutEndPt", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device__Set__BulkOutEndPt(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyBulkEndPoint BulkOutEndPt,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: BulkOutEndPt
	__parameterTypeNames[0] = "CyUSB.CyBulkEndPoint";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &BulkOutEndPt;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"BulkOutEndPt", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device__Get__InterruptInEndPt(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyInterruptEndPoint * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"InterruptInEndPt", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device__Set__InterruptInEndPt(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyInterruptEndPoint InterruptInEndPt,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: InterruptInEndPt
	__parameterTypeNames[0] = "CyUSB.CyInterruptEndPoint";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &InterruptInEndPt;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"InterruptInEndPt", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device__Get__InterruptOutEndPt(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyInterruptEndPoint * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"InterruptOutEndPt", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device__Set__InterruptOutEndPt(
	CyUSB_CyFX2Device __instance,
	CyUSB_CyInterruptEndPoint InterruptOutEndPt,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: InterruptOutEndPt
	__parameterTypeNames[0] = "CyUSB.CyInterruptEndPoint";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &InterruptOutEndPt;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"InterruptOutEndPt", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device__Get___path(
	CyUSB_CyFX2Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"_path", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX2Device__Set___path(
	CyUSB_CyFX2Device __instance,
	char * _path,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: _path
	__parameterTypeNames[0] = "System.String";
	__parameterTypes[0] = (CDOTNET_STRING);
	__parameters[0] = &_path;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX2Device", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"_path", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}


// Type: CyUSB.CyFX3Device
int CVIFUNC CyUSB_CyFX3Device_Get_Tree(
	CyUSB_CyFX3Device __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Tree", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_IsFX2Device(
	CyUSB_CyFX3Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"IsFX2Device", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_StrLangID(
	CyUSB_CyFX3Device __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"StrLangID", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_DriverVersion(
	CyUSB_CyFX3Device __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DriverVersion", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_USBDIVersion(
	CyUSB_CyFX3Device __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"USBDIVersion", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_MaxPacketSize(
	CyUSB_CyFX3Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"MaxPacketSize", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_BcdDevice(
	CyUSB_CyFX3Device __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"BcdDevice", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_ConfigValue(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"ConfigValue", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_ConfigAttrib(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"ConfigAttrib", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_MaxPower(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"MaxPower", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_IntfcClass(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"IntfcClass", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_IntfcSubClass(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"IntfcSubClass", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_IntfcProtocol(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"IntfcProtocol", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_bSuperSpeed(
	CyUSB_CyFX3Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"bSuperSpeed", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_bHighSpeed(
	CyUSB_CyFX3Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"bHighSpeed", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_ConfigCount(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"ConfigCount", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_IntfcCount(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"IntfcCount", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_AltIntfcCount(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"AltIntfcCount", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_AltIntfc(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"AltIntfc", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Set_AltIntfc(
	CyUSB_CyFX3Device __instance,
	unsigned char value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &value;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_SET_PROPERTY, 
		"AltIntfc", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_EndPointCount(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"EndPointCount", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_Config(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Config", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Set_Config(
	CyUSB_CyFX3Device __instance,
	unsigned char value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &value;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_SET_PROPERTY, 
		"Config", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_DeviceHandle(
	CyUSB_CyFX3Device __instance,
	void ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INTPTR;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DeviceHandle", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_Name(
	CyUSB_CyFX3Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Name", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_FriendlyName(
	CyUSB_CyFX3Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"FriendlyName", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_Manufacturer(
	CyUSB_CyFX3Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Manufacturer", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_Product(
	CyUSB_CyFX3Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Product", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_SerialNumber(
	CyUSB_CyFX3Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"SerialNumber", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_VendorID(
	CyUSB_CyFX3Device __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"VendorID", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_ProductID(
	CyUSB_CyFX3Device __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"ProductID", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_Path(
	CyUSB_CyFX3Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Path", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_USBAddress(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"USBAddress", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_BcdUSB(
	CyUSB_CyFX3Device __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"BcdUSB", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_DevClass(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DevClass", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_DevSubClass(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DevSubClass", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_DevProtocol(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DevProtocol", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Get_DriverName(
	CyUSB_CyFX3Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DriverName", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_ScriptFileForDwld(
	CyUSB_CyFX3Device __instance,
	System_IO_FileStream file_name,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: file_name
	__parameterTypeNames[0] = "System.IO.FileStream";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &file_name;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"ScriptFileForDwld", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_SetRecordingFlag(
	CyUSB_CyFX3Device __instance,
	int bRecording,
	unsigned char ConfigNum,
	unsigned char IntfcNum,
	unsigned char AltIntfc,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[4];
	unsigned int __parameterTypes[4];
	void * __parameters[4];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bRecording
	__parameterTypeNames[0] = "System.Boolean";
	__parameterTypes[0] = (CDOTNET_BOOLEAN);
	__parameters[0] = &bRecording;

	// Pre-process parameter: ConfigNum
	__parameterTypeNames[1] = "System.Byte";
	__parameterTypes[1] = (CDOTNET_BYTE);
	__parameters[1] = &ConfigNum;

	// Pre-process parameter: IntfcNum
	__parameterTypeNames[2] = "System.Byte";
	__parameterTypes[2] = (CDOTNET_BYTE);
	__parameters[2] = &IntfcNum;

	// Pre-process parameter: AltIntfc
	__parameterTypeNames[3] = "System.Byte";
	__parameterTypes[3] = (CDOTNET_BYTE);
	__parameters[3] = &AltIntfc;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"SetRecordingFlag", 
		0, 
		0, 
		4, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_IsRecordingFlagSet(
	CyUSB_CyFX3Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"IsRecordingFlagSet", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_IsBootLoaderRunning(
	CyUSB_CyFX3Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"IsBootLoaderRunning", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_GetFwErrorString(
	CyUSB_CyFX3Device __instance,
	CyUSB_FX3_FWDWNLOAD_ERROR_CODE eFwErrorCode,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	CDotNetHandle eFwErrorCode__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process parameter: eFwErrorCode
	__errChk(CyUSB_FX3_FWDWNLOAD_ERROR_CODE__Create(
		&eFwErrorCode, 
		&eFwErrorCode__, 
		__exception));
	__parameterTypeNames[0] = "CyUSB.FX3_FWDWNLOAD_ERROR_CODE";
	__parameterTypes[0] = (CDOTNET_ENUM);
	__parameters[0] = &eFwErrorCode__;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetFwErrorString", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (eFwErrorCode__)
		CDotNetDiscardHandle(eFwErrorCode__);
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_DownloadFw(
	CyUSB_CyFX3Device __instance,
	char * filename,
	CyUSB_FX3_FWDWNLOAD_MEDIA_TYPE enMediaType,
	CyUSB_FX3_FWDWNLOAD_ERROR_CODE * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[2];
	unsigned int __parameterTypes[2];
	void * __parameters[2];
	CDotNetHandle enMediaType__ = 0;
	CDotNetHandle __returnValue__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: filename
	__parameterTypeNames[0] = "System.String";
	__parameterTypes[0] = (CDOTNET_STRING);
	__parameters[0] = &filename;

	// Pre-process parameter: enMediaType
	__errChk(CyUSB_FX3_FWDWNLOAD_MEDIA_TYPE__Create(
		&enMediaType, 
		&enMediaType__, 
		__exception));
	__parameterTypeNames[1] = "CyUSB.FX3_FWDWNLOAD_MEDIA_TYPE";
	__parameterTypes[1] = (CDOTNET_ENUM);
	__parameters[1] = &enMediaType__;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_ENUM;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"DownloadFw", 
		0, 
		0, 
		2, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		&__returnValue__, 
		__exception));

	// Post-process return value
	if (__returnValue)
		__errChk(CDotNetGetEnumValue(
			__returnValue__, 
			__returnValue));


__Error:
	if (enMediaType__)
		CDotNetDiscardHandle(enMediaType__);
	if (__returnValue__)
		CDotNetDiscardHandle(__returnValue__);
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_ToString(
	CyUSB_CyFX3Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"ToString", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_EndPointOf(
	CyUSB_CyFX3Device __instance,
	unsigned char addr,
	CyUSB_CyUSBEndPoint * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process parameter: addr
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &addr;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"EndPointOf", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Reset(
	CyUSB_CyFX3Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Reset", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_ReConnect(
	CyUSB_CyFX3Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"ReConnect", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_GetBosDescriptor(
	CyUSB_CyFX3Device __instance,
	CyUSB_USB_BOS_DESCRIPTOR * descr,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: descr
	__parameterTypeNames[0] = "CyUSB.USB_BOS_DESCRIPTOR&";
	__parameterTypes[0] = (CDOTNET_STRUCT | CDOTNET_REF);
	__parameters[0] = descr;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetBosDescriptor", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			descr, 
			CDOTNET_STRUCT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_GetBosUSB20DeviceExtensionDescriptor(
	CyUSB_CyFX3Device __instance,
	CyUSB_USB_BOS_USB20_DEVICE_EXTENSION * descr,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: descr
	__parameterTypeNames[0] = "CyUSB.USB_BOS_USB20_DEVICE_EXTENSION&";
	__parameterTypes[0] = (CDOTNET_STRUCT | CDOTNET_REF);
	__parameters[0] = descr;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetBosUSB20DeviceExtensionDescriptor", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			descr, 
			CDOTNET_STRUCT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_GetBosContainedIDDescriptor(
	CyUSB_CyFX3Device __instance,
	CyUSB_USB_BOS_CONTAINER_ID * descr,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: descr
	__parameterTypeNames[0] = "CyUSB.USB_BOS_CONTAINER_ID&";
	__parameterTypes[0] = (CDOTNET_STRUCT | CDOTNET_REF);
	__parameters[0] = descr;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetBosContainedIDDescriptor", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			descr, 
			CDOTNET_STRUCT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_GetBosSSCapabilityDescriptor(
	CyUSB_CyFX3Device __instance,
	CyUSB_USB_BOS_SS_DEVICE_CAPABILITY * descr,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: descr
	__parameterTypeNames[0] = "CyUSB.USB_BOS_SS_DEVICE_CAPABILITY&";
	__parameterTypes[0] = (CDOTNET_STRUCT | CDOTNET_REF);
	__parameters[0] = descr;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetBosSSCapabilityDescriptor", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			descr, 
			CDOTNET_STRUCT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_GetDeviceDescriptor(
	CyUSB_CyFX3Device __instance,
	CyUSB_USB_DEVICE_DESCRIPTOR * descr,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: descr
	__parameterTypeNames[0] = "CyUSB.USB_DEVICE_DESCRIPTOR&";
	__parameterTypes[0] = (CDOTNET_STRUCT | CDOTNET_REF);
	__parameters[0] = descr;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetDeviceDescriptor", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			descr, 
			CDOTNET_STRUCT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_GetConfigDescriptor(
	CyUSB_CyFX3Device __instance,
	CyUSB_USB_CONFIGURATION_DESCRIPTOR * descr,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: descr
	__parameterTypeNames[0] = "CyUSB.USB_CONFIGURATION_DESCRIPTOR&";
	__parameterTypes[0] = (CDOTNET_STRUCT | CDOTNET_REF);
	__parameters[0] = descr;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetConfigDescriptor", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			descr, 
			CDOTNET_STRUCT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_GetIntfcDescriptor(
	CyUSB_CyFX3Device __instance,
	CyUSB_USB_INTERFACE_DESCRIPTOR * descr,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: descr
	__parameterTypeNames[0] = "CyUSB.USB_INTERFACE_DESCRIPTOR&";
	__parameterTypes[0] = (CDOTNET_STRUCT | CDOTNET_REF);
	__parameters[0] = descr;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetIntfcDescriptor", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			descr, 
			CDOTNET_STRUCT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_CheckDeviceTypeFX3FX2(
	CyUSB_CyFX3Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"CheckDeviceTypeFX3FX2", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Dispose(
	CyUSB_CyFX3Device __instance,
	CDotNetHandle * __exception)
{
	int __error = 0;

	if (__exception)
		*__exception = 0;


	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Dispose", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_Equals(
	CyUSB_CyFX3Device __instance,
	CDotNetHandle right,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: right
	__parameterTypeNames[0] = "System.Object";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &right;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Equals", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device_GetHashCode(
	CyUSB_CyFX3Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetHashCode", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device__Get__m_bRecording(
	CyUSB_CyFX3Device __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"m_bRecording", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device__Set__m_bRecording(
	CyUSB_CyFX3Device __instance,
	int m_bRecording,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: m_bRecording
	__parameterTypeNames[0] = "System.Boolean";
	__parameterTypes[0] = (CDOTNET_BOOLEAN);
	__parameters[0] = &m_bRecording;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"m_bRecording", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device__Get__m_ConfigNum(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"m_ConfigNum", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device__Set__m_ConfigNum(
	CyUSB_CyFX3Device __instance,
	unsigned char m_ConfigNum,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: m_ConfigNum
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &m_ConfigNum;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"m_ConfigNum", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device__Get__m_IntfcNum(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"m_IntfcNum", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device__Set__m_IntfcNum(
	CyUSB_CyFX3Device __instance,
	unsigned char m_IntfcNum,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: m_IntfcNum
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &m_IntfcNum;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"m_IntfcNum", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device__Get__m_AltIntfc(
	CyUSB_CyFX3Device __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"m_AltIntfc", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device__Set__m_AltIntfc(
	CyUSB_CyFX3Device __instance,
	unsigned char m_AltIntfc,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: m_AltIntfc
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &m_AltIntfc;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"m_AltIntfc", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device__Get__USBCfgs(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyUSBConfig ** __returnValue,
	int * ____returnValueLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	CDotNetHandle __returnValue__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;
	if (__returnValue)
		*____returnValueLength = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT | CDOTNET_ARRAY;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"USBCfgs", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		&__returnValue__, 
		__exception));

	// Post-process return value
	if (__returnValue__) {
		if (__returnValue)
			__errChk(CDotNetGetArrayElements(
				__returnValue__, 
				CDOTNET_OBJECT, 
				0, 
				__returnValue));
		if (__returnValue)
			__errChk(CDotNetGetArrayLength(
				__returnValue__, 
				0, 
				____returnValueLength));
	}


__Error:
	if (__returnValue__)
		CDotNetDiscardHandle(__returnValue__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			__returnValue, 
			CDOTNET_OBJECT, 
			1, 
			____returnValueLength);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device__Set__USBCfgs(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyUSBConfig * USBCfgs,
	int __USBCfgsLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	CDotNetHandle USBCfgs__ = 0;
	CDotNetAssemblyHandle __USBCfgsAssembly = 0;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: USBCfgs
	if (USBCfgs) {
		__errChk(CDotNetLoadAssembly(
			__assemblyName, 
			&__USBCfgsAssembly));
		__errChk(CDotNetCreateTypedArray(
			__USBCfgsAssembly, 
			"CyUSB.CyUSBConfig", 
			1, 
			0, 
			&__USBCfgsLength, 
			USBCfgs, 
			&USBCfgs__));
	}
	__parameterTypeNames[0] = "CyUSB.CyUSBConfig[]";
	__parameterTypes[0] = (CDOTNET_OBJECT | CDOTNET_ARRAY);
	__parameters[0] = &USBCfgs__;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"USBCfgs", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	if (USBCfgs__)
		CDotNetDiscardHandle(USBCfgs__);
	if (__USBCfgsAssembly)
		CDotNetDiscardAssemblyHandle(__USBCfgsAssembly);
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device__Get__USBBos(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyUSBBOS * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"USBBos", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device__Set__USBBos(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyUSBBOS USBBos,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: USBBos
	__parameterTypeNames[0] = "CyUSB.CyUSBBOS";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &USBBos;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"USBBos", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device__Get__EndPoints(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyUSBEndPoint ** __returnValue,
	int * ____returnValueLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	CDotNetHandle __returnValue__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;
	if (__returnValue)
		*____returnValueLength = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT | CDOTNET_ARRAY;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"EndPoints", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		&__returnValue__, 
		__exception));

	// Post-process return value
	if (__returnValue__) {
		if (__returnValue)
			__errChk(CDotNetGetArrayElements(
				__returnValue__, 
				CDOTNET_OBJECT, 
				0, 
				__returnValue));
		if (__returnValue)
			__errChk(CDotNetGetArrayLength(
				__returnValue__, 
				0, 
				____returnValueLength));
	}


__Error:
	if (__returnValue__)
		CDotNetDiscardHandle(__returnValue__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			__returnValue, 
			CDOTNET_OBJECT, 
			1, 
			____returnValueLength);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device__Set__EndPoints(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyUSBEndPoint * EndPoints,
	int __EndPointsLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	CDotNetHandle EndPoints__ = 0;
	CDotNetAssemblyHandle __EndPointsAssembly = 0;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: EndPoints
	if (EndPoints) {
		__errChk(CDotNetLoadAssembly(
			__assemblyName, 
			&__EndPointsAssembly));
		__errChk(CDotNetCreateTypedArray(
			__EndPointsAssembly, 
			"CyUSB.CyUSBEndPoint", 
			1, 
			0, 
			&__EndPointsLength, 
			EndPoints, 
			&EndPoints__));
	}
	__parameterTypeNames[0] = "CyUSB.CyUSBEndPoint[]";
	__parameterTypes[0] = (CDOTNET_OBJECT | CDOTNET_ARRAY);
	__parameters[0] = &EndPoints__;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"EndPoints", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	if (EndPoints__)
		CDotNetDiscardHandle(EndPoints__);
	if (__EndPointsAssembly)
		CDotNetDiscardAssemblyHandle(__EndPointsAssembly);
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device__Get__ControlEndPt(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyControlEndPoint * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"ControlEndPt", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device__Set__ControlEndPt(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyControlEndPoint ControlEndPt,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: ControlEndPt
	__parameterTypeNames[0] = "CyUSB.CyControlEndPoint";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &ControlEndPt;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"ControlEndPt", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device__Get__IsocInEndPt(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyIsocEndPoint * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"IsocInEndPt", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device__Set__IsocInEndPt(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyIsocEndPoint IsocInEndPt,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: IsocInEndPt
	__parameterTypeNames[0] = "CyUSB.CyIsocEndPoint";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &IsocInEndPt;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"IsocInEndPt", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device__Get__IsocOutEndPt(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyIsocEndPoint * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"IsocOutEndPt", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device__Set__IsocOutEndPt(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyIsocEndPoint IsocOutEndPt,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: IsocOutEndPt
	__parameterTypeNames[0] = "CyUSB.CyIsocEndPoint";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &IsocOutEndPt;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"IsocOutEndPt", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device__Get__BulkInEndPt(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyBulkEndPoint * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"BulkInEndPt", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device__Set__BulkInEndPt(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyBulkEndPoint BulkInEndPt,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: BulkInEndPt
	__parameterTypeNames[0] = "CyUSB.CyBulkEndPoint";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &BulkInEndPt;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"BulkInEndPt", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device__Get__BulkOutEndPt(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyBulkEndPoint * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"BulkOutEndPt", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device__Set__BulkOutEndPt(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyBulkEndPoint BulkOutEndPt,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: BulkOutEndPt
	__parameterTypeNames[0] = "CyUSB.CyBulkEndPoint";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &BulkOutEndPt;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"BulkOutEndPt", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device__Get__InterruptInEndPt(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyInterruptEndPoint * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"InterruptInEndPt", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device__Set__InterruptInEndPt(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyInterruptEndPoint InterruptInEndPt,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: InterruptInEndPt
	__parameterTypeNames[0] = "CyUSB.CyInterruptEndPoint";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &InterruptInEndPt;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"InterruptInEndPt", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device__Get__InterruptOutEndPt(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyInterruptEndPoint * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"InterruptOutEndPt", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device__Set__InterruptOutEndPt(
	CyUSB_CyFX3Device __instance,
	CyUSB_CyInterruptEndPoint InterruptOutEndPt,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: InterruptOutEndPt
	__parameterTypeNames[0] = "CyUSB.CyInterruptEndPoint";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &InterruptOutEndPt;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"InterruptOutEndPt", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device__Get___path(
	CyUSB_CyFX3Device __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"_path", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyFX3Device__Set___path(
	CyUSB_CyFX3Device __instance,
	char * _path,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: _path
	__parameterTypeNames[0] = "System.String";
	__parameterTypes[0] = (CDOTNET_STRING);
	__parameters[0] = &_path;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyFX3Device", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"_path", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}


// Type: CyUSB.CyHidDevice
int CVIFUNC CyUSB_CyHidDevice_Get_Capabilities(
	CyUSB_CyHidDevice __instance,
	CyUSB_HIDP_CAPS * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRUCT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Capabilities", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRUCT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice_Get_Usage(
	CyUSB_CyHidDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Usage", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice_Get_UsagePage(
	CyUSB_CyHidDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"UsagePage", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice_Get_Version(
	CyUSB_CyHidDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Version", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice_Get_Inputs(
	CyUSB_CyHidDevice __instance,
	CyUSB_CyHidReport * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Inputs", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice_Get_Outputs(
	CyUSB_CyHidDevice __instance,
	CyUSB_CyHidReport * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Outputs", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice_Get_Features(
	CyUSB_CyHidDevice __instance,
	CyUSB_CyHidReport * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Features", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice_Get_Tree(
	CyUSB_CyHidDevice __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Tree", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice_Get_RwAccessible(
	CyUSB_CyHidDevice __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"RwAccessible", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice_Get_Name(
	CyUSB_CyHidDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Name", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice_Get_FriendlyName(
	CyUSB_CyHidDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"FriendlyName", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice_Get_Manufacturer(
	CyUSB_CyHidDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Manufacturer", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice_Get_Product(
	CyUSB_CyHidDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Product", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice_Get_SerialNumber(
	CyUSB_CyHidDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"SerialNumber", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice_Get_VendorID(
	CyUSB_CyHidDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"VendorID", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice_Get_ProductID(
	CyUSB_CyHidDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"ProductID", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice_Get_Path(
	CyUSB_CyHidDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Path", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice_Get_USBAddress(
	CyUSB_CyHidDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"USBAddress", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice_Get_BcdUSB(
	CyUSB_CyHidDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"BcdUSB", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice_Get_DevClass(
	CyUSB_CyHidDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DevClass", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice_Get_DevSubClass(
	CyUSB_CyHidDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DevSubClass", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice_Get_DevProtocol(
	CyUSB_CyHidDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DevProtocol", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice_Get_DriverName(
	CyUSB_CyHidDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DriverName", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice_ToString(
	CyUSB_CyHidDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"ToString", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice_GetFeature(
	CyUSB_CyHidDevice __instance,
	int rptID,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: rptID
	__parameterTypeNames[0] = "System.Int32";
	__parameterTypes[0] = (CDOTNET_INT32);
	__parameters[0] = &rptID;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetFeature", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice_SetFeature(
	CyUSB_CyHidDevice __instance,
	int rptID,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: rptID
	__parameterTypeNames[0] = "System.Int32";
	__parameterTypes[0] = (CDOTNET_INT32);
	__parameters[0] = &rptID;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"SetFeature", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice_GetInput(
	CyUSB_CyHidDevice __instance,
	int rptID,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: rptID
	__parameterTypeNames[0] = "System.Int32";
	__parameterTypes[0] = (CDOTNET_INT32);
	__parameters[0] = &rptID;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetInput", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice_SetOutput(
	CyUSB_CyHidDevice __instance,
	int rptID,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: rptID
	__parameterTypeNames[0] = "System.Int32";
	__parameterTypes[0] = (CDOTNET_INT32);
	__parameters[0] = &rptID;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"SetOutput", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice_WriteOutput(
	CyUSB_CyHidDevice __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"WriteOutput", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice_ReadInput(
	CyUSB_CyHidDevice __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"ReadInput", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice_Dispose(
	CyUSB_CyHidDevice __instance,
	CDotNetHandle * __exception)
{
	int __error = 0;

	if (__exception)
		*__exception = 0;


	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Dispose", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice_Equals(
	CyUSB_CyHidDevice __instance,
	CDotNetHandle right,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: right
	__parameterTypeNames[0] = "System.Object";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &right;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Equals", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice_GetHashCode(
	CyUSB_CyHidDevice __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetHashCode", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice__Get___path(
	CyUSB_CyHidDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"_path", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyHidDevice__Set___path(
	CyUSB_CyHidDevice __instance,
	char * _path,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: _path
	__parameterTypeNames[0] = "System.String";
	__parameterTypes[0] = (CDOTNET_STRING);
	__parameters[0] = &_path;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidDevice", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"_path", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}


// Type: CyUSB.CyHidReport
int CVIFUNC CyUSB_CyHidReport_Get_ID(
	CyUSB_CyHidReport __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidReport", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"ID", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidReport_Get_RptByteLen(
	CyUSB_CyHidReport __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidReport", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"RptByteLen", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidReport_Get_NumBtnCaps(
	CyUSB_CyHidReport __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidReport", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"NumBtnCaps", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidReport_Get_NumValCaps(
	CyUSB_CyHidReport __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidReport", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"NumValCaps", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidReport_Get_NumValues(
	CyUSB_CyHidReport __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidReport", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"NumValues", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidReport_Get_NumItems(
	CyUSB_CyHidReport __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidReport", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"NumItems", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidReport_Get_Tree(
	CyUSB_CyHidReport __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidReport", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Tree", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyHidReport_Clear(
	CyUSB_CyHidReport __instance,
	CDotNetHandle * __exception)
{
	int __error = 0;

	if (__exception)
		*__exception = 0;


	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidReport", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Clear", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidReport_ToString(
	CyUSB_CyHidReport __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidReport", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"ToString", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyHidReport__Get__Buttons(
	CyUSB_CyHidReport __instance,
	CyUSB_CyHidButton ** __returnValue,
	int * ____returnValueLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	CDotNetHandle __returnValue__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;
	if (__returnValue)
		*____returnValueLength = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT | CDOTNET_ARRAY;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidReport", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"Buttons", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		&__returnValue__, 
		__exception));

	// Post-process return value
	if (__returnValue__) {
		if (__returnValue)
			__errChk(CDotNetGetArrayElements(
				__returnValue__, 
				CDOTNET_OBJECT, 
				0, 
				__returnValue));
		if (__returnValue)
			__errChk(CDotNetGetArrayLength(
				__returnValue__, 
				0, 
				____returnValueLength));
	}


__Error:
	if (__returnValue__)
		CDotNetDiscardHandle(__returnValue__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			__returnValue, 
			CDOTNET_OBJECT, 
			1, 
			____returnValueLength);
	}
	return __error;
}

int CVIFUNC CyUSB_CyHidReport__Set__Buttons(
	CyUSB_CyHidReport __instance,
	CyUSB_CyHidButton * Buttons,
	int __ButtonsLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	CDotNetHandle Buttons__ = 0;
	CDotNetAssemblyHandle __ButtonsAssembly = 0;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: Buttons
	if (Buttons) {
		__errChk(CDotNetLoadAssembly(
			__assemblyName, 
			&__ButtonsAssembly));
		__errChk(CDotNetCreateTypedArray(
			__ButtonsAssembly, 
			"CyUSB.CyHidButton", 
			1, 
			0, 
			&__ButtonsLength, 
			Buttons, 
			&Buttons__));
	}
	__parameterTypeNames[0] = "CyUSB.CyHidButton[]";
	__parameterTypes[0] = (CDOTNET_OBJECT | CDOTNET_ARRAY);
	__parameters[0] = &Buttons__;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidReport", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"Buttons", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	if (Buttons__)
		CDotNetDiscardHandle(Buttons__);
	if (__ButtonsAssembly)
		CDotNetDiscardAssemblyHandle(__ButtonsAssembly);
	return __error;
}

int CVIFUNC CyUSB_CyHidReport__Get__Values(
	CyUSB_CyHidReport __instance,
	CyUSB_CyHidValue ** __returnValue,
	int * ____returnValueLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	CDotNetHandle __returnValue__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;
	if (__returnValue)
		*____returnValueLength = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT | CDOTNET_ARRAY;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidReport", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"Values", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		&__returnValue__, 
		__exception));

	// Post-process return value
	if (__returnValue__) {
		if (__returnValue)
			__errChk(CDotNetGetArrayElements(
				__returnValue__, 
				CDOTNET_OBJECT, 
				0, 
				__returnValue));
		if (__returnValue)
			__errChk(CDotNetGetArrayLength(
				__returnValue__, 
				0, 
				____returnValueLength));
	}


__Error:
	if (__returnValue__)
		CDotNetDiscardHandle(__returnValue__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			__returnValue, 
			CDOTNET_OBJECT, 
			1, 
			____returnValueLength);
	}
	return __error;
}

int CVIFUNC CyUSB_CyHidReport__Set__Values(
	CyUSB_CyHidReport __instance,
	CyUSB_CyHidValue * Values,
	int __ValuesLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	CDotNetHandle Values__ = 0;
	CDotNetAssemblyHandle __ValuesAssembly = 0;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: Values
	if (Values) {
		__errChk(CDotNetLoadAssembly(
			__assemblyName, 
			&__ValuesAssembly));
		__errChk(CDotNetCreateTypedArray(
			__ValuesAssembly, 
			"CyUSB.CyHidValue", 
			1, 
			0, 
			&__ValuesLength, 
			Values, 
			&Values__));
	}
	__parameterTypeNames[0] = "CyUSB.CyHidValue[]";
	__parameterTypes[0] = (CDOTNET_OBJECT | CDOTNET_ARRAY);
	__parameters[0] = &Values__;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidReport", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"Values", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	if (Values__)
		CDotNetDiscardHandle(Values__);
	if (__ValuesAssembly)
		CDotNetDiscardAssemblyHandle(__ValuesAssembly);
	return __error;
}

int CVIFUNC CyUSB_CyHidReport__Get__DataBuf(
	CyUSB_CyHidReport __instance,
	unsigned char ** __returnValue,
	int * ____returnValueLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	CDotNetHandle __returnValue__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;
	if (__returnValue)
		*____returnValueLength = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE | CDOTNET_ARRAY;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidReport", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"DataBuf", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		&__returnValue__, 
		__exception));

	// Post-process return value
	if (__returnValue__) {
		if (__returnValue)
			__errChk(CDotNetGetArrayElements(
				__returnValue__, 
				CDOTNET_BYTE, 
				0, 
				__returnValue));
		if (__returnValue)
			__errChk(CDotNetGetArrayLength(
				__returnValue__, 
				0, 
				____returnValueLength));
	}


__Error:
	if (__returnValue__)
		CDotNetDiscardHandle(__returnValue__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			__returnValue, 
			CDOTNET_BYTE, 
			1, 
			____returnValueLength);
	}
	return __error;
}

int CVIFUNC CyUSB_CyHidReport__Set__DataBuf(
	CyUSB_CyHidReport __instance,
	unsigned char * DataBuf,
	int __DataBufLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	CDotNetHandle DataBuf__ = 0;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: DataBuf
	if (DataBuf)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			&__DataBufLength, 
			DataBuf, 
			&DataBuf__));
	__parameterTypeNames[0] = "System.Byte[]";
	__parameterTypes[0] = (CDOTNET_BYTE | CDOTNET_ARRAY);
	__parameters[0] = &DataBuf__;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidReport", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"DataBuf", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	if (DataBuf__)
		CDotNetDiscardHandle(DataBuf__);
	return __error;
}


// Type: CyUSB.CyHidButton
int CVIFUNC CyUSB_CyHidButton__Create(
	CyUSB_CyHidButton * __instance,
	CyUSB_HIDP_BTN_VAL_CAPS bc,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	*__instance = 0;

	// Pre-process parameter: bc
	__parameterTypeNames[0] = "CyUSB.HIDP_BTN_VAL_CAPS";
	__parameterTypes[0] = (CDOTNET_STRUCT);
	__parameters[0] = &bc;

	// Call constructor
	__errChk(CDotNetCreateGenericInstance(
		__assemblyHandle, 
		"CyUSB.CyHidButton", 
		0, 
		0, 
		__instance, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidButton_Get_ReportID(
	CyUSB_CyHidButton __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidButton", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"ReportID", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidButton_Get_BitField(
	CyUSB_CyHidButton __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidButton", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"BitField", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidButton_Get_LinkUsage(
	CyUSB_CyHidButton __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidButton", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"LinkUsage", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidButton_Get_LinkUsagePage(
	CyUSB_CyHidButton __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidButton", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"LinkUsagePage", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidButton_Get_LinkCollection(
	CyUSB_CyHidButton __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidButton", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"LinkCollection", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidButton_Get_DataIndex(
	CyUSB_CyHidButton __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidButton", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DataIndex", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidButton_Get_DataIndexMax(
	CyUSB_CyHidButton __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidButton", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DataIndexMax", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidButton_Get_StringIndex(
	CyUSB_CyHidButton __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidButton", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"StringIndex", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidButton_Get_StringMax(
	CyUSB_CyHidButton __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidButton", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"StringMax", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidButton_Get_DesignatorIndex(
	CyUSB_CyHidButton __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidButton", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DesignatorIndex", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidButton_Get_DesignatorIndexMax(
	CyUSB_CyHidButton __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidButton", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DesignatorIndexMax", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidButton_Get_Usage(
	CyUSB_CyHidButton __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidButton", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Usage", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidButton_Get_UsagePage(
	CyUSB_CyHidButton __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidButton", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"UsagePage", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidButton_Get_UsageMax(
	CyUSB_CyHidButton __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidButton", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"UsageMax", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidButton_Get_IsAlias(
	CyUSB_CyHidButton __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidButton", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"IsAlias", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidButton_Get_IsRange(
	CyUSB_CyHidButton __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidButton", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"IsRange", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidButton_Get_IsStringRange(
	CyUSB_CyHidButton __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidButton", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"IsStringRange", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidButton_Get_IsDesignatorRange(
	CyUSB_CyHidButton __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidButton", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"IsDesignatorRange", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidButton_Get_IsAbsolute(
	CyUSB_CyHidButton __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidButton", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"IsAbsolute", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidButton_ToString(
	CyUSB_CyHidButton __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidButton", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"ToString", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}


// Type: CyUSB.CyHidValue
int CVIFUNC CyUSB_CyHidValue__Create(
	CyUSB_CyHidValue * __instance,
	CyUSB_HIDP_BTN_VAL_CAPS vc,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	*__instance = 0;

	// Pre-process parameter: vc
	__parameterTypeNames[0] = "CyUSB.HIDP_BTN_VAL_CAPS";
	__parameterTypes[0] = (CDOTNET_STRUCT);
	__parameters[0] = &vc;

	// Call constructor
	__errChk(CDotNetCreateGenericInstance(
		__assemblyHandle, 
		"CyUSB.CyHidValue", 
		0, 
		0, 
		__instance, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidValue_Get_BitSize(
	CyUSB_CyHidValue __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidValue", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"BitSize", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidValue_Get_HasNull(
	CyUSB_CyHidValue __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidValue", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"HasNull", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidValue_Get_Units(
	CyUSB_CyHidValue __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidValue", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Units", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidValue_Get_UnitsExp(
	CyUSB_CyHidValue __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidValue", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"UnitsExp", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidValue_Get_LogicalMin(
	CyUSB_CyHidValue __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidValue", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"LogicalMin", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidValue_Get_LogicalMax(
	CyUSB_CyHidValue __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidValue", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"LogicalMax", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidValue_Get_PhysicalMin(
	CyUSB_CyHidValue __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidValue", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"PhysicalMin", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidValue_Get_PhysicalMax(
	CyUSB_CyHidValue __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidValue", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"PhysicalMax", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidValue_Get_ReportID(
	CyUSB_CyHidValue __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidValue", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"ReportID", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidValue_Get_BitField(
	CyUSB_CyHidValue __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidValue", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"BitField", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidValue_Get_LinkUsage(
	CyUSB_CyHidValue __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidValue", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"LinkUsage", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidValue_Get_LinkUsagePage(
	CyUSB_CyHidValue __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidValue", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"LinkUsagePage", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidValue_Get_LinkCollection(
	CyUSB_CyHidValue __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidValue", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"LinkCollection", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidValue_Get_DataIndex(
	CyUSB_CyHidValue __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidValue", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DataIndex", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidValue_Get_DataIndexMax(
	CyUSB_CyHidValue __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidValue", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DataIndexMax", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidValue_Get_StringIndex(
	CyUSB_CyHidValue __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidValue", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"StringIndex", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidValue_Get_StringMax(
	CyUSB_CyHidValue __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidValue", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"StringMax", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidValue_Get_DesignatorIndex(
	CyUSB_CyHidValue __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidValue", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DesignatorIndex", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidValue_Get_DesignatorIndexMax(
	CyUSB_CyHidValue __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidValue", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DesignatorIndexMax", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidValue_Get_Usage(
	CyUSB_CyHidValue __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidValue", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Usage", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidValue_Get_UsagePage(
	CyUSB_CyHidValue __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidValue", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"UsagePage", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidValue_Get_UsageMax(
	CyUSB_CyHidValue __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidValue", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"UsageMax", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidValue_Get_IsAlias(
	CyUSB_CyHidValue __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidValue", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"IsAlias", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidValue_Get_IsRange(
	CyUSB_CyHidValue __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidValue", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"IsRange", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidValue_Get_IsStringRange(
	CyUSB_CyHidValue __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidValue", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"IsStringRange", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidValue_Get_IsDesignatorRange(
	CyUSB_CyHidValue __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidValue", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"IsDesignatorRange", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidValue_Get_IsAbsolute(
	CyUSB_CyHidValue __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidValue", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"IsAbsolute", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyHidValue_ToString(
	CyUSB_CyHidValue __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyHidValue", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"ToString", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}


// Type: CyUSB.TTransaction
int CVIFUNC CyUSB_TTransaction__Create(
	CyUSB_TTransaction * __instance,
	CDotNetHandle * __exception)
{
	int __error = 0;

	if (__exception)
		*__exception = 0;


	*__instance = 0;

	// Call constructor
	__errChk(CDotNetCreateGenericInstance(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		0, 
		0, 
		__instance, 
		0, 
		0, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction_WriteToStream(
	CyUSB_TTransaction __instance,
	System_IO_FileStream f,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: f
	__parameterTypeNames[0] = "System.IO.FileStream";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &f;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"WriteToStream", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction_ReadFromStream(
	CyUSB_TTransaction __instance,
	System_IO_FileStream f,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: f
	__parameterTypeNames[0] = "System.IO.FileStream";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &f;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"ReadFromStream", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction_ReadToBuffer(
	CyUSB_TTransaction __instance,
	System_IO_FileStream f,
	unsigned char ** buffer,
	int * __bufferLength,
	int * len,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[3];
	unsigned int __parameterTypes[3];
	void * __parameters[3];
	CDotNetHandle buffer__ = 0;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: f
	__parameterTypeNames[0] = "System.IO.FileStream";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &f;

	// Pre-process parameter: buffer
	if (*buffer)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__bufferLength, 
			*buffer, 
			&buffer__));
	_CDotNetGenDisposeArray(
		buffer, 
		CDOTNET_BYTE, 
		1, 
		__bufferLength);
	__parameterTypeNames[1] = "System.Byte[]&";
	__parameterTypes[1] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[1] = &buffer__;

	// Pre-process parameter: len
	__parameterTypeNames[2] = "System.Int32&";
	__parameterTypes[2] = (CDOTNET_INT32 | CDOTNET_REF);
	__parameters[2] = len;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"ReadToBuffer", 
		0, 
		0, 
		3, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));

	// Post-process parameter: buffer
	if (buffer__) {
		__errChk(CDotNetGetArrayElements(
			buffer__, 
			CDOTNET_BYTE, 
			0, 
			buffer));
		__errChk(CDotNetGetArrayLength(
			buffer__, 
			0, 
			__bufferLength));
	}


__Error:
	if (buffer__)
		CDotNetDiscardHandle(buffer__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			buffer, 
			CDOTNET_BYTE, 
			1, 
			__bufferLength);
	}
	return __error;
}

int CVIFUNC CyUSB_TTransaction_WriteFromBuffer(
	CyUSB_TTransaction __instance,
	System_IO_FileStream f,
	unsigned char ** buffer,
	int * __bufferLength,
	int * len,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[3];
	unsigned int __parameterTypes[3];
	void * __parameters[3];
	CDotNetHandle buffer__ = 0;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: f
	__parameterTypeNames[0] = "System.IO.FileStream";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &f;

	// Pre-process parameter: buffer
	if (*buffer)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			__bufferLength, 
			*buffer, 
			&buffer__));
	_CDotNetGenDisposeArray(
		buffer, 
		CDOTNET_BYTE, 
		1, 
		__bufferLength);
	__parameterTypeNames[1] = "System.Byte[]&";
	__parameterTypes[1] = (CDOTNET_BYTE | CDOTNET_ARRAY | CDOTNET_REF);
	__parameters[1] = &buffer__;

	// Pre-process parameter: len
	__parameterTypeNames[2] = "System.Int32&";
	__parameterTypes[2] = (CDOTNET_INT32 | CDOTNET_REF);
	__parameters[2] = len;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"WriteFromBuffer", 
		0, 
		0, 
		3, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));

	// Post-process parameter: buffer
	if (buffer__) {
		__errChk(CDotNetGetArrayElements(
			buffer__, 
			CDOTNET_BYTE, 
			0, 
			buffer));
		__errChk(CDotNetGetArrayLength(
			buffer__, 
			0, 
			__bufferLength));
	}


__Error:
	if (buffer__)
		CDotNetDiscardHandle(buffer__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			buffer, 
			CDOTNET_BYTE, 
			1, 
			__bufferLength);
	}
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Get__Signature(
	CyUSB_TTransaction __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"Signature", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Set__Signature(
	CyUSB_TTransaction __instance,
	unsigned int Signature,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: Signature
	__parameterTypeNames[0] = "System.UInt32";
	__parameterTypes[0] = (CDOTNET_UINT32);
	__parameters[0] = &Signature;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"Signature", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Get__RecordSize(
	CyUSB_TTransaction __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"RecordSize", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Set__RecordSize(
	CyUSB_TTransaction __instance,
	unsigned int RecordSize,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: RecordSize
	__parameterTypeNames[0] = "System.UInt32";
	__parameterTypes[0] = (CDOTNET_UINT32);
	__parameters[0] = &RecordSize;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"RecordSize", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Get__HeaderSize(
	CyUSB_TTransaction __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"HeaderSize", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Set__HeaderSize(
	CyUSB_TTransaction __instance,
	unsigned short HeaderSize,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: HeaderSize
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &HeaderSize;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"HeaderSize", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Get__Tag(
	CyUSB_TTransaction __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"Tag", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Set__Tag(
	CyUSB_TTransaction __instance,
	unsigned char Tag,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: Tag
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &Tag;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"Tag", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Get__ConfigNum(
	CyUSB_TTransaction __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"ConfigNum", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Set__ConfigNum(
	CyUSB_TTransaction __instance,
	unsigned char ConfigNum,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: ConfigNum
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &ConfigNum;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"ConfigNum", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Get__IntfcNum(
	CyUSB_TTransaction __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"IntfcNum", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Set__IntfcNum(
	CyUSB_TTransaction __instance,
	unsigned char IntfcNum,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: IntfcNum
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &IntfcNum;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"IntfcNum", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Get__AltIntfc(
	CyUSB_TTransaction __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"AltIntfc", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Set__AltIntfc(
	CyUSB_TTransaction __instance,
	unsigned char AltIntfc,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: AltIntfc
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &AltIntfc;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"AltIntfc", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Get__EndPtAddr(
	CyUSB_TTransaction __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"EndPtAddr", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Set__EndPtAddr(
	CyUSB_TTransaction __instance,
	unsigned char EndPtAddr,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: EndPtAddr
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &EndPtAddr;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"EndPtAddr", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Get__bReqType(
	CyUSB_TTransaction __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"bReqType", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Set__bReqType(
	CyUSB_TTransaction __instance,
	unsigned char bReqType,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: bReqType
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &bReqType;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"bReqType", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Get__CtlReqCode(
	CyUSB_TTransaction __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"CtlReqCode", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Set__CtlReqCode(
	CyUSB_TTransaction __instance,
	unsigned char CtlReqCode,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: CtlReqCode
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &CtlReqCode;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"CtlReqCode", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Get__reserved0(
	CyUSB_TTransaction __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"reserved0", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Set__reserved0(
	CyUSB_TTransaction __instance,
	unsigned char reserved0,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: reserved0
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &reserved0;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"reserved0", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Get__wValue(
	CyUSB_TTransaction __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"wValue", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Set__wValue(
	CyUSB_TTransaction __instance,
	unsigned short wValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: wValue
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &wValue;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"wValue", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Get__wIndex(
	CyUSB_TTransaction __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"wIndex", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Set__wIndex(
	CyUSB_TTransaction __instance,
	unsigned short wIndex,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: wIndex
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &wIndex;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"wIndex", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Get__reserved1(
	CyUSB_TTransaction __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"reserved1", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Set__reserved1(
	CyUSB_TTransaction __instance,
	unsigned char reserved1,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: reserved1
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &reserved1;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"reserved1", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Get__reserved2(
	CyUSB_TTransaction __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"reserved2", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Set__reserved2(
	CyUSB_TTransaction __instance,
	unsigned char reserved2,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: reserved2
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &reserved2;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"reserved2", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Get__Timeout(
	CyUSB_TTransaction __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"Timeout", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Set__Timeout(
	CyUSB_TTransaction __instance,
	unsigned int Timeout,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: Timeout
	__parameterTypeNames[0] = "System.UInt32";
	__parameterTypes[0] = (CDOTNET_UINT32);
	__parameters[0] = &Timeout;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"Timeout", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Get__DataLen(
	CyUSB_TTransaction __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"DataLen", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Set__DataLen(
	CyUSB_TTransaction __instance,
	unsigned int DataLen,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: DataLen
	__parameterTypeNames[0] = "System.UInt32";
	__parameterTypes[0] = (CDOTNET_UINT32);
	__parameters[0] = &DataLen;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"DataLen", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Get__ReqType_DIR_MASK(
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		0, 
		0, 
		CDOTNET_GET_FIELD, 
		"ReqType_DIR_MASK", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Get__ReqType_TYPE_MASK(
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		0, 
		0, 
		CDOTNET_GET_FIELD, 
		"ReqType_TYPE_MASK", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Get__ReqType_TGT_MASK(
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		0, 
		0, 
		CDOTNET_GET_FIELD, 
		"ReqType_TGT_MASK", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_TTransaction__Get__TotalHeaderSize(
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.TTransaction", 
		0, 
		0, 
		CDOTNET_GET_FIELD, 
		"TotalHeaderSize", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}


// Type: CyUSB.CyUSBBOS
int CVIFUNC CyUSB_CyUSBBOS_Get_Lenght(
	CyUSB_CyUSBBOS __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBBOS", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Lenght", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBBOS_Get_DescriptorType(
	CyUSB_CyUSBBOS __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBBOS", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DescriptorType", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBBOS_Get_ToatalLength(
	CyUSB_CyUSBBOS __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBBOS", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"ToatalLength", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBBOS_Get_NumDeviceCaps(
	CyUSB_CyUSBBOS __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBBOS", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"NumDeviceCaps", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBBOS_Get_Tree(
	CyUSB_CyUSBBOS __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBBOS", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Tree", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBBOS_ToString(
	CyUSB_CyUSBBOS __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBBOS", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"ToString", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBBOS__Get__USB20_DeviceExt(
	CyUSB_CyUSBBOS __instance,
	CyUSB_CyBOS_USB20_DEVICE_EXT * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBBOS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"USB20_DeviceExt", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBBOS__Set__USB20_DeviceExt(
	CyUSB_CyUSBBOS __instance,
	CyUSB_CyBOS_USB20_DEVICE_EXT USB20_DeviceExt,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: USB20_DeviceExt
	__parameterTypeNames[0] = "CyUSB.CyBOS_USB20_DEVICE_EXT";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &USB20_DeviceExt;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBBOS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"USB20_DeviceExt", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBBOS__Get__SS_DeviceCap(
	CyUSB_CyUSBBOS __instance,
	CyUSB_CyBOS_SS_DEVICE_CAPABILITY * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBBOS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"SS_DeviceCap", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBBOS__Set__SS_DeviceCap(
	CyUSB_CyUSBBOS __instance,
	CyUSB_CyBOS_SS_DEVICE_CAPABILITY SS_DeviceCap,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: SS_DeviceCap
	__parameterTypeNames[0] = "CyUSB.CyBOS_SS_DEVICE_CAPABILITY";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &SS_DeviceCap;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBBOS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"SS_DeviceCap", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBBOS__Get__Container_ID(
	CyUSB_CyUSBBOS __instance,
	CyUSB_CyBOS_CONTAINER_ID * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBBOS", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"Container_ID", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBBOS__Set__Container_ID(
	CyUSB_CyUSBBOS __instance,
	CyUSB_CyBOS_CONTAINER_ID Container_ID,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: Container_ID
	__parameterTypeNames[0] = "CyUSB.CyBOS_CONTAINER_ID";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &Container_ID;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBBOS", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"Container_ID", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}


// Type: CyUSB.InvalidDeviceCapability
int CVIFUNC CyUSB_InvalidDeviceCapability__Create(
	CyUSB_InvalidDeviceCapability * __instance,
	CDotNetHandle * __exception)
{
	int __error = 0;

	if (__exception)
		*__exception = 0;


	*__instance = 0;

	// Call constructor
	__errChk(CDotNetCreateGenericInstance(
		__assemblyHandle, 
		"CyUSB.InvalidDeviceCapability", 
		0, 
		0, 
		__instance, 
		0, 
		0, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_InvalidDeviceCapability_Get_Tree(
	CyUSB_InvalidDeviceCapability __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.InvalidDeviceCapability", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Tree", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_InvalidDeviceCapability_ToString(
	CyUSB_InvalidDeviceCapability __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.InvalidDeviceCapability", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"ToString", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}


// Type: CyUSB.CyBOS_USB20_DEVICE_EXT
int CVIFUNC CyUSB_CyBOS_USB20_DEVICE_EXT_Get_Lenght(
	CyUSB_CyBOS_USB20_DEVICE_EXT __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBOS_USB20_DEVICE_EXT", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Lenght", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBOS_USB20_DEVICE_EXT_Get_DescriptorType(
	CyUSB_CyBOS_USB20_DEVICE_EXT __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBOS_USB20_DEVICE_EXT", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DescriptorType", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBOS_USB20_DEVICE_EXT_Get_DevCapabilityType(
	CyUSB_CyBOS_USB20_DEVICE_EXT __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBOS_USB20_DEVICE_EXT", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DevCapabilityType", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBOS_USB20_DEVICE_EXT_Get_bmAttribute(
	CyUSB_CyBOS_USB20_DEVICE_EXT __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBOS_USB20_DEVICE_EXT", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"bmAttribute", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBOS_USB20_DEVICE_EXT_Get_Tree(
	CyUSB_CyBOS_USB20_DEVICE_EXT __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBOS_USB20_DEVICE_EXT", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Tree", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyBOS_USB20_DEVICE_EXT_ToString(
	CyUSB_CyBOS_USB20_DEVICE_EXT __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBOS_USB20_DEVICE_EXT", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"ToString", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}


// Type: CyUSB.CyBOS_SS_DEVICE_CAPABILITY
int CVIFUNC CyUSB_CyBOS_SS_DEVICE_CAPABILITY_Get_Lenght(
	CyUSB_CyBOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBOS_SS_DEVICE_CAPABILITY", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Lenght", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBOS_SS_DEVICE_CAPABILITY_Get_DescriptorType(
	CyUSB_CyBOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBOS_SS_DEVICE_CAPABILITY", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DescriptorType", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBOS_SS_DEVICE_CAPABILITY_Get_DevCapabilityType(
	CyUSB_CyBOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBOS_SS_DEVICE_CAPABILITY", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DevCapabilityType", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBOS_SS_DEVICE_CAPABILITY_Get_bmAttribute(
	CyUSB_CyBOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBOS_SS_DEVICE_CAPABILITY", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"bmAttribute", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBOS_SS_DEVICE_CAPABILITY_Get_SpeedsSuported(
	CyUSB_CyBOS_SS_DEVICE_CAPABILITY __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBOS_SS_DEVICE_CAPABILITY", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"SpeedsSuported", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBOS_SS_DEVICE_CAPABILITY_Get_FunctionalitySupporte(
	CyUSB_CyBOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBOS_SS_DEVICE_CAPABILITY", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"FunctionalitySupporte", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBOS_SS_DEVICE_CAPABILITY_Get_U1DevExitLat(
	CyUSB_CyBOS_SS_DEVICE_CAPABILITY __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBOS_SS_DEVICE_CAPABILITY", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"U1DevExitLat", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBOS_SS_DEVICE_CAPABILITY_Get_U2DevExitLat(
	CyUSB_CyBOS_SS_DEVICE_CAPABILITY __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBOS_SS_DEVICE_CAPABILITY", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"U2DevExitLat", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBOS_SS_DEVICE_CAPABILITY_Get_Tree(
	CyUSB_CyBOS_SS_DEVICE_CAPABILITY __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBOS_SS_DEVICE_CAPABILITY", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Tree", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyBOS_SS_DEVICE_CAPABILITY_ToString(
	CyUSB_CyBOS_SS_DEVICE_CAPABILITY __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBOS_SS_DEVICE_CAPABILITY", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"ToString", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}


// Type: CyUSB.CyBOS_CONTAINER_ID
int CVIFUNC CyUSB_CyBOS_CONTAINER_ID_Get_Lenght(
	CyUSB_CyBOS_CONTAINER_ID __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBOS_CONTAINER_ID", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Lenght", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBOS_CONTAINER_ID_Get_DescriptorType(
	CyUSB_CyBOS_CONTAINER_ID __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBOS_CONTAINER_ID", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DescriptorType", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBOS_CONTAINER_ID_Get_DevCapabilityType(
	CyUSB_CyBOS_CONTAINER_ID __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBOS_CONTAINER_ID", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DevCapabilityType", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBOS_CONTAINER_ID_Get_Reserved(
	CyUSB_CyBOS_CONTAINER_ID __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBOS_CONTAINER_ID", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Reserved", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyBOS_CONTAINER_ID_Get_ContainerID(
	CyUSB_CyBOS_CONTAINER_ID __instance,
	unsigned char ** __returnValue,
	int * ____returnValueLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	CDotNetHandle __returnValue__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;
	if (__returnValue)
		*____returnValueLength = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE | CDOTNET_ARRAY;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBOS_CONTAINER_ID", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"ContainerID", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		&__returnValue__, 
		__exception));

	// Post-process return value
	if (__returnValue__) {
		if (__returnValue)
			__errChk(CDotNetGetArrayElements(
				__returnValue__, 
				CDOTNET_BYTE, 
				0, 
				__returnValue));
		if (__returnValue)
			__errChk(CDotNetGetArrayLength(
				__returnValue__, 
				0, 
				____returnValueLength));
	}


__Error:
	if (__returnValue__)
		CDotNetDiscardHandle(__returnValue__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			__returnValue, 
			CDOTNET_BYTE, 
			1, 
			____returnValueLength);
	}
	return __error;
}

int CVIFUNC CyUSB_CyBOS_CONTAINER_ID_Get_Tree(
	CyUSB_CyBOS_CONTAINER_ID __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBOS_CONTAINER_ID", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Tree", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyBOS_CONTAINER_ID_ToString(
	CyUSB_CyBOS_CONTAINER_ID __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyBOS_CONTAINER_ID", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"ToString", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}


// Type: CyUSB.CyUSBConfig
int CVIFUNC CyUSB_CyUSBConfig_Get_bLength(
	CyUSB_CyUSBConfig __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBConfig", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"bLength", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBConfig_Get_bDescriptorType(
	CyUSB_CyUSBConfig __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBConfig", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"bDescriptorType", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBConfig_Get_wTotalLength(
	CyUSB_CyUSBConfig __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBConfig", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"wTotalLength", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBConfig_Get_bNumInterfaces(
	CyUSB_CyUSBConfig __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBConfig", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"bNumInterfaces", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBConfig_Get_bConfigurationValue(
	CyUSB_CyUSBConfig __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBConfig", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"bConfigurationValue", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBConfig_Get_iConfiguration(
	CyUSB_CyUSBConfig __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBConfig", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"iConfiguration", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBConfig_Get_bmAttributes(
	CyUSB_CyUSBConfig __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBConfig", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"bmAttributes", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBConfig_Get_MaxPower(
	CyUSB_CyUSBConfig __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBConfig", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"MaxPower", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBConfig_Get_AltInterfaces(
	CyUSB_CyUSBConfig __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBConfig", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"AltInterfaces", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBConfig_Get_Tree(
	CyUSB_CyUSBConfig __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBConfig", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Tree", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBConfig_ToString(
	CyUSB_CyUSBConfig __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBConfig", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"ToString", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBConfig__Get__Interfaces(
	CyUSB_CyUSBConfig __instance,
	CyUSB_CyUSBInterface ** __returnValue,
	int * ____returnValueLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	CDotNetHandle __returnValue__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;
	if (__returnValue)
		*____returnValueLength = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT | CDOTNET_ARRAY;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBConfig", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"Interfaces", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		&__returnValue__, 
		__exception));

	// Post-process return value
	if (__returnValue__) {
		if (__returnValue)
			__errChk(CDotNetGetArrayElements(
				__returnValue__, 
				CDOTNET_OBJECT, 
				0, 
				__returnValue));
		if (__returnValue)
			__errChk(CDotNetGetArrayLength(
				__returnValue__, 
				0, 
				____returnValueLength));
	}


__Error:
	if (__returnValue__)
		CDotNetDiscardHandle(__returnValue__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			__returnValue, 
			CDOTNET_OBJECT, 
			1, 
			____returnValueLength);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBConfig__Set__Interfaces(
	CyUSB_CyUSBConfig __instance,
	CyUSB_CyUSBInterface * Interfaces,
	int __InterfacesLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	CDotNetHandle Interfaces__ = 0;
	CDotNetAssemblyHandle __InterfacesAssembly = 0;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: Interfaces
	if (Interfaces) {
		__errChk(CDotNetLoadAssembly(
			__assemblyName, 
			&__InterfacesAssembly));
		__errChk(CDotNetCreateTypedArray(
			__InterfacesAssembly, 
			"CyUSB.CyUSBInterface", 
			1, 
			0, 
			&__InterfacesLength, 
			Interfaces, 
			&Interfaces__));
	}
	__parameterTypeNames[0] = "CyUSB.CyUSBInterface[]";
	__parameterTypes[0] = (CDOTNET_OBJECT | CDOTNET_ARRAY);
	__parameters[0] = &Interfaces__;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBConfig", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"Interfaces", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	if (Interfaces__)
		CDotNetDiscardHandle(Interfaces__);
	if (__InterfacesAssembly)
		CDotNetDiscardAssemblyHandle(__InterfacesAssembly);
	return __error;
}


// Type: CyUSB.CyUSBInterfaceContainer
int CVIFUNC CyUSB_CyUSBInterfaceContainer__Create(
	CyUSB_CyUSBInterfaceContainer * __instance,
	unsigned char intfcNum,
	unsigned char altIntfcCount,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[2];
	unsigned int __parameterTypes[2];
	void * __parameters[2];

	if (__exception)
		*__exception = 0;


	*__instance = 0;

	// Pre-process parameter: intfcNum
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &intfcNum;

	// Pre-process parameter: altIntfcCount
	__parameterTypeNames[1] = "System.Byte";
	__parameterTypes[1] = (CDOTNET_BYTE);
	__parameters[1] = &altIntfcCount;

	// Call constructor
	__errChk(CDotNetCreateGenericInstance(
		__assemblyHandle, 
		"CyUSB.CyUSBInterfaceContainer", 
		0, 
		0, 
		__instance, 
		2, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBInterfaceContainer_Get_bInterfaceNumber(
	CyUSB_CyUSBInterfaceContainer __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBInterfaceContainer", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"bInterfaceNumber", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBInterfaceContainer_Get_AltInterfacesCount(
	CyUSB_CyUSBInterfaceContainer __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBInterfaceContainer", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"AltInterfacesCount", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBInterfaceContainer_Get_Tree(
	CyUSB_CyUSBInterfaceContainer __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBInterfaceContainer", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Tree", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBInterfaceContainer_ToString(
	CyUSB_CyUSBInterfaceContainer __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBInterfaceContainer", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"ToString", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBInterfaceContainer__Get__Interfaces(
	CyUSB_CyUSBInterfaceContainer __instance,
	CyUSB_CyUSBInterface ** __returnValue,
	int * ____returnValueLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	CDotNetHandle __returnValue__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;
	if (__returnValue)
		*____returnValueLength = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT | CDOTNET_ARRAY;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBInterfaceContainer", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"Interfaces", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		&__returnValue__, 
		__exception));

	// Post-process return value
	if (__returnValue__) {
		if (__returnValue)
			__errChk(CDotNetGetArrayElements(
				__returnValue__, 
				CDOTNET_OBJECT, 
				0, 
				__returnValue));
		if (__returnValue)
			__errChk(CDotNetGetArrayLength(
				__returnValue__, 
				0, 
				____returnValueLength));
	}


__Error:
	if (__returnValue__)
		CDotNetDiscardHandle(__returnValue__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			__returnValue, 
			CDOTNET_OBJECT, 
			1, 
			____returnValueLength);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBInterfaceContainer__Set__Interfaces(
	CyUSB_CyUSBInterfaceContainer __instance,
	CyUSB_CyUSBInterface * Interfaces,
	int __InterfacesLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	CDotNetHandle Interfaces__ = 0;
	CDotNetAssemblyHandle __InterfacesAssembly = 0;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: Interfaces
	if (Interfaces) {
		__errChk(CDotNetLoadAssembly(
			__assemblyName, 
			&__InterfacesAssembly));
		__errChk(CDotNetCreateTypedArray(
			__InterfacesAssembly, 
			"CyUSB.CyUSBInterface", 
			1, 
			0, 
			&__InterfacesLength, 
			Interfaces, 
			&Interfaces__));
	}
	__parameterTypeNames[0] = "CyUSB.CyUSBInterface[]";
	__parameterTypes[0] = (CDOTNET_OBJECT | CDOTNET_ARRAY);
	__parameters[0] = &Interfaces__;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBInterfaceContainer", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"Interfaces", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	if (Interfaces__)
		CDotNetDiscardHandle(Interfaces__);
	if (__InterfacesAssembly)
		CDotNetDiscardAssemblyHandle(__InterfacesAssembly);
	return __error;
}


// Type: CyUSB.CyUSBInterface
int CVIFUNC CyUSB_CyUSBInterface_Get_bLength(
	CyUSB_CyUSBInterface __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBInterface", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"bLength", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBInterface_Get_bDescriptorType(
	CyUSB_CyUSBInterface __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBInterface", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"bDescriptorType", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBInterface_Get_bInterfaceNumber(
	CyUSB_CyUSBInterface __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBInterface", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"bInterfaceNumber", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBInterface_Get_bAlternateSetting(
	CyUSB_CyUSBInterface __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBInterface", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"bAlternateSetting", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBInterface_Get_bNumEndpoints(
	CyUSB_CyUSBInterface __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBInterface", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"bNumEndpoints", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBInterface_Get_bInterfaceClass(
	CyUSB_CyUSBInterface __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBInterface", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"bInterfaceClass", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBInterface_Get_bInterfaceSubClass(
	CyUSB_CyUSBInterface __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBInterface", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"bInterfaceSubClass", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBInterface_Get_bInterfaceProtocol(
	CyUSB_CyUSBInterface __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBInterface", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"bInterfaceProtocol", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBInterface_Get_iInterface(
	CyUSB_CyUSBInterface __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBInterface", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"iInterface", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBInterface_Get_bAltSettings(
	CyUSB_CyUSBInterface __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBInterface", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"bAltSettings", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBInterface_Get_wTotalLength(
	CyUSB_CyUSBInterface __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBInterface", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"wTotalLength", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBInterface_Get_Tree(
	CyUSB_CyUSBInterface __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBInterface", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Tree", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBInterface_ToString(
	CyUSB_CyUSBInterface __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBInterface", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"ToString", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBInterface__Get__EndPoints(
	CyUSB_CyUSBInterface __instance,
	CyUSB_CyUSBEndPoint ** __returnValue,
	int * ____returnValueLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	CDotNetHandle __returnValue__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;
	if (__returnValue)
		*____returnValueLength = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT | CDOTNET_ARRAY;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBInterface", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"EndPoints", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		&__returnValue__, 
		__exception));

	// Post-process return value
	if (__returnValue__) {
		if (__returnValue)
			__errChk(CDotNetGetArrayElements(
				__returnValue__, 
				CDOTNET_OBJECT, 
				0, 
				__returnValue));
		if (__returnValue)
			__errChk(CDotNetGetArrayLength(
				__returnValue__, 
				0, 
				____returnValueLength));
	}


__Error:
	if (__returnValue__)
		CDotNetDiscardHandle(__returnValue__);
	if (__error < 0) {
		_CDotNetGenDisposeArray(
			__returnValue, 
			CDOTNET_OBJECT, 
			1, 
			____returnValueLength);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBInterface__Set__EndPoints(
	CyUSB_CyUSBInterface __instance,
	CyUSB_CyUSBEndPoint * EndPoints,
	int __EndPointsLength,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	CDotNetHandle EndPoints__ = 0;
	CDotNetAssemblyHandle __EndPointsAssembly = 0;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: EndPoints
	if (EndPoints) {
		__errChk(CDotNetLoadAssembly(
			__assemblyName, 
			&__EndPointsAssembly));
		__errChk(CDotNetCreateTypedArray(
			__EndPointsAssembly, 
			"CyUSB.CyUSBEndPoint", 
			1, 
			0, 
			&__EndPointsLength, 
			EndPoints, 
			&EndPoints__));
	}
	__parameterTypeNames[0] = "CyUSB.CyUSBEndPoint[]";
	__parameterTypes[0] = (CDOTNET_OBJECT | CDOTNET_ARRAY);
	__parameters[0] = &EndPoints__;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBInterface", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"EndPoints", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	if (EndPoints__)
		CDotNetDiscardHandle(EndPoints__);
	if (__EndPointsAssembly)
		CDotNetDiscardAssemblyHandle(__EndPointsAssembly);
	return __error;
}


// Type: CyUSB.CyUSBStorDevice
int CVIFUNC CyUSB_CyUSBStorDevice_Get_BlockSize(
	CyUSB_CyUSBStorDevice __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBStorDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"BlockSize", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBStorDevice_Get_TimeOut(
	CyUSB_CyUSBStorDevice __instance,
	unsigned int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBStorDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"TimeOut", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBStorDevice_Set_TimeOut(
	CyUSB_CyUSBStorDevice __instance,
	unsigned int value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__parameterTypeNames[0] = "System.UInt32";
	__parameterTypes[0] = (CDOTNET_UINT32);
	__parameters[0] = &value;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBStorDevice", 
		__instance, 
		CDOTNET_SET_PROPERTY, 
		"TimeOut", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBStorDevice_Get_Name(
	CyUSB_CyUSBStorDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBStorDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Name", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBStorDevice_Get_FriendlyName(
	CyUSB_CyUSBStorDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBStorDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"FriendlyName", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBStorDevice_Get_Manufacturer(
	CyUSB_CyUSBStorDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBStorDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Manufacturer", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBStorDevice_Get_Product(
	CyUSB_CyUSBStorDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBStorDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Product", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBStorDevice_Get_SerialNumber(
	CyUSB_CyUSBStorDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBStorDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"SerialNumber", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBStorDevice_Get_VendorID(
	CyUSB_CyUSBStorDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBStorDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"VendorID", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBStorDevice_Get_ProductID(
	CyUSB_CyUSBStorDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBStorDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"ProductID", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBStorDevice_Get_Path(
	CyUSB_CyUSBStorDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBStorDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Path", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBStorDevice_Get_USBAddress(
	CyUSB_CyUSBStorDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBStorDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"USBAddress", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBStorDevice_Get_BcdUSB(
	CyUSB_CyUSBStorDevice __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBStorDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"BcdUSB", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBStorDevice_Get_DevClass(
	CyUSB_CyUSBStorDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBStorDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DevClass", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBStorDevice_Get_DevSubClass(
	CyUSB_CyUSBStorDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBStorDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DevSubClass", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBStorDevice_Get_DevProtocol(
	CyUSB_CyUSBStorDevice __instance,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBStorDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DevProtocol", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBStorDevice_Get_Tree(
	CyUSB_CyUSBStorDevice __instance,
	System_Windows_Forms_TreeNode * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBStorDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Tree", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBStorDevice_Get_DriverName(
	CyUSB_CyUSBStorDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBStorDevice", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"DriverName", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBStorDevice_ToString(
	CyUSB_CyUSBStorDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBStorDevice", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"ToString", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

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
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[8];
	unsigned int __parameterTypes[8];
	void * __parameters[8];
	CDotNetHandle data__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: cmd
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &cmd;

	// Pre-process parameter: op
	__parameterTypeNames[1] = "System.Byte";
	__parameterTypes[1] = (CDOTNET_BYTE);
	__parameters[1] = &op;

	// Pre-process parameter: lun
	__parameterTypeNames[2] = "System.Byte";
	__parameterTypes[2] = (CDOTNET_BYTE);
	__parameters[2] = &lun;

	// Pre-process parameter: dirIn
	__parameterTypeNames[3] = "System.Byte";
	__parameterTypes[3] = (CDOTNET_BYTE);
	__parameters[3] = &dirIn;

	// Pre-process parameter: bank
	__parameterTypeNames[4] = "System.Int32";
	__parameterTypes[4] = (CDOTNET_INT32);
	__parameters[4] = &bank;

	// Pre-process parameter: lba
	__parameterTypeNames[5] = "System.Int32";
	__parameterTypes[5] = (CDOTNET_INT32);
	__parameters[5] = &lba;

	// Pre-process parameter: bytes
	__parameterTypeNames[6] = "System.Int32";
	__parameterTypes[6] = (CDOTNET_INT32);
	__parameters[6] = &bytes;

	// Pre-process parameter: data
	if (data)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			&__dataLength, 
			data, 
			&data__));
	__parameterTypeNames[7] = "System.Byte[]";
	__parameterTypes[7] = (CDOTNET_BYTE | CDOTNET_ARRAY);
	__parameters[7] = &data__;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBStorDevice", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"SendScsiCmd", 
		0, 
		0, 
		8, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (data__)
		CDotNetDiscardHandle(data__);
	return __error;
}

int CVIFUNC CyUSB_CyUSBStorDevice_Dispose(
	CyUSB_CyUSBStorDevice __instance,
	CDotNetHandle * __exception)
{
	int __error = 0;

	if (__exception)
		*__exception = 0;


	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBStorDevice", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Dispose", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBStorDevice_Equals(
	CyUSB_CyUSBStorDevice __instance,
	CDotNetHandle right,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: right
	__parameterTypeNames[0] = "System.Object";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &right;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBStorDevice", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Equals", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBStorDevice_GetHashCode(
	CyUSB_CyUSBStorDevice __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBStorDevice", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetHashCode", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_CyUSBStorDevice__Get___path(
	CyUSB_CyUSBStorDevice __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBStorDevice", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"_path", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_CyUSBStorDevice__Set___path(
	CyUSB_CyUSBStorDevice __instance,
	char * _path,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: _path
	__parameterTypeNames[0] = "System.String";
	__parameterTypes[0] = (CDOTNET_STRING);
	__parameters[0] = &_path;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.CyUSBStorDevice", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"_path", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}


// Type: CyUSB.PInvoke
int CVIFUNC CyUSB_PInvoke_CreateEvent(
	unsigned int lpEventAttributes,
	unsigned int bManualReset,
	unsigned int bInitialState,
	unsigned int lpName,
	void ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[4];
	unsigned int __parameterTypes[4];
	void * __parameters[4];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: lpEventAttributes
	__parameterTypeNames[0] = "System.UInt32";
	__parameterTypes[0] = (CDOTNET_UINT32);
	__parameters[0] = &lpEventAttributes;

	// Pre-process parameter: bManualReset
	__parameterTypeNames[1] = "System.UInt32";
	__parameterTypes[1] = (CDOTNET_UINT32);
	__parameters[1] = &bManualReset;

	// Pre-process parameter: bInitialState
	__parameterTypeNames[2] = "System.UInt32";
	__parameterTypes[2] = (CDOTNET_UINT32);
	__parameters[2] = &bInitialState;

	// Pre-process parameter: lpName
	__parameterTypeNames[3] = "System.UInt32";
	__parameterTypes[3] = (CDOTNET_UINT32);
	__parameters[3] = &lpName;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_INTPTR;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.PInvoke", 
		0, 
		0, 
		CDOTNET_CALL_METHOD, 
		"CreateEvent", 
		0, 
		0, 
		4, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_PInvoke_WaitForSingleObject(
	void * h,
	unsigned int milliseconds,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[2];
	unsigned int __parameterTypes[2];
	void * __parameters[2];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: h
	__parameterTypeNames[0] = "System.IntPtr";
	__parameterTypes[0] = (CDOTNET_INTPTR);
	__parameters[0] = &h;

	// Pre-process parameter: milliseconds
	__parameterTypeNames[1] = "System.UInt32";
	__parameterTypes[1] = (CDOTNET_UINT32);
	__parameters[1] = &milliseconds;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.PInvoke", 
		0, 
		0, 
		CDOTNET_CALL_METHOD, 
		"WaitForSingleObject", 
		0, 
		0, 
		2, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}


// Type: CyUSB.USBDeviceList
int CVIFUNC CyUSB_USBDeviceList__Create(
	CyUSB_USBDeviceList * __instance,
	unsigned char DeviceMask,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	*__instance = 0;

	// Pre-process parameter: DeviceMask
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &DeviceMask;

	// Call constructor
	__errChk(CDotNetCreateGenericInstance(
		__assemblyHandle, 
		"CyUSB.USBDeviceList", 
		0, 
		0, 
		__instance, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USBDeviceList__Create_1(
	CyUSB_USBDeviceList * __instance,
	unsigned char DeviceMask,
	CyUSB_App_PnP_Callback fnCallBack,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[2];
	unsigned int __parameterTypes[2];
	void * __parameters[2];

	if (__exception)
		*__exception = 0;


	*__instance = 0;

	// Pre-process parameter: DeviceMask
	__parameterTypeNames[0] = "System.Byte";
	__parameterTypes[0] = (CDOTNET_BYTE);
	__parameters[0] = &DeviceMask;

	// Pre-process parameter: fnCallBack
	__parameterTypeNames[1] = "CyUSB.App_PnP_Callback";
	__parameterTypes[1] = (CDOTNET_OBJECT);
	__parameters[1] = &fnCallBack;

	// Call constructor
	__errChk(CDotNetCreateGenericInstance(
		__assemblyHandle, 
		"CyUSB.USBDeviceList", 
		0, 
		0, 
		__instance, 
		2, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USBDeviceList_Get_Item(
	CyUSB_USBDeviceList __instance,
	int index,
	CyUSB_USBDevice * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process parameter: index
	__parameterTypeNames[0] = "System.Int32";
	__parameterTypes[0] = (CDOTNET_INT32);
	__parameters[0] = &index;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDeviceList", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Item", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_USBDeviceList_Set_Item(
	CyUSB_USBDeviceList __instance,
	int index,
	CyUSB_USBDevice value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[2];
	unsigned int __parameterTypes[2];
	void * __parameters[2];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: index
	__parameterTypeNames[0] = "System.Int32";
	__parameterTypes[0] = (CDOTNET_INT32);
	__parameters[0] = &index;

	// Pre-process parameter: value
	__parameterTypeNames[1] = "CyUSB.USBDevice";
	__parameterTypes[1] = (CDOTNET_OBJECT);
	__parameters[1] = &value;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDeviceList", 
		__instance, 
		CDOTNET_SET_PROPERTY, 
		"Item", 
		0, 
		0, 
		2, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USBDeviceList_Get_Item_1(
	CyUSB_USBDeviceList __instance,
	char * infName,
	CyUSB_USBDevice * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process parameter: infName
	__parameterTypeNames[0] = "System.String";
	__parameterTypes[0] = (CDOTNET_STRING);
	__parameters[0] = &infName;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDeviceList", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Item", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_USBDeviceList_Get_Item_2(
	CyUSB_USBDeviceList __instance,
	int VID,
	int PID,
	CyUSB_USBDevice * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[2];
	unsigned int __parameterTypes[2];
	void * __parameters[2];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process parameter: VID
	__parameterTypeNames[0] = "System.Int32";
	__parameterTypes[0] = (CDOTNET_INT32);
	__parameters[0] = &VID;

	// Pre-process parameter: PID
	__parameterTypeNames[1] = "System.Int32";
	__parameterTypes[1] = (CDOTNET_INT32);
	__parameters[1] = &PID;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDeviceList", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Item", 
		0, 
		0, 
		2, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_USBDeviceList_Get_Count(
	CyUSB_USBDeviceList __instance,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDeviceList", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Count", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USBDeviceList_Get_Item_3(
	CyUSB_USBDeviceList __instance,
	int VID,
	int PID,
	int UsagePg,
	int Usage,
	CyUSB_CyHidDevice * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[4];
	unsigned int __parameterTypes[4];
	void * __parameters[4];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process parameter: VID
	__parameterTypeNames[0] = "System.Int32";
	__parameterTypes[0] = (CDOTNET_INT32);
	__parameters[0] = &VID;

	// Pre-process parameter: PID
	__parameterTypeNames[1] = "System.Int32";
	__parameterTypes[1] = (CDOTNET_INT32);
	__parameters[1] = &PID;

	// Pre-process parameter: UsagePg
	__parameterTypeNames[2] = "System.Int32";
	__parameterTypes[2] = (CDOTNET_INT32);
	__parameters[2] = &UsagePg;

	// Pre-process parameter: Usage
	__parameterTypeNames[3] = "System.Int32";
	__parameterTypes[3] = (CDOTNET_INT32);
	__parameters[3] = &Usage;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDeviceList", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Item", 
		0, 
		0, 
		4, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_USBDeviceList_Get_Item_4(
	CyUSB_USBDeviceList __instance,
	char * sMfg,
	char * sProd,
	CyUSB_CyHidDevice * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[2];
	unsigned int __parameterTypes[2];
	void * __parameters[2];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process parameter: sMfg
	__parameterTypeNames[0] = "System.String";
	__parameterTypes[0] = (CDOTNET_STRING);
	__parameters[0] = &sMfg;

	// Pre-process parameter: sProd
	__parameterTypeNames[1] = "System.String";
	__parameterTypes[1] = (CDOTNET_STRING);
	__parameters[1] = &sProd;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDeviceList", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Item", 
		0, 
		0, 
		2, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_USBDeviceList_Get_Item_5(
	CyUSB_USBDeviceList __instance,
	char * sMfg,
	char * sProd,
	int UsagePg,
	int Usage,
	CyUSB_CyHidDevice * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[4];
	unsigned int __parameterTypes[4];
	void * __parameters[4];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process parameter: sMfg
	__parameterTypeNames[0] = "System.String";
	__parameterTypes[0] = (CDOTNET_STRING);
	__parameters[0] = &sMfg;

	// Pre-process parameter: sProd
	__parameterTypeNames[1] = "System.String";
	__parameterTypes[1] = (CDOTNET_STRING);
	__parameters[1] = &sProd;

	// Pre-process parameter: UsagePg
	__parameterTypeNames[2] = "System.Int32";
	__parameterTypes[2] = (CDOTNET_INT32);
	__parameters[2] = &UsagePg;

	// Pre-process parameter: Usage
	__parameterTypeNames[3] = "System.Int32";
	__parameterTypes[3] = (CDOTNET_INT32);
	__parameters[3] = &Usage;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDeviceList", 
		__instance, 
		CDOTNET_GET_PROPERTY, 
		"Item", 
		0, 
		0, 
		4, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_USBDeviceList_add_DeviceAttached(
	CyUSB_USBDeviceList __instance,
	System_EventHandler value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__parameterTypeNames[0] = "System.EventHandler";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &value;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDeviceList", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"add_DeviceAttached", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USBDeviceList_remove_DeviceAttached(
	CyUSB_USBDeviceList __instance,
	System_EventHandler value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__parameterTypeNames[0] = "System.EventHandler";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &value;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDeviceList", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"remove_DeviceAttached", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USBDeviceList_add_DeviceRemoved(
	CyUSB_USBDeviceList __instance,
	System_EventHandler value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__parameterTypeNames[0] = "System.EventHandler";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &value;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDeviceList", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"add_DeviceRemoved", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USBDeviceList_remove_DeviceRemoved(
	CyUSB_USBDeviceList __instance,
	System_EventHandler value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__parameterTypeNames[0] = "System.EventHandler";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &value;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDeviceList", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"remove_DeviceRemoved", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USBDeviceList_Dispose(
	CyUSB_USBDeviceList __instance,
	CDotNetHandle * __exception)
{
	int __error = 0;

	if (__exception)
		*__exception = 0;


	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDeviceList", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Dispose", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USBDeviceList_GetEnumerator(
	CyUSB_USBDeviceList __instance,
	System_Collections_IEnumerator * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDeviceList", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"GetEnumerator", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_USBDeviceList_Remove(
	CyUSB_USBDeviceList __instance,
	void * hDev,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: hDev
	__parameterTypeNames[0] = "System.IntPtr";
	__parameterTypes[0] = (CDOTNET_INTPTR);
	__parameters[0] = &hDev;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDeviceList", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Remove", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USBDeviceList_Remove_1(
	CyUSB_USBDeviceList __instance,
	void * hDev,
	CyUSB_USBEventArgs e,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[2];
	unsigned int __parameterTypes[2];
	void * __parameters[2];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: hDev
	__parameterTypeNames[0] = "System.IntPtr";
	__parameterTypes[0] = (CDOTNET_INTPTR);
	__parameters[0] = &hDev;

	// Pre-process parameter: e
	__parameterTypeNames[1] = "CyUSB.USBEventArgs";
	__parameterTypes[1] = (CDOTNET_OBJECT);
	__parameters[1] = &e;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDeviceList", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Remove", 
		0, 
		0, 
		2, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USBDeviceList_DeviceIndex(
	CyUSB_USBDeviceList __instance,
	CyUSB_USBDevice dev,
	unsigned char * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: dev
	__parameterTypeNames[0] = "CyUSB.USBDevice";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &dev;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BYTE;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDeviceList", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"DeviceIndex", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USBDeviceList_Add(
	CyUSB_USBDeviceList __instance,
	CyUSB_USBDevice * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBDeviceList", 
		__instance, 
		CDOTNET_CALL_METHOD, 
		"Add", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}


// Type: CyUSB.USBEventArgs
int CVIFUNC CyUSB_USBEventArgs__Create(
	CyUSB_USBEventArgs * __instance,
	CDotNetHandle * __exception)
{
	int __error = 0;

	if (__exception)
		*__exception = 0;


	*__instance = 0;

	// Call constructor
	__errChk(CDotNetCreateGenericInstance(
		__assemblyHandle, 
		"CyUSB.USBEventArgs", 
		0, 
		0, 
		__instance, 
		0, 
		0, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USBEventArgs__Get__Device(
	CyUSB_USBEventArgs __instance,
	CyUSB_USBDevice * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_OBJECT;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBEventArgs", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"Device", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_OBJECT);
	}
	return __error;
}

int CVIFUNC CyUSB_USBEventArgs__Set__Device(
	CyUSB_USBEventArgs __instance,
	CyUSB_USBDevice Device,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: Device
	__parameterTypeNames[0] = "CyUSB.USBDevice";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &Device;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBEventArgs", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"Device", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USBEventArgs__Get__VendorID(
	CyUSB_USBEventArgs __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBEventArgs", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"VendorID", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USBEventArgs__Set__VendorID(
	CyUSB_USBEventArgs __instance,
	unsigned short VendorID,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: VendorID
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &VendorID;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBEventArgs", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"VendorID", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USBEventArgs__Get__ProductID(
	CyUSB_USBEventArgs __instance,
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBEventArgs", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"ProductID", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USBEventArgs__Set__ProductID(
	CyUSB_USBEventArgs __instance,
	unsigned short ProductID,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: ProductID
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &ProductID;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBEventArgs", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"ProductID", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USBEventArgs__Get__SerialNum(
	CyUSB_USBEventArgs __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBEventArgs", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"SerialNum", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_USBEventArgs__Set__SerialNum(
	CyUSB_USBEventArgs __instance,
	char * SerialNum,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: SerialNum
	__parameterTypeNames[0] = "System.String";
	__parameterTypes[0] = (CDOTNET_STRING);
	__parameters[0] = &SerialNum;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBEventArgs", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"SerialNum", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USBEventArgs__Get__Product(
	CyUSB_USBEventArgs __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBEventArgs", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"Product", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_USBEventArgs__Set__Product(
	CyUSB_USBEventArgs __instance,
	char * Product,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: Product
	__parameterTypeNames[0] = "System.String";
	__parameterTypes[0] = (CDOTNET_STRING);
	__parameters[0] = &Product;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBEventArgs", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"Product", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USBEventArgs__Get__Manufacturer(
	CyUSB_USBEventArgs __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBEventArgs", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"Manufacturer", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_USBEventArgs__Set__Manufacturer(
	CyUSB_USBEventArgs __instance,
	char * Manufacturer,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: Manufacturer
	__parameterTypeNames[0] = "System.String";
	__parameterTypes[0] = (CDOTNET_STRING);
	__parameters[0] = &Manufacturer;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBEventArgs", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"Manufacturer", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_USBEventArgs__Get__FriendlyName(
	CyUSB_USBEventArgs __instance,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBEventArgs", 
		__instance, 
		CDOTNET_GET_FIELD, 
		"FriendlyName", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_USBEventArgs__Set__FriendlyName(
	CyUSB_USBEventArgs __instance,
	char * FriendlyName,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: FriendlyName
	__parameterTypeNames[0] = "System.String";
	__parameterTypes[0] = (CDOTNET_STRING);
	__parameters[0] = &FriendlyName;

	// Call instance member
	__errChk(CDotNetInvokeGenericMember(
		__assemblyHandle, 
		"CyUSB.USBEventArgs", 
		__instance, 
		CDOTNET_SET_FIELD, 
		"FriendlyName", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}


// Type: CyUSB.Util
int CVIFUNC CyUSB_Util_Get_MaxFwSize(
	unsigned short * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT16;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.Util", 
		0, 
		0, 
		CDOTNET_GET_PROPERTY, 
		"MaxFwSize", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_Util_Set_MaxFwSize(
	unsigned short value,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: value
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &value;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.Util", 
		0, 
		0, 
		CDOTNET_SET_PROPERTY, 
		"MaxFwSize", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_Util_Get_Assemblies(
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.Util", 
		0, 
		0, 
		CDOTNET_GET_PROPERTY, 
		"Assemblies", 
		0, 
		0, 
		0, 
		0, 
		0, 
		0, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}

int CVIFUNC CyUSB_Util_ReverseBytes(
	unsigned char * dta,
	int __dtaLength,
	int xStart,
	int bytes,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[3];
	unsigned int __parameterTypes[3];
	void * __parameters[3];
	CDotNetHandle dta__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: dta
	if (dta)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			&__dtaLength, 
			dta, 
			&dta__));
	__parameterTypeNames[0] = "System.Byte[]";
	__parameterTypes[0] = (CDOTNET_BYTE | CDOTNET_ARRAY);
	__parameters[0] = &dta__;

	// Pre-process parameter: xStart
	__parameterTypeNames[1] = "System.Int32";
	__parameterTypes[1] = (CDOTNET_INT32);
	__parameters[1] = &xStart;

	// Pre-process parameter: bytes
	__parameterTypeNames[2] = "System.Int32";
	__parameterTypes[2] = (CDOTNET_INT32);
	__parameters[2] = &bytes;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_INT32;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.Util", 
		0, 
		0, 
		CDOTNET_CALL_METHOD, 
		"ReverseBytes", 
		0, 
		0, 
		3, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (dta__)
		CDotNetDiscardHandle(dta__);
	return __error;
}

int CVIFUNC CyUSB_Util_HexToInt(
	char * hexString,
	unsigned __int64 * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: hexString
	__parameterTypeNames[0] = "System.String";
	__parameterTypes[0] = (CDOTNET_STRING);
	__parameters[0] = &hexString;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_UINT64;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.Util", 
		0, 
		0, 
		CDOTNET_CALL_METHOD, 
		"HexToInt", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	return __error;
}

int CVIFUNC CyUSB_Util_ParseHexFile(
	char * fName,
	unsigned char * FwBuf,
	int __FwBufLength,
	unsigned short * FwLen,
	unsigned short * FwOff,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[4];
	unsigned int __parameterTypes[4];
	void * __parameters[4];
	CDotNetHandle FwBuf__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: fName
	__parameterTypeNames[0] = "System.String";
	__parameterTypes[0] = (CDOTNET_STRING);
	__parameters[0] = &fName;

	// Pre-process parameter: FwBuf
	if (FwBuf)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			&__FwBufLength, 
			FwBuf, 
			&FwBuf__));
	__parameterTypeNames[1] = "System.Byte[]";
	__parameterTypes[1] = (CDOTNET_BYTE | CDOTNET_ARRAY);
	__parameters[1] = &FwBuf__;

	// Pre-process parameter: FwLen
	__parameterTypeNames[2] = "System.UInt16&";
	__parameterTypes[2] = (CDOTNET_UINT16 | CDOTNET_REF);
	__parameters[2] = FwLen;

	// Pre-process parameter: FwOff
	__parameterTypeNames[3] = "System.UInt16&";
	__parameterTypes[3] = (CDOTNET_UINT16 | CDOTNET_REF);
	__parameters[3] = FwOff;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.Util", 
		0, 
		0, 
		CDOTNET_CALL_METHOD, 
		"ParseHexFile", 
		0, 
		0, 
		4, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (FwBuf__)
		CDotNetDiscardHandle(FwBuf__);
	return __error;
}

int CVIFUNC CyUSB_Util_ParseHexData(
	System_Collections_ArrayList rawList,
	unsigned char * FwBuf,
	int __FwBufLength,
	unsigned short * FwLen,
	unsigned short * FwOff,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[4];
	unsigned int __parameterTypes[4];
	void * __parameters[4];
	CDotNetHandle FwBuf__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: rawList
	__parameterTypeNames[0] = "System.Collections.ArrayList";
	__parameterTypes[0] = (CDOTNET_OBJECT);
	__parameters[0] = &rawList;

	// Pre-process parameter: FwBuf
	if (FwBuf)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			&__FwBufLength, 
			FwBuf, 
			&FwBuf__));
	__parameterTypeNames[1] = "System.Byte[]";
	__parameterTypes[1] = (CDOTNET_BYTE | CDOTNET_ARRAY);
	__parameters[1] = &FwBuf__;

	// Pre-process parameter: FwLen
	__parameterTypeNames[2] = "System.UInt16&";
	__parameterTypes[2] = (CDOTNET_UINT16 | CDOTNET_REF);
	__parameters[2] = FwLen;

	// Pre-process parameter: FwOff
	__parameterTypeNames[3] = "System.UInt16&";
	__parameterTypes[3] = (CDOTNET_UINT16 | CDOTNET_REF);
	__parameters[3] = FwOff;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.Util", 
		0, 
		0, 
		CDOTNET_CALL_METHOD, 
		"ParseHexData", 
		0, 
		0, 
		4, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (FwBuf__)
		CDotNetDiscardHandle(FwBuf__);
	return __error;
}

int CVIFUNC CyUSB_Util_ParseIICFile(
	char * fName,
	unsigned char * FwBuf,
	int __FwBufLength,
	unsigned short * FwLen,
	unsigned short * FwOff,
	int * __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[4];
	unsigned int __parameterTypes[4];
	void * __parameters[4];
	CDotNetHandle FwBuf__ = 0;
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: fName
	__parameterTypeNames[0] = "System.String";
	__parameterTypes[0] = (CDOTNET_STRING);
	__parameters[0] = &fName;

	// Pre-process parameter: FwBuf
	if (FwBuf)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			&__FwBufLength, 
			FwBuf, 
			&FwBuf__));
	__parameterTypeNames[1] = "System.Byte[]";
	__parameterTypes[1] = (CDOTNET_BYTE | CDOTNET_ARRAY);
	__parameters[1] = &FwBuf__;

	// Pre-process parameter: FwLen
	__parameterTypeNames[2] = "System.UInt16&";
	__parameterTypes[2] = (CDOTNET_UINT16 | CDOTNET_REF);
	__parameters[2] = FwLen;

	// Pre-process parameter: FwOff
	__parameterTypeNames[3] = "System.UInt16&";
	__parameterTypes[3] = (CDOTNET_UINT16 | CDOTNET_REF);
	__parameters[3] = FwOff;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_BOOLEAN;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.Util", 
		0, 
		0, 
		CDOTNET_CALL_METHOD, 
		"ParseIICFile", 
		0, 
		0, 
		4, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (FwBuf__)
		CDotNetDiscardHandle(FwBuf__);
	return __error;
}

int CVIFUNC CyUSB_Util_ParseIICData(
	unsigned char * fData,
	int __fDataLength,
	unsigned char * FwBuf,
	int __FwBufLength,
	unsigned short * FwLen,
	unsigned short * FwOff,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[4];
	unsigned int __parameterTypes[4];
	void * __parameters[4];
	CDotNetHandle fData__ = 0;
	CDotNetHandle FwBuf__ = 0;

	if (__exception)
		*__exception = 0;


	// Pre-process parameter: fData
	if (fData)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			&__fDataLength, 
			fData, 
			&fData__));
	__parameterTypeNames[0] = "System.Byte[]";
	__parameterTypes[0] = (CDOTNET_BYTE | CDOTNET_ARRAY);
	__parameters[0] = &fData__;

	// Pre-process parameter: FwBuf
	if (FwBuf)
		__errChk(CDotNetCreateArray(
			CDOTNET_BYTE, 
			1, 
			0, 
			&__FwBufLength, 
			FwBuf, 
			&FwBuf__));
	__parameterTypeNames[1] = "System.Byte[]";
	__parameterTypes[1] = (CDOTNET_BYTE | CDOTNET_ARRAY);
	__parameters[1] = &FwBuf__;

	// Pre-process parameter: FwLen
	__parameterTypeNames[2] = "System.UInt16&";
	__parameterTypes[2] = (CDOTNET_UINT16 | CDOTNET_REF);
	__parameters[2] = FwLen;

	// Pre-process parameter: FwOff
	__parameterTypeNames[3] = "System.UInt16&";
	__parameterTypes[3] = (CDOTNET_UINT16 | CDOTNET_REF);
	__parameters[3] = FwOff;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.Util", 
		0, 
		0, 
		CDOTNET_CALL_METHOD, 
		"ParseIICData", 
		0, 
		0, 
		4, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		0, 
		0, 
		__exception));


__Error:
	if (fData__)
		CDotNetDiscardHandle(fData__);
	if (FwBuf__)
		CDotNetDiscardHandle(FwBuf__);
	return __error;
}

int CVIFUNC CyUSB_Util_byteStr(
	unsigned short val,
	char ** __returnValue,
	CDotNetHandle * __exception)
{
	int __error = 0;
	char * __parameterTypeNames[1];
	unsigned int __parameterTypes[1];
	void * __parameters[1];
	unsigned int __returnValueTypeId;

	if (__exception)
		*__exception = 0;
	if (__returnValue)
		*__returnValue = 0;


	// Pre-process parameter: val
	__parameterTypeNames[0] = "System.UInt16";
	__parameterTypes[0] = (CDOTNET_UINT16);
	__parameters[0] = &val;

	// Pre-process return value
	__returnValueTypeId = CDOTNET_STRING;

	// Call static member
	__errChk(CDotNetInvokeGenericStaticMember(
		__assemblyHandle, 
		"CyUSB.Util", 
		0, 
		0, 
		CDOTNET_CALL_METHOD, 
		"byteStr", 
		0, 
		0, 
		1, 
		__parameterTypeNames, 
		__parameterTypes, 
		__parameters, 
		&__returnValueTypeId, 
		__returnValue, 
		__exception));


__Error:
	if (__error < 0) {
		_CDotNetGenDisposeScalar(
			__returnValue, 
			CDOTNET_STRING);
	}
	return __error;
}



// Internal functions
static int CVIFUNC CyUSB_HIDP_REPORT_TYPE__Create(
	CyUSB_HIDP_REPORT_TYPE * value,
	CDotNetHandle * handle,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int enumType = CDOTNET_INT32;
	CDotNetAssemblyHandle assembly = 0;

	if (__exception)
		*__exception = 0;

	*handle = 0;

	__errChk(CDotNetLoadAssembly(
		__assemblyName, 
		&assembly));

	__errChk(CDotNetCreateInstance(
		assembly, 
		"CyUSB.HIDP_REPORT_TYPE", 
		handle, 
		1, 
		&enumType, 
		(void **)&value, 
		__exception));


__Error:
	if (assembly)
		CDotNetDiscardAssemblyHandle(assembly);
	return __error;
}

static int CVIFUNC CyUSB_XMODE__Create(
	CyUSB_XMODE * value,
	CDotNetHandle * handle,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int enumType = CDOTNET_INT32;
	CDotNetAssemblyHandle assembly = 0;

	if (__exception)
		*__exception = 0;

	*handle = 0;

	__errChk(CDotNetLoadAssembly(
		__assemblyName, 
		&assembly));

	__errChk(CDotNetCreateInstance(
		assembly, 
		"CyUSB.XMODE", 
		handle, 
		1, 
		&enumType, 
		(void **)&value, 
		__exception));


__Error:
	if (assembly)
		CDotNetDiscardAssemblyHandle(assembly);
	return __error;
}

static int CVIFUNC CyUSB_FX3_FWDWNLOAD_MEDIA_TYPE__Create(
	CyUSB_FX3_FWDWNLOAD_MEDIA_TYPE * value,
	CDotNetHandle * handle,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int enumType = CDOTNET_INT32;
	CDotNetAssemblyHandle assembly = 0;

	if (__exception)
		*__exception = 0;

	*handle = 0;

	__errChk(CDotNetLoadAssembly(
		__assemblyName, 
		&assembly));

	__errChk(CDotNetCreateInstance(
		assembly, 
		"CyUSB.FX3_FWDWNLOAD_MEDIA_TYPE", 
		handle, 
		1, 
		&enumType, 
		(void **)&value, 
		__exception));


__Error:
	if (assembly)
		CDotNetDiscardAssemblyHandle(assembly);
	return __error;
}

static int CVIFUNC CyUSB_FX3_FWDWNLOAD_ERROR_CODE__Create(
	CyUSB_FX3_FWDWNLOAD_ERROR_CODE * value,
	CDotNetHandle * handle,
	CDotNetHandle * __exception)
{
	int __error = 0;
	unsigned int enumType = CDOTNET_INT32;
	CDotNetAssemblyHandle assembly = 0;

	if (__exception)
		*__exception = 0;

	*handle = 0;

	__errChk(CDotNetLoadAssembly(
		__assemblyName, 
		&assembly));

	__errChk(CDotNetCreateInstance(
		assembly, 
		"CyUSB.FX3_FWDWNLOAD_ERROR_CODE", 
		handle, 
		1, 
		&enumType, 
		(void **)&value, 
		__exception));


__Error:
	if (assembly)
		CDotNetDiscardAssemblyHandle(assembly);
	return __error;
}

static void _CDotNetGenDisposeScalar(void * scalar, unsigned int typeId)
{
	if (!*(void **)scalar)
		return;

	typeId &= CDOTNET_BASIC_TYPE_MASK;
	if (typeId == CDOTNET_STRING) {
		CDotNetFreeMemory(*(char **)scalar);
		*(char **)scalar = 0;
	}
	else if (typeId == CDOTNET_OBJECT || typeId == CDOTNET_STRUCT) {
		CDotNetDiscardHandle(*(CDotNetHandle *)scalar);
		*(CDotNetHandle *)scalar = 0;
	}
}

static void CVIFUNC_C _CDotNetGenDisposeArray(void * array, unsigned int typeId, int nDims, ...)
{
	int i, totalLength = 1;
	va_list list;

	if (!*(void **)array)
		return;

	va_start(list, nDims);
	for (i = 0; i < nDims; ++i) {
		int * lenPtr = va_arg(list, int*);

		totalLength *= *lenPtr;
		*lenPtr = 0;
	}
	va_end(list);

	typeId &= CDOTNET_BASIC_TYPE_MASK;
	if (typeId == CDOTNET_STRING)
		while (--totalLength >= 0)
			CDotNetFreeMemory((*(char ***)array)[totalLength]);
	else if (typeId > CDOTNET_ENUM)
		while (--totalLength >= 0)
			CDotNetDiscardHandle((*(CDotNetHandle **)array)[totalLength]);

	CDotNetFreeMemory(*(void**)array);
	*(void**)array = 0;
}

