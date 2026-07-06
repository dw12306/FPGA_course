/**************************************************************************/
/* LabWindows/CVI User Interface Resource (UIR) Include File              */
/* Copyright (c) National Instruments 2013. All Rights Reserved.          */
/*                                                                        */
/* WARNING: Do not add to, delete from, or otherwise modify the contents  */
/*          of this include file.                                         */
/**************************************************************************/

#include <userint.h>

#ifdef __cplusplus
    extern "C" {
#endif

     /* Panels and Controls: */

#define  PANEL                            1       /* callback function: panelcb */
#define  PANEL_TAB                        2       /* control type: tab, callback function: (none) */

     /* tab page panel controls */
#define  TABPANEL_2_AD9783                2       /* control type: table, callback function: (none) */
#define  TABPANEL_2_COMMANDBUTTON         3       /* control type: command, callback function: modify_AD9783 */
#define  TABPANEL_2_AD9783_read           4       /* control type: command, callback function: read_AD9783 */
#define  TABPANEL_2_COMMANDBUTTON_2       5       /* control type: command, callback function: Save_AD9783 */
#define  TABPANEL_2_COMMANDBUTTON_3       6       /* control type: command, callback function: Load_AD9783 */

     /* tab page panel controls */
#define  TABPANEL_3_ads4249               2       /* control type: table, callback function: (none) */
#define  TABPANEL_3_COMMANDBUTTON_2       3       /* control type: command, callback function: modify_ads4249 */
#define  TABPANEL_3_ads4249_read          4       /* control type: command, callback function: read_ads4249 */
#define  TABPANEL_3_COMMANDBUTTON_3       5       /* control type: command, callback function: Save_ads4249 */
#define  TABPANEL_3_COMMANDBUTTON_4       6       /* control type: command, callback function: Load_ads4249 */

     /* tab page panel controls */
#define  TABPANEL_4_COMMANDBUTTON_3       2       /* control type: command, callback function: modify_lmk04800 */
#define  TABPANEL_4_lmk04800              3       /* control type: table, callback function: (none) */
#define  TABPANEL_4_lmk04800_read         4       /* control type: command, callback function: read_lmk04800 */
#define  TABPANEL_4_COMMANDBUTTON_2       5       /* control type: command, callback function: Save_lmk04800 */
#define  TABPANEL_4_COMMANDBUTTON_4       6       /* control type: command, callback function: Load_lmk04800 */


     /* Menu Bars, Menus, and Menu Items: */

#define  MENUBAR                          1
#define  MENUBAR_MENU1_3                  2       /* callback function: device_check */
#define  MENUBAR_MENU1                    3       /* callback function: downl_ram */
#define  MENUBAR_MENU1_2                  4       /* callback function: EXIT */

#define  MENUBAR_2                        2
#define  MENUBAR_2_MENU1                  2


     /* Callback Prototypes: */

void CVICALLBACK device_check(int menubar, int menuItem, void *callbackData, int panel);
void CVICALLBACK downl_ram(int menubar, int menuItem, void *callbackData, int panel);
void CVICALLBACK EXIT(int menubar, int menuItem, void *callbackData, int panel);
int  CVICALLBACK Load_AD9783(int panel, int control, int event, void *callbackData, int eventData1, int eventData2);
int  CVICALLBACK Load_ads4249(int panel, int control, int event, void *callbackData, int eventData1, int eventData2);
int  CVICALLBACK Load_lmk04800(int panel, int control, int event, void *callbackData, int eventData1, int eventData2);
int  CVICALLBACK modify_AD9783(int panel, int control, int event, void *callbackData, int eventData1, int eventData2);
int  CVICALLBACK modify_ads4249(int panel, int control, int event, void *callbackData, int eventData1, int eventData2);
int  CVICALLBACK modify_lmk04800(int panel, int control, int event, void *callbackData, int eventData1, int eventData2);
int  CVICALLBACK panelcb(int panel, int event, void *callbackData, int eventData1, int eventData2);
int  CVICALLBACK read_AD9783(int panel, int control, int event, void *callbackData, int eventData1, int eventData2);
int  CVICALLBACK read_ads4249(int panel, int control, int event, void *callbackData, int eventData1, int eventData2);
int  CVICALLBACK read_lmk04800(int panel, int control, int event, void *callbackData, int eventData1, int eventData2);
int  CVICALLBACK Save_AD9783(int panel, int control, int event, void *callbackData, int eventData1, int eventData2);
int  CVICALLBACK Save_ads4249(int panel, int control, int event, void *callbackData, int eventData1, int eventData2);
int  CVICALLBACK Save_lmk04800(int panel, int control, int event, void *callbackData, int eventData1, int eventData2);


#ifdef __cplusplus
    }
#endif
