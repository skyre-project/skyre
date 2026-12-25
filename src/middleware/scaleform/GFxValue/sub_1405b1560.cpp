// name: ModManagerMenu_OnLoginDone  // src: GUESS (confidence: medium) (shows "Waiting for data...", calls OnLoginSuccess in the movie and sets the next pending flag)
// Sets the "Waiting for data" status and calls sub_140cf6160 with OnLoginSuccess; tail-calls sub_140570260.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void ContentMenu_ShowSpinner(char* a, char* b);  // 140570330
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void sub_140570260(char* a, char* b);

extern "C" char DAT_143211220[];
extern "C" void* DAT_1432111b0;
extern "C" char* DAT_1432111c0;
extern "C" unsigned int DAT_1432111b8;

extern "C" void sub_1405b1560() {
    ContentMenu_ShowSpinner(g_ContentMenu, "$Waiting for data...");
    GFxValue_ObjectInterface_Invoke((void**)g_ModManagerMenu_Call_pGFxVal, g_ModManagerMenu_Call_ptr, 0, "OnLoginSuccess", 0, 0,
                                    (g_ModManagerMenu_Call_int_2 & 0x8f) == 8);
    return sub_140570260(g_ContentMenu, (char*)2);
}
