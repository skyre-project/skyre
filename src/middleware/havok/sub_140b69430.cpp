// name: hkpBoxMotion::setInertiaLocal  // src: HAVOK_SDK (vtable slot 0x7 of hkpBoxMotion, declared by hkpMotion: void setInertiaLocal(void* inertia))
#include <intrin.h>
#include "types/hkpBoxMotion.h"

// sub_140b69430: store (1/m[0], 1/m[5], 1/m[10], old w) at this+0xD0.
extern "C" void sub_140b69430(hkpBoxMotion* motion /* src: GUESS (high) */, const float* invDiag /* src: GUESS (high) */) {
    __m128 one = _mm_set_ss(1.0f);
    float w = *(const float*)&motion->inertiaAndMassInv.w;
    __m128 x = _mm_div_ss(one, _mm_set_ss(invDiag[0]));
    __m128 y = _mm_div_ss(one, _mm_set_ss(invDiag[5]));
    __m128 z = _mm_div_ss(one, _mm_set_ss(invDiag[10]));
    __m128 yw = _mm_unpacklo_ps(y, _mm_set_ss(w));
    __m128 xz = _mm_unpacklo_ps(x, z);
    *(__m128*)&motion->inertiaAndMassInv = _mm_unpacklo_ps(xz, yw);
}
