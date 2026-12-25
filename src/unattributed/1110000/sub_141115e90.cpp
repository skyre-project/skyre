// name: hkGeometryUtils_SphereThrough4  // src: GUESS (confidence: medium) (sub_1411162b0, the search for the smallest sphere, calls it for four points)
// The sphere through four points; w is its radius and a margin.
#include "havok_simd.h"

extern "C" __m128* sub_141115e90(__m128* sphere, const __m128* a, const __m128* b, const __m128* c, const __m128* d, float margin) {
    using namespace hksimd;
    const __m128 ab = _mm_sub_ps(*b, *a), ac = _mm_sub_ps(*c, *a), ad = _mm_sub_ps(*d, *a);
    __m128 sum = _mm_mul_ps(Cross(ab, ac), _mm_set1_ps(Dot3(ad, ad)));
    sum = _mm_add_ps(sum, _mm_mul_ps(Cross(ad, ab), _mm_set1_ps(Dot3(ac, ac))));
    sum = _mm_add_ps(sum, _mm_mul_ps(Cross(ac, ad), _mm_set1_ps(Dot3(ab, ab))));
    const float determinant = (Z(ad) * Y(ac) - Y(ad) * Z(ac)) * X(ab) - (X(ac) * Z(ad) - X(ad) * Z(ac)) * Y(ab) + (X(ac) * Y(ad) - X(ad) * Y(ac)) * Z(ab);
    const __m128 toCenter = _mm_mul_ps(sum, _mm_set1_ps(0.5f / determinant));
    *sphere = _mm_add_ps(*a, toCenter);
    ((float*)sphere)[3] = Sqrt(Dot3(toCenter, toCenter)) + margin;
    return sphere;
}
