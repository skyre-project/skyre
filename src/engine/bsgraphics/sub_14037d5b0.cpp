#include "types/ImageSpaceManager.h"
#include "types/BSImagespaceShader.h"
#include "global_names.h"  // global names
// name: ToggleAR_Execute  // src: EXE (script command table entry 142093f80 "ToggleAR": its execute function)
// Toggles the ApplyReflections flag and logs its new ON/OFF state via sub_14090f1b0.

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141842fd8[];
extern "C" char DAT_141840898[];
extern "C" char DAT_14184089c[];

extern "C" char sub_14037d5b0() {
    const char* stateLabel = str_OFF;  // src: GUESS (medium)
    BSImagespaceShader* flagBlock = ImageSpaceManager_pInstance->BSImagespaceShaderApplyReflections;  // src: GUESS (low)
    (*(char*)&flagBlock->_refCount) = ((*(char*)&flagBlock->_refCount) == 0);
    flagBlock = ImageSpaceManager_pInstance->BSImagespaceShaderApplyReflections;
    // Pick the ON label when the flag is now non-zero.
    if ((*(char*)&flagBlock->_refCount) != 0)
        stateLabel = str_ON;
    ConsoleLog_PrintLine(g_pConsoleLog, str_ApplyReflectionsIsNowS, stateLabel);
    return 1;
}
