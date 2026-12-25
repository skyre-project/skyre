// name: ModManagerMenu_StartLogin  // src: GUESS (confidence: medium) (starts the login with sub_1405b1560 as its callback)
#include "global_names.h"  // global names
extern "C" char DAT_1418f4c58[];
extern "C" char DAT_143211220[];
extern "C" void ModManagerMenu_OnLoginDone();  // 1405b1560
extern "C" long long ContentMenu_StartLogin(void* a, void* b);  // 14056ffd0

extern "C" long long sub_1405b1510() {
    void* v1[9];
    v1[0] = std_void_BSPlatform_BNetResult_vftable;
    v1[1] = (void*)ModManagerMenu_OnLoginDone;
    v1[7] = v1;
    return ContentMenu_StartLogin(g_ContentMenu, v1);
}
