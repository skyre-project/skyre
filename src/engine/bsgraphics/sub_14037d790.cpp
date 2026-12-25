// name: ToggleCLFVL_Execute  // src: EXE (script command table entry 142094110 "ToggleCLFVL": its execute function)
// Toggles the CompositeLensFlareVolumetricLighting flag and logs its new state; returns true.
#include <windows.h>
#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names

extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" void* DAT_1431dfb70;
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char sub_14037d790() {
    const char* stateText = "OFF";  // src: GUESS (medium) (string shown in log message)
    // flag byte at +0x18 of the sub-object stored at +0x190 of the renderer state
    *((char*)(*(char**)&ImageSpaceManager_pInstance->BSImagespaceShaderISCompositeVolumetricLighting) + 0x18) =
        *((char*)(*(char**)&ImageSpaceManager_pInstance->BSImagespaceShaderISCompositeVolumetricLighting) + 0x18) == 0;
    if (*((char*)(*(char**)&ImageSpaceManager_pInstance->BSImagespaceShaderISCompositeVolumetricLighting) + 0x18))
        stateText = "ON";
    ConsoleLog_PrintLine(g_pConsoleLog, " CompositeLensFlareVolumetricLighting is now %s", stateText);
    return 1;
}
