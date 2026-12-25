// name: ToggleIL_Execute  // src: EXE (script command table entry 1420943e0 "ToggleIL": its execute function)
// Toggles IndirectLighting flag and logs its new state; returns 1.
#include <windows.h>
#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141843190[];
extern "C" char DAT_14184089c[];
extern "C" char DAT_141840898[];

extern "C" char sub_14037daf0() {
    const char* stateText = str_OFF;  // src: GUESS (medium) (log text chosen by flag state)
    // Flip the byte flag at +0x10 of the subobject at renderer +0x1d8.
    *((char*)(*(char**)&ImageSpaceManager_pInstance->BSImagespaceShaderISSILComposite) + 0x10) =
        (*((char*)(*(char**)&ImageSpaceManager_pInstance->BSImagespaceShaderISSILComposite) + 0x10) == 0);
    if (*((char*)(*(char**)&ImageSpaceManager_pInstance->BSImagespaceShaderISSILComposite) + 0x10))
        stateText = str_ON;
    ConsoleLog_PrintLine(g_pConsoleLog, str_IndirectLightingIsNowS, stateText);
    return 1;
}
