// name: ToggleHDR_Execute  // src: EXE (script command table entry 142093e40 "ToggleHDR": its execute function)
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_1420d75e4;
extern "C" char DAT_141840898[];
extern "C" char DAT_14184089c[];
extern "C" char DAT_1418437e8[];
extern "C" void* DAT_1431dfb70;

extern "C" char sub_14037d4e0() {
    const char* label = str_OFF;  // src: GUESS (low)
    char toggled = (g_ToggleHDR_Execute_flag == 0);  // src: GUESS (medium)
    g_ToggleHDR_Execute_flag = toggled;
    // pick the alternate string when the flag was just turned on
    if (toggled)
        label = str_ON;
    ConsoleLog_PrintLine(g_pConsoleLog, str_HDRS, label);
    return 1;
}
