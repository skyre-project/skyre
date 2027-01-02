// hkbGeneratorTransitionEffectUtils: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbGeneratorTransitionEffectUtils.h
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkbGeneratorTransitionEffectUtils.h"
// sub_140b29ef0: computes two capped/scaled float weights from fields at +0x7c, +0x80, +0x84
namespace {
// Struct_140b29ef0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b29ef0_self {
    unsigned char _pad_0[0x7C];
    float capacity;                        // 7C  src: GUESS (low)
    float blendInDuration;                        // 80  src: GUESS (medium)
    float outB;                        // 84  src: GUESS (low)
};
static_assert(sizeof(Struct_140b29ef0_self) == 0x88, "Struct_140b29ef0_self layout");
}

// sub_140b29ef0  name: hkbGeneratorTransitionEffectUtils::getCappedBlendInAndBlendOutDuration  // src: LE_MAP (matched by hand, confidence: medium: body, callers; hkbGeneratorTransitionEffectUtils::getCappedBlendInAndBlendOutDuration: gives the two blend durations, made smaller if their sum is longer than the generator; the transition effect calls it at the start and at each step)
// sub_140b29ef0: computes two capped/scaled float weights from fields at +0x7c, +0x80, +0x84
// static
void hkbGeneratorTransitionEffectUtils::getCappedBlendInAndBlendOutDuration(void* self__p, float* outA, float* outB) {
    SKD_FN(140b29ef0);
    const Struct_140b29ef0_self* self = (const Struct_140b29ef0_self*)self__p;
    float a = self->blendInDuration;
    float cap = self->capacity;
    float sum = a + *(const float*)((const char*)self + 0x84);
    if (sum > cap) {
        float scaled = (cap / sum) * a;
        *outA = scaled;
        *outB = *(const float*)((const char*)self + 0x7c) - scaled;
    } else {
        *outA = a;
        *outB = self->outB;
    }
}
