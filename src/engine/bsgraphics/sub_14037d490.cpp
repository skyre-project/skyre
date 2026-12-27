// name: ToggleFog_Execute  // src: EXE (script command table entry 142093df0 "ToggleFog": its execute function)
// sub_14037d490: toggles fog debug flag, prints " Fog : %s" ON/OFF via sub_14090f1b0, returns 1
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_14343639b;
extern "C" char DAT_141840898[];
extern "C" char DAT_14184089c[];
extern "C" char DAT_1418437d8[];
extern "C" void* DAT_1431dfb70;

// body: MUDCRAB (unmapped/support/FreeFunction_37d490.cpp)
extern "C" char sub_14037d490() {
    // Flip the flag, then log the state it was switched to.
    bool enabled = !g_ToggleFog_Execute_flag;  // src: GUESS (high)
    g_ToggleFog_Execute_flag = enabled;
    ConsoleLog_PrintLine(g_pConsoleLog, str_FogS, enabled ? str_ON : str_OFF);
    return 1;
}
