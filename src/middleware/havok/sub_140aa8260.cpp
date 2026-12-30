// name: hkQsTransform::copyToTransformNoScale  // src: HAVOK_SDK (declared in hkQsTransform.h; rotation matrix from the quaternion, translation copied)
#include <intrin.h>

namespace {
// Struct_140aa8260_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aa8260_a2 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140aa8260_a2) == 0x38, "Struct_140aa8260_a2 layout");
}

namespace {
// Struct_140aa8260_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aa8260_a1 {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
};
static_assert(sizeof(Struct_140aa8260_a1) == 0x14, "Struct_140aa8260_a1 layout");
}

extern "C" void hkRotation_set(float* out, const float* quat);  // 140aa3f40

extern "C" void sub_140aa8260(Struct_140aa8260_a1* source /* src: GUESS (medium) */, Struct_140aa8260_a2* transform /* src: GUESS (low) */) {
    hkRotation_set((float*)transform, &source->unk10);
    *(__m128*)&transform->unk30 = *(__m128*)source;
}
