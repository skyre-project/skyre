// name: hkpShape::castRayBundleImpl  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xa of hkpShape; Havok's name for it; CommonLib: CastRayBundleImpl)
// hkpShape::castRayBundle default implementation transposing 4 SIMD rays into individual castRay calls
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" uint32_t DAT_1419bee50[];
extern "C" __m128 DAT_14325b810[];

namespace {

struct SingleRay {
    __m128 from;
    __m128 to;
    uint32_t filterInfo;
    uint32_t pad;
    uint64_t userData;
};

}  // namespace

extern "C" __m128* sub_140b36930(void* a1, __m128* a2, const __m128* a3, char* a4, const __m128* a5) {
    SingleRay ray;
    __m128 fromTransposed[4];
    __m128 toTransposed[4];
    char hit;

    const uint32_t* maskPtr = hkVector4Comparison_s_components;
    __m128 zero = _mm_setzero_ps();

    __m128 f0 = a3[0];
    __m128 f2 = a3[2];
    __m128 f01_lo = _mm_shuffle_ps(f0, a3[1], 0x44);
    __m128 f01_hi = _mm_shuffle_ps(f0, a3[1], 0xEE);
    __m128 f2z_lo = _mm_shuffle_ps(f2, zero, 0x44);
    __m128 f2z_hi = _mm_shuffle_ps(f2, zero, 0xEE);

    fromTransposed[0] = _mm_shuffle_ps(f01_lo, f2z_lo, 0x88);
    fromTransposed[1] = _mm_shuffle_ps(f01_lo, f2z_lo, 0xDD);
    fromTransposed[2] = _mm_shuffle_ps(f01_hi, f2z_hi, 0x88);
    fromTransposed[3] = _mm_shuffle_ps(f01_hi, f2z_hi, 0xDD);

    __m128 t2 = a3[5];
    __m128 t0 = a3[3];
    __m128 t2z_lo = _mm_shuffle_ps(t2, zero, 0x44);
    __m128 t01_lo = _mm_shuffle_ps(t0, a3[4], 0x44);
    __m128 t01_hi = _mm_shuffle_ps(t0, a3[4], 0xEE);
    __m128 t2z_hi = _mm_shuffle_ps(t2, zero, 0xEE);

    toTransposed[0] = _mm_shuffle_ps(t01_lo, t2z_lo, 0x88);
    toTransposed[2] = _mm_shuffle_ps(t01_hi, t2z_hi, 0x88);
    toTransposed[1] = _mm_shuffle_ps(t01_lo, t2z_lo, 0xDD);
    toTransposed[3] = _mm_shuffle_ps(t01_hi, t2z_hi, 0xDD);

    ray.filterInfo = *(const uint32_t*)&a3[6];
    ray.userData = *((const uint64_t*)&a3[6] + 1);

    int hitMask = 0;
    int64_t idx = 0;
    int64_t count = 4;

    do {
        if ((_mm_movemask_ps(*a5) & *maskPtr) != 0) {
            ray.from = fromTransposed[idx];
            ray.to = toTransposed[idx];
            (*(void (**)(void*, char*, SingleRay*, char*))(*(char**)a1 + 0x40))(a1, &hit, &ray, a4);
            if (hit != 0) {
                hitMask |= *maskPtr;
            }
        }
        a4 += 0x50;
        ++idx;
        ++maskPtr;
        --count;
    } while (count != 0);

    *a2 = hkVector4Comparison_s_maskFromBits[hitMask];
    return a2;
}
