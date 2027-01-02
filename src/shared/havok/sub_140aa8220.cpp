// name: hkQsTransform::SetFromMatrix  // src: GUESS (confidence: medium) (copies translation from src+0x30 matrix row 3, sets scale at +0x20 to identity, rotation via helper)
// sub_140aa8220 -- sub_140aa4730(self+0x10); self[0..0x10) = src[0x30..0x40); self[0x20..0x30) = {1,1,1,1}.
#include <xmmintrin.h>
#include "types/_hk.h"

extern "C" void hkQuaternion_set(void* p, void*);  // 140aa4730

namespace {
struct __declspec(align(16)) V4 {
    float f[4];
};
}

extern "C" void sub_140aa8220(clib::hkQsTransformf* self, clib::hkTransformf* src /* src: GUESS (medium) */) {
    hkQuaternion_set(&self->rotation, src);
    *(V4*)self = *(V4*)&src->translation;
    V4 one = {{1.0f, 1.0f, 1.0f, 1.0f}};  // src: GUESS (medium) (unit scale vector written to +0x20)
    *(V4*)&self->scale = one;
}
