// name: SetESRAMSetup_Execute  // src: EXE (script command table entry 1420938f0 "SetESRAMSetup": its execute function)
// sub_14037ccd0: forwards the ESRAM-only command message to sub_14090f1b0 and returns true.
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_1418435a8[];

extern "C" char sub_14037ccd0() {
    ConsoleLog_PrintLine(g_pConsoleLog, str_ThisCommandIsOnlyAvailableWhenESRAMIs);
    return 1;
}
