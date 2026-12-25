// name: BSGraphics_RegisterVolumetricLightingNoiseSetting  // src: GUESS (confidence: medium) (forwards a fixed VOLUMETRIC_LIGHTING_NOISE setting descriptor and default args to sub_14100abb0)
// sub_1415323c0: forwards the VOLUMETRIC_LIGHTING_NOISE setting registration to sub_14100abb0.
#include "global_names.h"  // global names
extern "C" long long BSGraphics_Create3DTexture(void*, unsigned int, const char*, unsigned int, unsigned int, unsigned int, int, int);  // 14100abb0
extern "C" char DAT_143331f40[];
extern "C" char DAT_141b42a80[];
extern "C" unsigned int DAT_1420d7080;
extern "C" unsigned int DAT_1420d7098;
extern "C" unsigned int DAT_1420d70b0;

extern "C" long long sub_1415323c0() {
    return BSGraphics_Create3DTexture(BSGraphics_gRenderer, 2u, str_VOLUMETRICLIGHTINGNOISE, iVolumetricLightingNoiseTextureWidth_Display,
                                      iVolumetricLightingNoiseTextureHeight_Display, iVolumetricLightingNoiseTextureDepth_Display, 0, 0x3D);
}
