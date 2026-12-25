// name: ToggleOcclusion_Execute  // src: EXE (script command table entry 14208f110 "ToggleOcclusion": its execute function)
// sub_140371e30: toggles occlusion-query debug flag and prints its state via sub_14090f1b0.
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_1433d3d27;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_1417e038c[];
extern "C" char DAT_141841758[];
extern "C" char DAT_141841760[];

extern "C" char sub_140371e30() {
    char prevFlag = BSShaderManager_bOcclusionQuery;  // src: GUESS (medium) (value before toggle)
    const char* stateStr = str_off;  // src: GUESS (low) (default label string)
    if (prevFlag == 0)
        stateStr = str_on;  // label used when flag turns on
    BSShaderManager_bOcclusionQuery = (char)(prevFlag == 0);  // flip the flag
    ConsoleLog_PrintLine(g_pConsoleLog, str_OcclusionQueryS, stateStr);
    return 1;  // success result for the caller
}
