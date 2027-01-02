#include "types/ImageSpaceManager.h"
#include "types/BSImagespaceShader.h"
#include "global_names.h"  // global names
// name: ToggleBC_Execute  // src: EXE (script command table entry 142094020 "ToggleBC": its execute function)
// sub_14037d670: toggles BasicCopy flag byte, logs its new ON/OFF state, returns true.

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" void* DAT_1431dfb70;

extern "C" char sub_14037d670() {
    BSImagespaceShader* flagOwner = ImageSpaceManager_pInstance->BSImagespaceShaderISBasicCopy;  // src: GUESS (low)
    (*(char*)&flagOwner->_refCount) = ((*(char*)&flagOwner->_refCount) == 0);
    flagOwner = ImageSpaceManager_pInstance->BSImagespaceShaderISBasicCopy;
    const char* stateText = (*(char*)&flagOwner->_refCount) ? "ON" : "OFF";  // src: GUESS (medium)
    ConsoleLog_PrintLine(g_pConsoleLog, " BasicCopy is now %s", stateText);
    return 1;
}
