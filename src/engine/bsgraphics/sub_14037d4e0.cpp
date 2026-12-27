// name: ToggleHDR_Execute  // src: EXE (script command table entry 142093e40 "ToggleHDR": its execute function)
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_1420d75e4;
extern "C" char DAT_141840898[];
extern "C" char DAT_14184089c[];
extern "C" char DAT_1418437e8[];
extern "C" void* DAT_1431dfb70;

// body: MUDCRAB (unmapped/support/FreeFunction_37d4e0.cpp)
extern "C" bool sub_14037d4e0() {
    bool toggled = !g_ToggleHDR_Execute_flag;  // src: GUESS (medium)
    g_ToggleHDR_Execute_flag = toggled;
    ConsoleLog_PrintLine(g_pConsoleLog, str_HDRS, toggled ? str_ON : str_OFF);
    return true;
}
