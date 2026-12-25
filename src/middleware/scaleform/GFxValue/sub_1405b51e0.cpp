// name: ModManagerMenu_CloseWhenIdle  // src: GUESS (confidence: medium) (closes the manager when nothing is waiting, else shows "Waiting for data..." and marks the close)
// sub_1405b51e0: returns 1 after sub_1405b5240 if data flags clear; else logs "$Waiting for data..." and returns 0.
#include "global_names.h"  // global names
extern "C" void ModManagerMenu_Close();  // 1405b5240
extern "C" void sub_140570260(char* a, char* b);
extern "C" void ContentMenu_ShowSpinner(char* a, char* b);  // 140570330
extern "C" char DAT_143230522[];
extern "C" char DAT_14321131d[];
extern "C" char DAT_143211220[];
extern "C" char DAT_1418eed58[];

extern "C" char sub_1405b51e0() {
    if ((!g_MainInitializeAfterDataLoad_flag[0] && g_ModManagerMenu_DeleteObject_byte[1]) || g_ModManagerMenu_DeleteObject_byte[0]) {
        ContentMenu_ShowSpinner(g_ContentMenu, str_WaitingForData);
        sub_140570260(g_ContentMenu, (char*)4);
        return 0;
    } else {
        ModManagerMenu_Close();
        return 1;
    }
}
