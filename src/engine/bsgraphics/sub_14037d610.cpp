#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names
// name: ToggleAVL_Execute  // src: EXE (script command table entry 142093fd0 "ToggleAVL": its execute function)
// Toggles volumetric lighting flag and prints its new state; always returns 1.
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" void* DAT_1431dfb70;
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char sub_14037d610() {
    *(unsigned char*)(((char*)ImageSpaceManager_pInstance->BSImagespaceShaderISApplyVolumetricLighting) + 8) =
        *(unsigned char*)(((char*)ImageSpaceManager_pInstance->BSImagespaceShaderISApplyVolumetricLighting) + 8) == 0;
    const char* stateText = "ON";  // src: GUESS (high) (selects ON/OFF label from flag)
    if (!(*(unsigned char*)(((char*)ImageSpaceManager_pInstance->BSImagespaceShaderISApplyVolumetricLighting) + 8)))
        stateText = "OFF";
    ConsoleLog_PrintLine(g_pConsoleLog, " ApplyVolumetricLighting is now %s", stateText);
    return 1;
}
