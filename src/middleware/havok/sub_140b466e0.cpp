// name: hkpTransformShape::setTransform  // src: GUESS (confidence: medium) (stores the transform and its rotation as a quaternion; the constructor calls it)
// sub_140b466e0: copy 64-byte aligned matrix at +0x50 and update at +0x40
#include "types/hkpTransformShape.h"
#include <intrin.h>

extern "C" void hkQuaternion_set(unsigned* param_1, float* param_2);  // 140aa4730

namespace {
struct Block64 {
    __m128 v[4];
};
}

extern "C" void sub_140b466e0(hkpTransformShape* self, const Block64* transform /* src: GUESS (medium) */) {
    Block64* dst = reinterpret_cast<Block64*>((char*)&self->transform);
    *dst = *transform;
    hkQuaternion_set(reinterpret_cast<unsigned*>((char*)&self->rotation), reinterpret_cast<float*>(dst));
}
