// name: FreezeRenderAccumulation_Execute  // src: EXE (script command table entry 14208f0c0 "FreezeRenderAccumulation": its execute function)
// sub_140371e00: calls sub_14090f1b0 with a deprecation message and returns true.
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141841738[];

extern "C" char sub_140371e00() {
    ConsoleLog_PrintLine(g_pConsoleLog, str_DeprecatedUseTFC2Instead);
    return 1;
}
