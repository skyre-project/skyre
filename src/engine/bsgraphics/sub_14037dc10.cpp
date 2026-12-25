#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names
// name: ToggleTAA_Execute  // src: EXE (script command table entry 1420944d0 "ToggleTAA": its execute function)
// sub_14037dc10: toggle TemporalAA flag byte at [[g]+0x1f0]+0x18 and print its ON/OFF state; returns 1
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_1418431e0[];
extern "C" char DAT_14184089c[];
extern "C" char DAT_141840898[];

extern "C" char sub_14037dc10() {
    const char* stateText;  // src: GUESS (medium) holds the "ON"/"OFF" string for the printed state
    stateText = str_OFF;
    // flip the flag byte, then pick the label matching its new value
    *(char*)(((char*)ImageSpaceManager_pInstance->BSImagespaceShaderISTemporalAA) + 0x18) =
        (*(char*)(((char*)ImageSpaceManager_pInstance->BSImagespaceShaderISTemporalAA) + 0x18) == 0);
    if (*(char*)(((char*)ImageSpaceManager_pInstance->BSImagespaceShaderISTemporalAA) + 0x18))
        stateText = str_ON;
    ConsoleLog_PrintLine(g_pConsoleLog, str_TemporalAAIsNowS, (void*)stateText);
    return 1;
}
