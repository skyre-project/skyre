// name: FunctionToggleVolumetricLightingTemporalAccumulation_Execute  // src: EXE (script command table entry 142093710 "FunctionToggleVolumetricLightingTemporalAccumulation": its execute function)
// sub_14037c060: toggles volumetric-lighting temporal accumulation flag and logs its new state; returns 1.
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_1420d7200;
extern "C" char DAT_141842800[];
extern "C" char DAT_141842808[];
extern "C" char DAT_1418428d0[];
extern "C" void* DAT_1431dfb70;

// body: MUDCRAB (unmapped/support/FreeFunction_37c060.cpp)
extern "C" bool sub_14037c060() {
    bool enabled = !bVolumetricLightingEnableTemporalAccumulation_Display;  // src: GUESS (high)
    bVolumetricLightingEnableTemporalAccumulation_Display = enabled;
    ConsoleLog_PrintLine(g_pConsoleLog, str_VolumetricLightingTemporalAccumulationS, enabled ? str_enabled : str_disabled);
    return true;
}
