// name: hkMatrix4::get  // src: HAVOK_SDK (declared in hkMatrix4.h: into a hkTransform; hkQsTransform::copyToTransform calls it)
// Copies a matrix of four columns into a transform.
#include "havok_simd.h"

extern "C" void sub_140aa4580(const __m128* self, __m128* transform) {
    const __m128 xyz = _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1));
    for (int i = 0; i < 3; ++i) transform[i] = _mm_and_ps(self[i], xyz);
    transform[3] = hksimd::WithW(self[3], _mm_set1_ps(1.0f));
}
