// name: ToggleProjectedUVDiffuseNormals_Execute  // src: EXE (script command table entry 142093580 "ToggleProjectedUVDiffuseNormals": its execute function)
// sub_14037be60: toggle projected uv diffuse/normals flag, log ON/OFF state, return true
#include "global_names.h"  // global names
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_1420d8d78;
extern "C" char DAT_141840898[];
extern "C" char DAT_14184089c[];
extern "C" char DAT_1418426f0[];
extern "C" void* DAT_1431dfb70;

extern "C" char sub_14037be60() {
    const char* stateText;  // src: GUESS (medium)
    bool wasEnabled;  // src: GUESS (high)
    // Flip the flag and log the state it had before the toggle
    stateText = str_OFF;
    wasEnabled = bEnableProjecteUVDiffuseNormals_Display != 0;
    bEnableProjecteUVDiffuseNormals_Display = bEnableProjecteUVDiffuseNormals_Display == 0;
    if (!wasEnabled)
        stateText = str_ON;
    ConsoleLog_PrintLine(g_pConsoleLog, str_ProjectedUvDiffuseAndNormalsAreS, stateText);
    return 1;
}
