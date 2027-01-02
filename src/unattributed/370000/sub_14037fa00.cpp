// name: ToggleAlphaEffectJittering_Execute  // src: EXE (script command table entry 142094f20 "ToggleAlphaEffectJittering": its execute function)
// sub_14037fa00: toggles effect-jitter flag and logs its new state via sub_14090f1b0; returns 1.
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_14037fa00_state: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14037fa00_state;
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_1420d6d10[];
extern "C" char DAT_141840898[];
extern "C" char DAT_14184089c[];
extern "C" char DAT_141844100[];
extern "C" void* DAT_1431dfb70;
// Toggles lens flare flag and logs its new state.
extern "C" char sub_14037fa00() {
    // Flag becomes 1 when it was 0 before, so the new state is "enabled".
    bool enabled = g_ToggleAlphaEffectJittering_Execute_flag[0] == 0;  // src: GUESS (medium)
    g_ToggleAlphaEffectJittering_Execute_flag[0] = enabled;
    Opaque_14037fa00_state* state = (Opaque_14037fa00_state*)(enabled ? str_ON : str_OFF);  // src: GUESS (medium)
    ConsoleLog_PrintLine(g_pConsoleLog, str_EffectJitteringIsNowS, (char*)state);
    return 1;
}
