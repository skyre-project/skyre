// name: ToggleMTR_Execute  // src: EXE (script command table entry 142093990 "ToggleMTR": its execute function)
// sub_14037cd30: logs "Multi-threaded Rendering is OFF" via sub_14090f1b0 and returns true.
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_1418435e0[];

extern "C" char sub_14037cd30() {
    ConsoleLog_PrintLine(g_pConsoleLog, str_MultiThreadedRenderingIsOFF);
    return 1;
}
