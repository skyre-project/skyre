// name: FunctionToggleDownsampleCS_Execute  // src: EXE (script command table entry 142093620 "FunctionToggleDownsampleCS": its execute function)
// Toggles the downsample-CS debug flag, logs its new state via sub_14090f1b0, returns true.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_1420d8690;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141842800[];
extern "C" char DAT_141842808[];
extern "C" char DAT_141842818[];

extern "C" char sub_14037bf40() {
    const char* stateText = str_disabled;  // src: GUESS (medium) (log string for the enabled state)
    bool wasEnabled = bEnableDownsampleComputeShader_Display != 0;  // src: GUESS (high) (flag value before the toggle)
    bEnableDownsampleComputeShader_Display = bEnableDownsampleComputeShader_Display == 0;
    if (!wasEnabled)
        stateText = str_enabled;
    ConsoleLog_PrintLine(g_pConsoleLog, str_DownsampleCSS, stateText);
    return 1;
}
