// name: hkGeometryUtils_SphereThrough2  // src: GUESS (confidence: medium) (sub_1411162b0, the search for the smallest sphere, calls it for two points)
// The smallest sphere through two points; w is its radius and a margin.
#include "havok_simd.h"

extern "C" __m128* sub_141116250(__m128* sphere, const __m128* a, const __m128* b, float margin) {
    using namespace hksimd;
    const __m128 half = _mm_mul_ps(_mm_set1_ps(0.5f), _mm_sub_ps(*b, *a));
    *sphere = _mm_add_ps(*a, half);
    ((float*)sphere)[3] = Sqrt(Dot3(half, half)) + margin;
    return sphere;
}
