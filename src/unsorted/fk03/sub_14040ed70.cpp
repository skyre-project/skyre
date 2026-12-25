// name: Precipitation_ToggleOcclusionMap  // src: GUESS (confidence: high) (flips the setting that TogglePrecipitationOcclusionMap changes; off also marks it as changed)
// sub_14040ed70: toggles DAT_14209e550 and marks DAT_14209e551 if turned off
#include "global_names.h"  // global names
extern "C" bool DAT_14209e550;
extern "C" bool DAT_14209e551;

extern "C" bool sub_14040ed70() {
    bool res = !Precipitation_bRainOcclusion;
    Precipitation_bRainOcclusion = res;
    if (!res)
        g_Precipitation_flag = true;
    return res;
}
