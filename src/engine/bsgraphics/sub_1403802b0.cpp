// name: ToggleEarlyZ_Execute  // src: EXE (script command table entry 142095100 "ToggleEarlyZ": its execute function)
// sub_1403802b0: toggle Early Z flag, log "Early Z is now ON/OFF", return 1
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_143336405;
extern "C" void* DAT_1431dfb70;
extern "C" char str_141840898[];
extern "C" char str_14184089c[];
extern "C" char str_141844120[];

extern "C" char sub_1403802b0() {
    const char* stateText = str_14184089c;  // src: GUESS (medium)
    bool wasEnabled = g_ToggleEarlyZ_Execute_flag != 0;  // src: GUESS (high)
    g_ToggleEarlyZ_Execute_flag = g_ToggleEarlyZ_Execute_flag == 0;
    if (wasEnabled)
        stateText = str_141840898;
    ConsoleLog_PrintLine(g_pConsoleLog, str_EarlyZIsNowS, stateText);
    return 1;
}
