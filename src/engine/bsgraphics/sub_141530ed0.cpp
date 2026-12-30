// name: BSShaderProperty::SetParamFloat  // src: GUESS (confidence: low) (stores float at +0x2C, then calls helper twice on field pairs to refresh state)
#include "types/Struct_141530e60.h"

namespace {
// Struct_141530ed0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141530ed0_self {
    unsigned char _pad_0[0x2C];
    float unk2C;  // 2C
    unsigned char _pad_30[0x10];
    long long unk40;                    // 40
    long long unk48;                    // 48
    unsigned char _pad_50[0x28];
    long long unk78;                    // 78
    long long unk80;                    // 80
};
static_assert(sizeof(Struct_141530ed0_self) == 0x88, "Struct_141530ed0_self layout");
}
extern "C" __int64 BSGraphics_FillVolumetricLightingNoise(void* self, __int64 a /* src: GUESS (low) */, __int64 b /* src: GUESS (low) */);  // 141532730
// sub_141530ed0: store float at +0x2C, call sub_141532730 on (+0x40,+0x78), tail-call on (+0x48,+0x80)
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64 sub_141530ed0(Struct_141530e60* self, float value /* src: GUESS (medium) */) {
    __int64 secondSource = (long long)self->repartitionTexture;  // src: GUESS (low)
    __int64 firstSource = (long long)self->repartitionFunction;  // src: GUESS (low)
    self->unk2C = value;
    BSGraphics_FillVolumetricLightingNoise(self, firstSource, secondSource);
    return BSGraphics_FillVolumetricLightingNoise(self, (long long)self->inverseRepartition, (long long)self->inverseRepartitionTexture);
}
