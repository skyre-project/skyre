// name: ToggleTrijuice_Execute  // src: EXE (script command table entry 142094e80 "ToggleTrijuice": its execute function)
// sub_14037f980: reports the Durango/Orbis-only optimisation message and returns true
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141843258[];

extern "C" char sub_14037f980() {
    ConsoleLog_PrintLine(g_pConsoleLog, str_ThisOptimisationIsOnlyAvailableOnDurangoOr);
    return 1;
}
