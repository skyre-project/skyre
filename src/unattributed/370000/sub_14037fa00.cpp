// name: ToggleAlphaEffectJittering_Execute  // src: EXE (script command table entry 142094f20 "ToggleAlphaEffectJittering": its execute function)
// sub_14037fa00: toggles effect-jitter flag and logs its new state via sub_14090f1b0; returns 1.
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_1420d6d10;
extern "C" char DAT_141840898[];
extern "C" char DAT_14184089c[];
extern "C" char DAT_141844100[];
extern "C" void* DAT_1431dfb70;

extern "C" char sub_14037fa00() {
    // Pick the log message for the state the flag is switching to.
    const char* stateText = str_OFF;  // src: GUESS (medium)
    bool wasEnabled = g_ToggleAlphaEffectJittering_Execute_flag != 0;  // src: GUESS (high)
    g_ToggleAlphaEffectJittering_Execute_flag = g_ToggleAlphaEffectJittering_Execute_flag == 0;
    if (!wasEnabled)
        stateText = str_ON;
    ConsoleLog_PrintLine(g_pConsoleLog, str_EffectJitteringIsNowS, stateText);
    return 1;
}
