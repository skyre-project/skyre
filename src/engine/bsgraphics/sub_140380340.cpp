#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names
// name: TogglePostponeBlurryEffect_Execute  // src: EXE (script command table entry 1420951a0 "TogglePostponeBlurryEffect": its execute function)
// sub_140380340: toggle "Postpone blurry effect" flag at obj+0x210 and print its ON/OFF state.
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" void* DAT_1431dfb70;

extern "C" char sub_140380340() {
    const char* stateText;  // src: GUESS (high) (ON/OFF label printed below)
    stateText = "OFF";
    *((char*)&ImageSpaceManager_pInstance->usesLDR) = *((char*)&ImageSpaceManager_pInstance->usesLDR) == 0;
    if (*((char*)&ImageSpaceManager_pInstance->usesLDR))
        stateText = "ON";
    ConsoleLog_PrintLine(g_pConsoleLog, " Postpone blurry effect is now %s", stateText);
    return 1;
}
