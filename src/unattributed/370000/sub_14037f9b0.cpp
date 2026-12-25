// name: ToggleWaterJittering_Execute  // src: EXE (script command table entry 142094ed0 "ToggleWaterJittering": its execute function)
// sub_14037f9b0: toggle water jittering flag, log "ON"/"OFF" via sub_14090f1b0, return 1.
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char DAT_1420d8e60;
extern "C" char DAT_141840898[];
extern "C" char DAT_14184089c[];
extern "C" char DAT_1418440e0[];
extern "C" void* DAT_1431dfb70;

extern "C" char sub_14037f9b0() {
    const char* label;  // src: GUESS (medium) (selects the ON/OFF log string)
    char prevFlag = g_ToggleWaterJittering_Execute_flag;  // src: GUESS (medium) (old value of the jitter flag)
    char newFlag = (prevFlag == 0);  // src: GUESS (high) (flag is inverted on each call)
    label = (prevFlag == 0) ? str_ON : str_OFF;
    g_ToggleWaterJittering_Execute_flag = newFlag;
    ConsoleLog_PrintLine(g_pConsoleLog, str_WaterJitteringIsNowS, label);
    return 1;
}
