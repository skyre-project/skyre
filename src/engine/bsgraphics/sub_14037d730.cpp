// name: ToggleBCS_Execute  // src: EXE (script command table entry 1420940c0 "ToggleBCS": its execute function)
#include <windows.h>
#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" void* DAT_1431dfb70;

extern "C" char sub_14037d730() {
    char* blurState = ((char*)ImageSpaceManager_pInstance->BSImagespaceShaderISVolumetricLightingBlurHCS);  // src: GUESS (medium)
    // Flip the blur-enabled flag at +0x40 of the state object.
    blurState[0x40] = (blurState[0x40] == 0);
    const char* stateText = "ON";  // src: GUESS (medium)
    // State is re-read from the global before the print, so the text reflects the stored flag.
    if (!(*(char*)(((char*)ImageSpaceManager_pInstance->BSImagespaceShaderISVolumetricLightingBlurHCS) + 0x40)))
        stateText = "OFF";
    ConsoleLog_PrintLine(g_pConsoleLog, " BlurCS is now %s", stateText);
    return 1;
}
