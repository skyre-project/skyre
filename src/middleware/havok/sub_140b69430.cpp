// name: hkpBoxMotion::setInertiaLocal  // src: HAVOK_SDK (vtable slot 0x7 of hkpBoxMotion, declared by hkpMotion: void setInertiaLocal(void* inertia))
#include <intrin.h>

namespace {
// Struct_140b69430_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b69430_a1_2 {
    unsigned char _pad_0[0xD0];
    unsigned char inverseInertia[0x8];  // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b69430_a1_2) == 0xD8, "Struct_140b69430_a1_2 layout");
}

namespace {
// Struct_140b69430_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b69430_a1 {
    unsigned char _pad_0[0xDC];
    float inverseMass;  // DC  src: GUESS (low)
};
static_assert(sizeof(Struct_140b69430_a1) == 0xE0, "Struct_140b69430_a1 layout");
}
// sub_140b69430: store (1/m[0], 1/m[5], 1/m[10], old w) at this+0xD0.
extern "C" void sub_140b69430(Struct_140b69430_a1* motion /* src: GUESS (high) */, const float* invDiag /* src: GUESS (high) */) {
    __m128 one = _mm_set_ss(1.0f);
    float w = *(const float*)&motion->inverseMass;
    __m128 x = _mm_div_ss(one, _mm_set_ss(invDiag[0]));
    __m128 y = _mm_div_ss(one, _mm_set_ss(invDiag[5]));
    __m128 z = _mm_div_ss(one, _mm_set_ss(invDiag[10]));
    __m128 yw = _mm_unpacklo_ps(y, _mm_set_ss(w));
    __m128 xz = _mm_unpacklo_ps(x, z);
    *(__m128*)((Struct_140b69430_a1_2*)motion)->inverseInertia = _mm_unpacklo_ps(xz, yw);
}
