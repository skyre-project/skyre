// name: ToggleParallaxOcclusion_Execute  // src: EXE (script command table entry 142093530 "ToggleParallaxOcclusion": its execute function)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" bool DAT_1420d8d60;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141840898[];
extern "C" char DAT_14184089c[];
extern "C" char DAT_1418426d0[];

// body: MUDCRAB (unmapped/support/FreeFunction_37be10.cpp)
extern "C" bool sub_14037be10() {
    const bool enabled = !bEnableParallaxOcclusion_Display;
    bEnableParallaxOcclusion_Display = enabled;
    // Known as ConsoleLog::PrintLine (comment only); logs the new state.
    ConsoleLog_PrintLine(g_pConsoleLog, str_ParallaxOcclusionIsS, enabled ? str_ON : str_OFF);
    return true;
}
