// name: ToggleDepthShift_Execute  // src: EXE (script command table entry 142095150 "ToggleDepthShift": its execute function)
// sub_140380300: toggle depth-shifting flag, log the matching message, return true.
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_1420d72c0;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141844138[];
extern "C" char DAT_141844158[];

extern "C" char sub_140380300() {
    const char* message = str_WeNowPerformDepthShifting;  // src: GUESS (medium) log text for the flag-set case
    char enabled = (g_ToggleDepthShift_Execute_flag == 0);  // src: GUESS (medium) new state after toggling the flag
    g_ToggleDepthShift_Execute_flag = enabled;
    // Flag now off: switch to the alternate message.
    if (!enabled)
        message = str_WeDoNotPerformDepthShifting;
    ConsoleLog_PrintLine(g_pConsoleLog, (void*)message);
    return 1;
}
