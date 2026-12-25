// name: ToggleLensFlare_Execute  // src: EXE (script command table entry 14208db80 "ToggleLensFlare": its execute function)
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_14036e8f0_state: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14036e8f0_state;
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_1420d6eb8[];
extern "C" char DAT_141840898[];
extern "C" char DAT_14184089c[];
extern "C" char DAT_1418408a0[];
extern "C" void* DAT_1431dfb70;
// Toggles lens flare flag and logs its new state.
extern "C" char sub_14036e8f0() {
    // Flag becomes 1 when it was 0 before, so the new state is "enabled".
    bool enabled = bLensFlare_ImageSpace[0] == 0;  // src: GUESS (medium)
    bLensFlare_ImageSpace[0] = enabled;
    Opaque_14036e8f0_state* state = (Opaque_14036e8f0_state*)(enabled ? str_ON : str_OFF);  // src: GUESS (medium)
    ConsoleLog_PrintLine(g_pConsoleLog, str_LensFlareIsS, (char*)state);
    return 1;
}
