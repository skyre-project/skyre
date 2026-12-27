// name: ToggleZPrepassOutput_Execute  // src: EXE (script command table entry 142093a30 "ToggleZPrepassOutput": its execute function)
// sub_14037cd90: toggles ZPrepass flag byte and prints its new ON/OFF state; always returns 1.
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_1420d72e8;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141840898[];
extern "C" char DAT_14184089c[];
extern "C" char DAT_141843618[];

// body: MUDCRAB (unmapped/support/FreeFunction_37cd90.cpp)
extern "C" bool sub_14037cd90() {
    const bool disabled = !bDisableZPrepassOutput_Display;
    bDisableZPrepassOutput_Display = disabled;
    ConsoleLog_PrintLine(g_pConsoleLog, str_ZPrepassOutputIsNowS, disabled ? str_ON : str_OFF);
    return true;
}
