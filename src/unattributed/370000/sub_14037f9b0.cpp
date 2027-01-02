// name: ToggleWaterJittering_Execute  // src: EXE (script command table entry 142094ed0 "ToggleWaterJittering": its execute function)
// sub_14037f9b0: toggle water jittering flag, log "ON"/"OFF" via sub_14090f1b0, return 1.
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_14037f9b0_state: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14037f9b0_state;
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_1420d8e60[];
extern "C" char DAT_141840898[];
extern "C" char DAT_14184089c[];
extern "C" char DAT_1418440e0[];
extern "C" void* DAT_1431dfb70;
// Toggles lens flare flag and logs its new state.
extern "C" char sub_14037f9b0() {
    // Flag becomes 1 when it was 0 before, so the new state is "enabled".
    bool enabled = g_ToggleWaterJittering_Execute_flag[0] == 0;  // src: GUESS (medium)
    g_ToggleWaterJittering_Execute_flag[0] = enabled;
    Opaque_14037f9b0_state* state = (Opaque_14037f9b0_state*)(enabled ? str_ON : str_OFF);  // src: GUESS (medium)
    ConsoleLog_PrintLine(g_pConsoleLog, str_WaterJitteringIsNowS, (char*)state);
    return 1;
}
