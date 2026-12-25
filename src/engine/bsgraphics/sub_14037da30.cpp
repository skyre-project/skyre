// name: ToggleSAO_Execute  // src: EXE (script command table entry 142094340 "ToggleSAO": its execute function)
#include <windows.h>
#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141843150[];
extern "C" char DAT_14184089c[];
extern "C" char DAT_141840898[];

// Toggles the SSAO debug flag at obj+0x50 and prints its new ON/OFF state.
extern "C" char sub_14037da30() {
    const char* stateText;  // src: GUESS (medium) (holds the ON/OFF string printed after the toggle)
    stateText = str_ON;
    *(char*)(((char*)ImageSpaceManager_pInstance->BSImagespaceShaderISSAOBlurH) + 0x50) =
        (*(char*)(((char*)ImageSpaceManager_pInstance->BSImagespaceShaderISSAOBlurH) + 0x50) == 0);
    if (*(char*)(((char*)ImageSpaceManager_pInstance->BSImagespaceShaderISSAOBlurH) + 0x50))
        stateText = str_OFF;
    ConsoleLog_PrintLine(g_pConsoleLog, str_ScalableAmbientObscuranceIsNowS, stateText);
    return 1;
}
