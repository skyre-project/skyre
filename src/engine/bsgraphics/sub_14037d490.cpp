// name: ToggleFog_Execute  // src: EXE (script command table entry 142093df0 "ToggleFog": its execute function)
// sub_14037d490: toggles fog debug flag, prints " Fog : %s" ON/OFF via sub_14090f1b0, returns 1
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_14343639b;
extern "C" char DAT_141840898[];
extern "C" char DAT_14184089c[];
extern "C" char DAT_1418437d8[];
extern "C" void* DAT_1431dfb70;

extern "C" char sub_14037d490() {
    const char* stateText = str_OFF;  // src: GUESS (medium)
    bool wasEnabled = g_ToggleFog_Execute_flag != 0;  // src: GUESS (high)
    // Flip the flag, then log the state it was switched to.
    g_ToggleFog_Execute_flag = g_ToggleFog_Execute_flag == 0;
    if (!wasEnabled)
        stateText = str_ON;
    ConsoleLog_PrintLine(g_pConsoleLog, str_FogS, stateText);
    return 1;
}
