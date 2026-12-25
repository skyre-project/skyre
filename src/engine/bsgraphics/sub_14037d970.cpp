#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names
// name: TogglePNCS_Execute  // src: EXE (script command table entry 1420942a0 "TogglePNCS": its execute function)
// sub_14037d970: toggle PerlinNoiseCS flag byte and log its new ON/OFF state; returns 1.
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" void* DAT_1431dfb70;

extern "C" char sub_14037d970() {
    const char* stateText = "OFF";  // src: GUESS (high) (string is printed as the new state)
    *(char*)(((char*)ImageSpaceManager_pInstance->BSImagespaceShaderISPerlinNoiseCS) + 0x10) =
        *(char*)(((char*)ImageSpaceManager_pInstance->BSImagespaceShaderISPerlinNoiseCS) + 0x10) == 0;
    if (*(char*)(((char*)ImageSpaceManager_pInstance->BSImagespaceShaderISPerlinNoiseCS) + 0x10))
        stateText = "ON";
    ConsoleLog_PrintLine(g_pConsoleLog, " PerlinNoiseCS is now %s", stateText);
    return 1;
}
