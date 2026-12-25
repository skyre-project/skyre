// name: FunctionToggleVolumetricLightingTemporalAccumulation_Execute  // src: EXE (script command table entry 142093710 "FunctionToggleVolumetricLightingTemporalAccumulation": its execute function)
// sub_14037c060: toggles volumetric-lighting temporal accumulation flag and logs its new state; returns 1.
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_1420d7200;
extern "C" char DAT_141842800[];
extern "C" char DAT_141842808[];
extern "C" char DAT_1418428d0[];
extern "C" void* DAT_1431dfb70;

extern "C" char sub_14037c060() {
    bool wasEnabled = bVolumetricLightingEnableTemporalAccumulation_Display != 0;  // src: GUESS (high) (previous flag value selects the log label)
    bVolumetricLightingEnableTemporalAccumulation_Display = bVolumetricLightingEnableTemporalAccumulation_Display == 0;
    // Label is for the state being switched to: previously on means the new state is off.
    const char* newStateLabel = wasEnabled ? str_disabled : str_enabled;  // src: GUESS (medium) (label string for the new flag state)
    ConsoleLog_PrintLine(g_pConsoleLog, str_VolumetricLightingTemporalAccumulationS, newStateLabel);
    return 1;
}
