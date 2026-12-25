// name: ShaderDefaultValues::ShaderDefaultValues  // src: GUESS (confidence: low) (constructs a record of 12 floats: two globals, three times 1.0, then seven globals; used for BSShaderManager's and the sky's state)
// sub_1415308a0 -- constructor: 12 floats: two from globals, three 1.0f, then seven from globals (retail order).
#include "global_names.h"  // global names
extern "C" char DAT_1420d70e0[];
extern "C" char DAT_1420d7140[];
extern "C" char DAT_1420d7158[];
extern "C" char DAT_1420d7170[];
extern "C" char DAT_1420d7188[];
extern "C" char DAT_1420d71a0[];
extern "C" char DAT_1420d71b8[];
extern "C" char DAT_1420d71d0[];
extern "C" char DAT_1420d71e8[];

extern "C" unsigned* sub_1415308a0(unsigned* vec /* src: GUESS (medium) */) {
    vec[0] = *(unsigned*)fVolumetricLightingIntensity_Display;
    vec[1] = *(unsigned*)fVolumetricLightingCustomColorContribution_Display;
    // 0x3F800000 is the bit pattern of 1.0f
    vec[2] = 0x3F800000;
    vec[3] = 0x3F800000;
    vec[4] = 0x3F800000;
    vec[5] = *(unsigned*)fVolumetricLightingDensityContribution_Display;
    vec[6] = *(unsigned*)fVolumetricLightingDensityScale_Display;
    vec[7] = *(unsigned*)fVolumetricLightingWindSpeedScale_Display;
    vec[8] = *(unsigned*)fVolumetricLightingWindFallingSpeed_Display;
    vec[9] = *(unsigned*)fVolumetricLightingPhaseContribution_Display;
    vec[0xA] = *(unsigned*)fVolumetricLightingPhaseScattering_Display;
    vec[0xB] = *(unsigned*)fVolumetricLightingRangeFactor_Display;
    return vec;  // src: GUESS (low)
}
