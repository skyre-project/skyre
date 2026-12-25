#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names
// name: ToggleCSRCS_Execute  // src: EXE (script command table entry 142094160 "ToggleCSRCS": its execute function)
// sub_14037d7f0: toggles CopySubRegionCS flag and logs its new ON/OFF state; returns 1.
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_14184089c[];
extern "C" char DAT_141840898[];
extern "C" char DAT_141843098[];

extern "C" char sub_14037d7f0() {
    // default label is the "off" string; switched to "on" when the flag is set
    const char* stateText = str_OFF;  // src: GUESS (medium)
    // flip the flag byte at +8 of the sub-object at +0x198 (no header type available for it)
    *((char*)(*(char**)&ImageSpaceManager_pInstance->BSImagespaceShaderISCopySubRegionCS) + 8) =
        *((char*)(*(char**)&ImageSpaceManager_pInstance->BSImagespaceShaderISCopySubRegionCS) + 8) == 0;
    if (*((char*)(*(char**)&ImageSpaceManager_pInstance->BSImagespaceShaderISCopySubRegionCS) + 8))
        stateText = str_ON;
    ConsoleLog_PrintLine(g_pConsoleLog, str_CopySubRegionCSIsNowS, stateText);
    return 1;
}
