#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names
// name: ToggleIBLF_Execute  // src: EXE (script command table entry 142094070 "ToggleIBLF": its execute function)
// sub_14037d6d0: toggles IBLensFlares flag at singleton+0x180+0x30 and prints its ON/OFF state.
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" void* DAT_1431dfb70;
extern "C" char str_14184089c[];
extern "C" char str_141840898[];
extern "C" char str_141843038[];

extern "C" char sub_14037d6d0() {
    const char* stateText;  // src: GUESS (medium) ON/OFF label chosen from the flag
    // Flip the flag, then log the new state.
    *(char*)(((char*)ImageSpaceManager_pInstance->BSImagespaceShaderISBlur) + 0x30) =
        *(char*)(((char*)ImageSpaceManager_pInstance->BSImagespaceShaderISBlur) + 0x30) == 0;
    stateText = *(char*)(((char*)ImageSpaceManager_pInstance->BSImagespaceShaderISBlur) + 0x30) ? str_141840898 : str_14184089c;
    ConsoleLog_PrintLine(g_pConsoleLog, str_IBLensFlaresIsNowS, stateText);
    return 1;
}
