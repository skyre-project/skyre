#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names
// name: ToggleSC_Execute  // src: EXE (script command table entry 142094430 "ToggleSC": its execute function)
// SimpleColor debug toggle: flips flag at +0x10 of *(game+0x1e0), prints ON/OFF, returns true.
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" void* DAT_1431dfb70;

extern "C" char sub_14037db50() {
    const char* stateText = "OFF";  // src: GUESS (high) (string shown as ON/OFF in the comment)
    *(char*)(((char*)ImageSpaceManager_pInstance->BSImagespaceShaderISSimpleColor) + 0x10) =
        (*(char*)(((char*)ImageSpaceManager_pInstance->BSImagespaceShaderISSimpleColor) + 0x10) == 0);
    if (*(char*)(((char*)ImageSpaceManager_pInstance->BSImagespaceShaderISSimpleColor) + 0x10))
        stateText = "ON";
    ConsoleLog_PrintLine(g_pConsoleLog, " SimpleColor is now %s", stateText);
    return 1;
}
