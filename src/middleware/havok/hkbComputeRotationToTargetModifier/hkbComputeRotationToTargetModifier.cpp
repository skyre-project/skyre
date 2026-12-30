// hkbComputeRotationToTargetModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbComputeRotationToTargetModifier.h
#include "types/hkbComputeRotationToTargetModifier.h"
#include <intrin.h>
#include "global_names.h"  // global names
namespace {
// Struct_140b06ee0_a1: the part of an object this function uses; src: SHAPE (a view, used as hkbComputeRotationToTargetModifier by the code it comes from or goes to, field names from there)
struct Struct_140b06ee0_a1 {
    unsigned char _pad_0[0x50];
    unsigned char rotationOut[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b06ee0_a1) == 0x58, "Struct_140b06ee0_a1 layout");
}
extern "C" __m128 DAT_1419ba510;

// sub_140b06ee0  name: hkbComputeRotationToTargetModifier::Activate  // src: COMMONLIB (slot 0x4 of hkbModifier: virtual void Activate(const hkbContext& a_context); class hkbComputeRotationToTargetModifier by the exe's RTTI, vtbl_1419df580+0x20)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140b06ee0: copy 16-byte constant DAT_1419ba510 into this+0x50
void hkbComputeRotationToTargetModifier::Activate_140b06ee0() {
    SKD_FN(140b06ee0);
    Struct_140b06ee0_a1* self = (Struct_140b06ee0_a1*)this;
    *(__m128*)self->rotationOut = kVec4_0_0_0_1_copy2;
}
