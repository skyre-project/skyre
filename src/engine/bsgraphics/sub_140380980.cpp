#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names
// name: ToggleTAAWaterBlending_Execute  // src: EXE (script command table entry 142095290 "ToggleTAAWaterBlending": its execute function)
// sub_140380980: toggle TAA water blending flag and log its new state; returns 1.
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" void* DAT_1431dfb70;

// body: MUDCRAB (leaves/GlobalToggleHandler.cpp)
extern "C" char sub_140380980() {
    // flip the blending flag, then pick the label for the new value
    *(char*)(((char*)ImageSpaceManager_pInstance->BSImagespaceShaderISTemporalAA) + 0x3c) =
        (*(char*)(((char*)ImageSpaceManager_pInstance->BSImagespaceShaderISTemporalAA) + 0x3c) == 0);
    const char* stateText = *(char*)(((char*)ImageSpaceManager_pInstance->BSImagespaceShaderISTemporalAA) + 0x3c) ? "ON" : "OFF";  // src: GUESS (high)
    ConsoleLog_PrintLine(g_pConsoleLog, " TAA water blending is now %s", stateText);
    return 1;
}
