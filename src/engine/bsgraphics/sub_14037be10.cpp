// name: ToggleParallaxOcclusion_Execute  // src: EXE (script command table entry 142093530 "ToggleParallaxOcclusion": its execute function)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_1420d8d60;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141840898[];
extern "C" char DAT_14184089c[];
extern "C" char DAT_1418426d0[];

extern "C" char sub_14037be10() {
    const char* msg = str_OFF;  // src: GUESS (medium)
    bool wasSet = bEnableParallaxOcclusion_Display != 0;  // src: GUESS (medium)
    // Flip the flag, then log the state it was in before the flip.
    bEnableParallaxOcclusion_Display = bEnableParallaxOcclusion_Display == 0;
    if (!wasSet)
        msg = str_ON;
    // Known as ConsoleLog::PrintLine (comment only); logs the chosen message.
    ConsoleLog_PrintLine(g_pConsoleLog, str_ParallaxOcclusionIsS, msg);
    return 1;
}
