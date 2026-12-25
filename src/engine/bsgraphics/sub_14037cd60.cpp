// name: ToggleHTile_Execute  // src: EXE (script command table entry 1420939e0 "ToggleHTile": its execute function)
// sub_14037cd60: calls sub_14090f1b0(DAT_1431dfb70, "Only support ps4/ps5") and returns 1.
#include "global_names.h"  // global names
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141843600[];
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char sub_14037cd60() {
    ConsoleLog_PrintLine(g_pConsoleLog, str_OnlySupportPs4Ps5);
    return 1;
}
