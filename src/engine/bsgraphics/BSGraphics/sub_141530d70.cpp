// name: BSGraphics::GetOverrideFloat  // src: GUESS (confidence: low) (returns a global float only when a global flag is set, else 0)
// sub_141530d70 -- returns the float at DAT_1420d7218 when DAT_1420d7200 is set, else 0.
#include "global_names.h"  // global names
extern "C" char DAT_1420d7200;
extern "C" float DAT_1420d7218;

extern "C" float sub_141530d70() {
    if (!bVolumetricLightingEnableTemporalAccumulation_Display)
        return 0.0f;
    return fVolumetricLightingTemporalAccumulationFactor_Display;
}
