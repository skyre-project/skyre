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

// body: MUDCRAB (unmapped/support/FreeFunction_37bf40.cpp)
extern "C" bool sub_14037bf40() {
    bool enabled = bEnableDownsampleComputeShader_Display == 0;  // src: GUESS (high) (new flag value, the toggled state)
    bEnableDownsampleComputeShader_Display = enabled;
    ConsoleLog_PrintLine(g_pConsoleLog, str_DownsampleCSS, enabled ? str_enabled : str_disabled);
    return true;
}
