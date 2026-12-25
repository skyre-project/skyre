// name: ClearMotionVectors_Execute  // src: EXE (script command table entry 142095240 "ClearMotionVectors": its execute function)
// sub_140380950: emits the "only available for debug" message via sub_14090f1b0 and returns true.
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_1418441a8[];

extern "C" char sub_140380950() {
    ConsoleLog_PrintLine(g_pConsoleLog, str_ThisFeatureIsOnlyAvailableForDebug);
    return 1;
}
