// name: ToggleOcclusion_Execute  // src: EXE (script command table entry 14208f110 "ToggleOcclusion": its execute function)
// sub_140371e30: toggles occlusion-query debug flag and prints its state via sub_14090f1b0.
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_1433d3d27;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_1417e038c[];
extern "C" char DAT_141841758[];
extern "C" char DAT_141841760[];

// body: MUDCRAB (unmapped/support/FreeFunction_371e30.cpp)
extern "C" bool sub_140371e30() {
    bool enabled = !BSShaderManager_bOcclusionQuery;  // src: GUESS (medium) (new flag value)
    BSShaderManager_bOcclusionQuery = enabled;  // flip the flag
    const char* stateStr = enabled ? str_on : str_off;  // label for the new state
    ConsoleLog_PrintLine(g_pConsoleLog, str_OcclusionQueryS, stateStr);
    return true;
}
