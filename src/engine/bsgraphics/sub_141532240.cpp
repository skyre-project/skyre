// name: BSGraphics_ResetDefaultFloats  // src: GUESS (confidence: low) (copies 12 default floats into the object when a gate byte is set, then re-invokes sub_141532730 on c)
// sub_141532240: if gate byte set, copy 12 float defaults into object; if +0x2c != default, call sub_141532730 twice (tail).
#include "types/Struct_1415312d0.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_141532240_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141532240_base {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    float unk24;                        // 24
    float unk28;                        // 28
    float unk2C;                        // 2C
    unsigned char _pad_30[0x10];
    void* repartitionTable;                        // 40  src: GUESS (low)
    void* inverseTable;                        // 48  src: GUESS (low)
    unsigned char _pad_50[0x28];
    void* repartitionTexture;                        // 78  src: GUESS (medium)
    void* inverseRepartitionTexture;                        // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_141532240_base) == 0x88, "Struct_141532240_base layout");
}
extern "C" __int64 BSGraphics_FillVolumetricLightingNoise(Struct_1415312d0* self, void* a, void* b);  // 141532730
extern "C" char DAT_143435f45;
extern "C" float DAT_1433d3ea8;
extern "C" float DAT_1433d3eac;
extern "C" float DAT_1433d3eb0;
extern "C" float DAT_1433d3eb4;
extern "C" float DAT_1433d3eb8;
extern "C" float DAT_1433d3ebc;
extern "C" float DAT_1433d3ec0;
extern "C" float DAT_1433d3ec4;
extern "C" float DAT_1433d3ec8;
extern "C" float DAT_1433d3ecc;
extern "C" float DAT_1433d3ed0;
extern "C" float DAT_1433d3ed4;

extern "C" __int64 sub_141532240(Struct_141532240_base* self /* src: GUESS (medium) */) {
    s64 result;  // src: GUESS (low)
    Struct_1415312d0* base = (Struct_1415312d0*)self;  // src: GUESS (medium)
    if (g_FunctionSetVolumetricLightingParameters_Execute_flag) {
        float prevValue = base->rangeFactor;  // src: GUESS (medium) // value before the reset
        base->unk00 = g_BSShaderManager_Initialize_float_4;
        base->unk04 = g_BSGraphics_VolumetricLightingNoiseBlur_float;
        base->unk08 = g_BSGraphics_VolumetricLightingNoiseBlur_float_2;
        base->unk0C = g_BSGraphics_VolumetricLightingNoiseBlur_float_3;
        base->unk10 = g_BSGraphics_VolumetricLightingNoiseBlur_float_4;
        base->unk14 = g_BSGraphics_VolumetricLightingNoiseBlur_float_5;
        base->unk18 = g_BSGraphics_VolumetricLightingNoiseBlur_float_6;
        base->unk1C = g_BSGraphics_VolumetricLightingNoiseBlur_float_7;
        base->unk20 = g_BSGraphics_VolumetricLightingNoiseBlur_float_8;
        base->unk24 = g_BSGraphics_VolumetricLightingNoiseBlur_float_9;
        base->unk28 = g_BSGraphics_VolumetricLightingNoiseBlur_float_10;
        base->rangeFactor = g_BSGraphics_VolumetricLightingNoiseBlur_float_11;
        if (prevValue != g_BSGraphics_VolumetricLightingNoiseBlur_float_11) {
            BSGraphics_FillVolumetricLightingNoise(base, (void*)base->unk40, (void*)base->unk78);
            return BSGraphics_FillVolumetricLightingNoise(base, (void*)base->unk48, (void*)base->depthRangeBuffer);
        }
    }
    return result;
}
