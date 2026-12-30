// hkbComputeRotationFromAxisAngleModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbComputeRotationFromAxisAngleModifier.h
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/hkbComputeRotationFromAxisAngleModifier.h"
namespace {
// Struct_140b06c90_a1: the part of an object this function uses; src: SHAPE (a view, used as hkbComputeRotationFromAxisAngleModifier by the code it comes from or goes to, field names from there)
struct Struct_140b06c90_a1 {
    unsigned char _pad_0[0x50];
    unsigned char rotationOut[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b06c90_a1) == 0x58, "Struct_140b06c90_a1 layout");
}
extern "C" __m128 DAT_1419ba510;
extern "C" float DAT_1418121c8;
extern "C" void hkQuaternion_setAxisAngle(void* out, const void* axis, float angle);

// sub_140b06c90  name: hkbComputeRotationFromAxisAngleModifier::Activate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of hkbNode; the name our header has for it from CommonLib; LE: activate)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140b06c90: stores 16-byte aligned constant DAT_1419ba510 at this+0x50
void hkbComputeRotationFromAxisAngleModifier::Activate_140b06c90() {
    SKD_FN(140b06c90);
    Struct_140b06c90_a1* self = (Struct_140b06c90_a1*)this;
    *(__m128*)self->rotationOut = kVec4_0_0_0_1_copy2;
}

// sub_140b06d00  name: hkbComputeRotationFromAxisAngleModifier::modify  // src: LE_MAP (?modify@hkbComputeRotationFromAxisAngleModifier@@UAEXABVhkbContext@@AAVhkbGeneratorOutput@@@Z, matched by vtable slot 0x17 of hkbComputeRotationFromAxisAngleModifier)
// sub_140b06d00: builds rotation/quaternion at +0x50 from axis at +0x60 and scaled angle at +0x70
void hkbComputeRotationFromAxisAngleModifier::modify_140b06d00() {
    SKD_FN(140b06d00);
    hkQuaternion_setAxisAngle(
        &this->rotationOut,
        &this->axis,
        this->angleDegrees * kFloat_0p01745329);
}
