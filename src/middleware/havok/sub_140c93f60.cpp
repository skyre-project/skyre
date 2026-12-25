// name: hkpCollideTriangleUtil::setupPointTriangleDistanceCache  // src: LE_MAP (?setupPointTriangleDistanceCache@hkpCollideTriangleUtil@@SAXPBVhkVector4@@AAUPointTriangleDistanceCache@1@@Z, grow rv6 G1)
// Prepares a triangle for many distance tests: 1 / length of its edges and of its normal.
#include <stddef.h>
#include "havok_simd.h"

namespace {
struct DistanceCache {  // hkpCollideTriangleUtil::PointTriangleDistanceCache
    float invEdgeLengths[3];            // 00  edge bc, ca, ab
    float invNormalLength;              // 0C
    float normalLength;                 // 10
};
static_assert(sizeof(DistanceCache) == 0x14, "DistanceCache layout");

__forceinline __m128 ReciprocalSqrt(__m128 x) {
    const __m128 estimate = _mm_rsqrt_ps(x);
    return _mm_mul_ps(_mm_sub_ps(_mm_set1_ps(3.0f), _mm_mul_ps(_mm_mul_ps(x, estimate), estimate)), _mm_mul_ps(_mm_set1_ps(0.5f), estimate));
}

// The four squared lengths (x, y and z) in one vector.
__forceinline __m128 LengthsSquared(__m128 a, __m128 b, __m128 c, __m128 d) {
    __m128 x = _mm_mul_ps(a, a), y = _mm_mul_ps(b, b), z = _mm_mul_ps(c, c), w = _mm_mul_ps(d, d);
    _MM_TRANSPOSE4_PS(x, y, z, w);
    return _mm_add_ps(z, _mm_add_ps(y, x));
}
}  // namespace

extern "C" void sub_140c93f60(const __m128* vertices, DistanceCache* cache) {
    const __m128 ca = _mm_sub_ps(vertices[0], vertices[2]);
    const __m128 bc = _mm_sub_ps(vertices[2], vertices[1]);
    const __m128 ab = _mm_sub_ps(vertices[1], vertices[0]);
    const __m128 normal = hksimd::Cross(bc, ca);

    const __m128 lengthsSquared = LengthsSquared(bc, ca, ab, normal);
    const __m128 invLengths = ReciprocalSqrt(lengthsSquared);
    cache->invEdgeLengths[0] = hksimd::X(invLengths);
    cache->invEdgeLengths[1] = hksimd::Y(invLengths);
    cache->invEdgeLengths[2] = hksimd::Z(invLengths);
    cache->normalLength = hksimd::W(lengthsSquared) * hksimd::W(invLengths);
    cache->invNormalLength = hksimd::W(invLengths);
}
