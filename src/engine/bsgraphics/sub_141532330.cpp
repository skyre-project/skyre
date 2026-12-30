// name: RegisterVolumetricLightingConstants  // src: GUESS (confidence: medium) (registers two named shader-constant pairs accumulation and copy from a1[12..14] values)
// Registers the VOLUMETRIC_LIGHTING_ACCUMULATION and _COPY shader-constant pair from a1[12..14].
#include "types/Struct_141530e60.h"
#include "global_names.h"  // global names
extern "C" long long BSGraphics_Create3DTexture(void* self, unsigned int flag, const char* name, int a, int b, int c, int d, int e);  // 14100abb0
extern "C" char DAT_143331f40[];
extern "C" char DAT_141b42a30[];
extern "C" char DAT_141b42a58[];

extern "C" long long sub_141532330(Struct_141530e60* constants /* src: GUESS (low) */) {
    BSGraphics_Create3DTexture(BSGraphics_gRenderer, 0u, str_VOLUMETRICLIGHTINGACCUMULATION,
                               *(int*)&constants->gridWidthHeight, ((int*)&constants->gridWidthHeight)[1], constants->gridDepth, 0, 0x36);
    return BSGraphics_Create3DTexture(BSGraphics_gRenderer, 1u, str_VOLUMETRICLIGHTINGACCUMULATIONCOPY,
                                      *(int*)&constants->gridWidthHeight, ((int*)&constants->gridWidthHeight)[1], constants->gridDepth, 0, 0x36);
}
