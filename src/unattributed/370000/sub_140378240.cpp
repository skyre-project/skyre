// name: ToggleDepthBias_Execute  // src: EXE (script command table entry 142090c90 "ToggleDepthBias": its execute function)
// sub_140378240: toggles depth-bias flag and prints "Depth Bias is now ON/OFF!"; returns 1
#include "types/SCRIPT_PARAMETER.h"
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_1420d683a;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141840898[];
extern "C" char DAT_14184089c[];
extern "C" char DAT_141841b48[];

extern "C" char sub_140378240(SCRIPT_PARAMETER*) {
    const char* message = str_OFF;  // src: GUESS (medium)
    bool wasOn = BSShaderManager_bUseDepthBias != 0;  // src: GUESS (medium)
    BSShaderManager_bUseDepthBias = BSShaderManager_bUseDepthBias == 0;
    // Flag was off before this call, so the new state is ON.
    if (!wasOn)
        message = str_ON;
    ConsoleLog_PrintLine(g_pConsoleLog, str_DepthBiasIsNowS, (void*)message);
    return 1;
}
