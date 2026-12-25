// name: ToggleR_Execute  // src: EXE (script command table entry 1420942f0 "ToggleR": its execute function)
// sub_14037d9d0: toggle reflections flag at [[DAT_1433d40a0+0x1c0]+0x10], print ON/OFF status, return 1.
#include <windows.h>
#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141843138[];
extern "C" char DAT_14184089c[];
extern "C" char DAT_141840898[];

extern "C" char sub_14037d9d0() {
    const char* statusText = str_OFF;  // src: GUESS (medium) ON/OFF label chosen below
    *(unsigned char*)(((char*)ImageSpaceManager_pInstance->BSImagespaceShaderReflectionsRayTracing) + 0x10) =
        *(unsigned char*)(((char*)ImageSpaceManager_pInstance->BSImagespaceShaderReflectionsRayTracing) + 0x10) == 0;
    if (*(unsigned char*)(((char*)ImageSpaceManager_pInstance->BSImagespaceShaderReflectionsRayTracing) + 0x10))
        statusText = str_ON;
    ConsoleLog_PrintLine(g_pConsoleLog, str_ReflectionsIsNowS, statusText);
    return 1;
}
