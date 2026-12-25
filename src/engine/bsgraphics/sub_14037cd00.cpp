// name: ToggleESRAM_Execute  // src: EXE (script command table entry 142093940 "ToggleESRAM": its execute function)
// sub_14037cd00: reports "This command is only available when ESRAM is activated." via sub_14090f1b0, returns 1
#include "types/SCRIPT_PARAMETER.h"
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_1418435a8[];

extern "C" char sub_14037cd00(SCRIPT_PARAMETER*) {
    ConsoleLog_PrintLine(g_pConsoleLog, str_ThisCommandIsOnlyAvailableWhenESRAMIs);
    return 1;
}
