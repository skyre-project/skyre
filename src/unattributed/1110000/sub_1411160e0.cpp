// name: hkGeometryUtils_SphereThrough3  // src: GUESS (confidence: medium) (sub_1411162b0, the search for the smallest sphere, calls it for three points)
// The smallest sphere through three points; w is its radius and a margin.
#include "havok_simd.h"

extern "C" __m128* sub_1411160e0(__m128* sphere, const __m128* a, const __m128* b, const __m128* c, float margin) {
    using namespace hksimd;
    const __m128 ab = _mm_sub_ps(*b, *a), ac = _mm_sub_ps(*c, *a);
    const __m128 normal = Cross(ab, ac);
    const __m128 sum = _mm_add_ps(_mm_mul_ps(Cross(normal, ab), _mm_set1_ps(Dot3(ac, ac))), _mm_mul_ps(Cross(ac, normal), _mm_set1_ps(Dot3(ab, ab))));
    const __m128 toCenter = _mm_mul_ps(sum, _mm_set1_ps(0.5f / Dot3(normal, normal)));
    *sphere = _mm_add_ps(*a, toCenter);
    ((float*)sphere)[3] = Sqrt(Dot3(toCenter, toCenter)) + margin;
    return sphere;
}
