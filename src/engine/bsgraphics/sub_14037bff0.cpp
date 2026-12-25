// name: FunctionToggleVolumetricLighting_Execute  // src: EXE (script command table entry 142093670 "FunctionToggleVolumetricLighting": its execute function)
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" int DAT_1420d6d00;
extern "C" void* DAT_1431dfb70;
extern "C" char sub_14037bff0() {
    // Cycles the debug state through 0, 1, 2.
    int step = (iEnableShadowCastingFlag_Display + 1) % 3;  // src: GUESS (medium)
    iEnableShadowCastingFlag_Display = step;
    const char* desc;  // src: GUESS (high)
    if (step == 1) {
        desc = "enabled (reference)";
    } else {
        desc = "ignored for godrays only (step 2)";
        if (!step)
            desc = "ignored for shadow and godrays (step 1)";
    }
    ConsoleLog_PrintLine(g_pConsoleLog, "Shadow casting flag is now %s.", desc);
    return 1;
}
