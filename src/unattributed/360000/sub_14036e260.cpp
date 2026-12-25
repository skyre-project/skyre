// name: ToggleCombatStats_Execute  // src: EXE (script command table entry 14208d450 "ToggleCombatStats": its execute function)
// sub_14036e260: prints "Command removed" notice via sub_14090f1b0 and returns true.
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_1418405a0[];
extern "C" char sub_14036e260() {
    ConsoleLog_PrintLine(g_pConsoleLog, str_CommandRemovedUseTDTAndSwitchToCOMBATINFO);
    return 1;
}
