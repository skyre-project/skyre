#include "types/ImageSpaceManager.h"
#include "global_names.h"  // global names
// name: FunctionToggleVolumetricLighting_Execute  // src: EXE (script command table entry 1420936c0 "FunctionToggleVolumetricLighting": its execute function)
// sub_14037bf90: toggle volumetric lighting flag, update state object, log "enabled"/"disabled", return 1
extern "C" char DAT_143435f44;
extern "C" char DAT_1434364c9;
extern "C" ImageSpaceManager* DAT_1433d40a0;  // class: ImageSpaceManager (te: EVID1: alloc 0x220 + ctor 0x1414ed370 stored here; COMMONLIB ImageSpaceManager::GetSingleton, sizeof 0x220)
extern "C" void* DAT_1431dfb70;
extern "C" char str_141842808[];
extern "C" char str_141842800[];
extern "C" char str_141842830[];
extern "C" void ConsoleLog_PrintLine(void* logTarget /* src: GUESS (low) */, void* format /* src: GUESS (low) */, ...);  // 14090f1b0

extern "C" char sub_14037bf90() {
    void* stateText = str_141842808;  // src: GUESS (medium) default "disabled" label
    bool volumetricEnabled = g_FunctionToggleVolumetricLighting_Execute_7bf90_flag == 0;  // src: GUESS (medium) toggled flag
    g_FunctionToggleVolumetricLighting_Execute_7bf90_flag = volumetricEnabled;
    if (volumetricEnabled)
        stateText = str_141842800;
    // Mirror the new flag into the render state object (offset 0x170 -> +8).
    *(char*)(((char*)ImageSpaceManager_pInstance->BSImagespaceShaderISApplyVolumetricLighting) + 8) = volumetricEnabled;
    g_FunctionToggleVolumetricLighting_Execute_7bf90_flag_2 = 0;
    ConsoleLog_PrintLine(g_pConsoleLog, str_VolumetricLightingS, stateText);
    return 1;
}
