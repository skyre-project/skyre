// name: hkpShape::getMaximumProjection  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x3 of hkpShape; Havok's name for it; CommonLib: GetMaximumProjection)
// hkpShape::getMaximumProjection via getAabb and SIMD support point dot product
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_1419e6b60;
extern "C" __m128 DAT_1419ba490;

extern "C" float sub_140b36870(void* shape /* src: GUESS (medium) */, const __m128* direction /* src: GUESS (medium) */, float a3) {
    __m128 aabb[2];
    __m128 transform[4];

    __m128 zero = _mm_setzero_ps();
    transform[0] = zero;
    transform[1] = zero;
    transform[2] = zero;
    *(uint32_t*)&transform[0].m128_f32[0] = 0x3F800000;
    *(uint32_t*)&transform[1].m128_f32[1] = 0x3F800000;
    *(uint32_t*)&transform[2].m128_f32[2] = 0x3F800000;
    transform[3] = zero;

    (*(void (**)(void*, __m128*, float, __m128*))(*(char**)shape + 0x38))(shape, transform, 0.0f, aabb);  // no tolerance (retail: xmm2 = 0)

    __m128 half = hkQuadRealHalf;
    __m128 signMask = kMask_AllS_copy4;
    __m128 maxPt = aabb[1];
    __m128 minPt = aabb[0];
    __m128 dir = *direction;

    __m128 diff = _mm_mul_ps(_mm_sub_ps(maxPt, minPt), half);
    __m128 sum = _mm_mul_ps(_mm_add_ps(maxPt, minPt), half);
    __m128 signedExt = _mm_xor_ps(diff, _mm_and_ps(dir, signMask));
    __m128 proj = _mm_mul_ps(_mm_add_ps(signedExt, sum), dir);

    __m128 y = _mm_shuffle_ps(proj, proj, 0x55);
    __m128 xy = _mm_add_ss(y, proj);
    __m128 z = _mm_shuffle_ps(proj, proj, 0xAA);
    __m128 xyz = _mm_add_ss(z, xy);

    volatile float result;
    _mm_store_ss((float*)&result, xyz);
    return result;
}
