// name: hkpSphereMotion::getInertiaLocal  // src: HAVOK_SDK (vtable slot 0x5 of hkpSphereMotion, declared by hkpMotion: void getInertiaLocal(void* inertiaOut))
#include "types/hkpSphereMotion.h"
#include <intrin.h>
// sub_140b68fd0: diagonal 3x4 matrix of 1/max(a1[+0xD0], FLT_EPSILON) at [0], [5], [10] (floats).
extern "C" void sub_140b68fd0(const hkpSphereMotion* a1, float* a2) {
    float v = a1->inertiaAndMassInv.x;
    float m = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(v), _mm_set_ss(1.1920928955078125e-07f)));
    __m128 z = _mm_setzero_ps();
    _mm_store_ps(a2, z);
    _mm_store_ps(a2 + 4, z);
    _mm_store_ps(a2 + 8, z);
    float r = 1.0f / m;
    a2[0] = r;
    a2[5] = r;
    a2[10] = r;
}
