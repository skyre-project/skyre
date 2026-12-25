// name: hkpBoxMotion::getInertiaLocal  // src: HAVOK_SDK (vtable slot 0x5 of hkpBoxMotion, declared by hkpMotion: void getInertiaLocal(void* inertiaOut))
#include "types/hkpBoxMotion.h"
#include <intrin.h>
// sub_140b69360: diagonal 3x4 matrix of 1/max(vec at +0xD0, eps) per component.
extern "C" void sub_140b69360(const hkpBoxMotion* self, float* inertia) {
    __m128 v = _mm_max_ps(_mm_set1_ps(1.1920928955078125e-07f), (*(const __m128*)&self->inertiaAndMassInv.x));
    __m128 z = _mm_setzero_ps();
    _mm_store_ps(inertia, z);
    _mm_store_ps(inertia + 4, z);
    _mm_store_ps(inertia + 8, z);
    inertia[10] = 1.0f / _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xAA));
    inertia[0] = 1.0f / _mm_cvtss_f32(v);
    inertia[5] = 1.0f / _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55));
}
