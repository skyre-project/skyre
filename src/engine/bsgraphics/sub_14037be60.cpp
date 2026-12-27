// name: ToggleProjectedUVDiffuseNormals_Execute  // src: EXE (script command table entry 142093580 "ToggleProjectedUVDiffuseNormals": its execute function)
// sub_14037be60: toggle projected uv diffuse/normals flag, log ON/OFF state, return true
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_1420d8d78;
extern "C" char DAT_141840898[];
extern "C" char DAT_14184089c[];
extern "C" char DAT_1418426f0[];
extern "C" void* DAT_1431dfb70;

// body: MUDCRAB (unmapped/support/FreeFunction_37be60.cpp)
extern "C" char sub_14037be60() {
    const bool enabled = !bEnableProjecteUVDiffuseNormals_Display;
    bEnableProjecteUVDiffuseNormals_Display = enabled;
    ConsoleLog_PrintLine(g_pConsoleLog, str_ProjectedUvDiffuseAndNormalsAreS, enabled ? str_ON : str_OFF);
    return 1;
}
