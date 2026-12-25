// name: TogglePrecipitationOcclusionMap_Execute  // src: EXE (script command table entry 142094e30 "TogglePrecipitationOcclusionMap": its execute function)
// Logs "Occlusion map rendering is now ON/OFF" via sub_14090f1b0 and returns true.
#include "global_names.h"  // global names
extern "C" void Precipitation_ToggleOcclusionMap();  // 14040ed70
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_14209e550;
extern "C" void* DAT_1431dfb70;
extern "C" char str_141840898[];
extern "C" char str_14184089c[];
extern "C" char str_1418440b8[];

extern "C" char sub_14037f930() {
    Precipitation_ToggleOcclusionMap();
    const char* stateText = Precipitation_bRainOcclusion ? str_141840898 : str_14184089c;  // src: GUESS (medium) (picks ON/OFF string)
    ConsoleLog_PrintLine(g_pConsoleLog, str_OcclusionMapRenderingIsNowS, stateText);
    return 1;
}
