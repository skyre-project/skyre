// name: ToggleZPrepassOutput_Execute  // src: EXE (script command table entry 142093a30 "ToggleZPrepassOutput": its execute function)
// sub_14037cd90: toggles ZPrepass flag byte and prints its new ON/OFF state; always returns 1.
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_1420d72e8;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141840898[];
extern "C" char DAT_14184089c[];
extern "C" char DAT_141843618[];

extern "C" char sub_14037cd90() {
    const char* stateText = str_OFF;  // src: GUESS (medium) defaults to the "ON" string
    bool wasOn = bDisableZPrepassOutput_Display != 0;  // src: GUESS (high) flag value before toggling
    bDisableZPrepassOutput_Display = bDisableZPrepassOutput_Display == 0;
    if (!wasOn)
        stateText = str_ON;  // flag was clear before the toggle, so this string is used
    ConsoleLog_PrintLine(g_pConsoleLog, str_ZPrepassOutputIsNowS, stateText);
    return 1;
}
