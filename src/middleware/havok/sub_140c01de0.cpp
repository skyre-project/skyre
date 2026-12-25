// name: hkMath_FindFloatToInt32FloorCorrection  // src: GUESS (confidence: medium) (bisects 23 times for the value that makes the SSE float to 32-bit conversion round down (hkVector4Util::getFloatToInt32FloorCorrection's work))
// Calibrates SIMD cvttps2dq truncation threshold via 23-step binary search.
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" float DAT_141a0d850;
extern "C" float DAT_141b5be80;
extern "C" float DAT_141b5be14;
extern "C" __m128 DAT_141829440;
extern "C" __m128 DAT_1419ba670;

extern "C" float sub_140c01de0() {
    float lo = kFloat_10;
    s64 count = 0x17;
    float hi = DAT_141a0d850;
    float half = kFloat_0p5_copy3;
    __m128 mul_v = kVec4_1;
    __m128 add_v = kVec4_Zero_copy2;

    do {
        float mid = (hi + lo) * half;
        __m128 m = _mm_set_ss(mid);
        m = _mm_shuffle_ps(m, m, 0);
        m = _mm_add_ps(m, add_v);
        m = _mm_mul_ps(m, mul_v);
        uint32_t val = (uint32_t)_mm_cvtsi128_si32(_mm_cvttps_epi32(m));
        if (val >= 0xBu) {
            hi = mid;
        } else {
            lo = mid;
        }
        --count;
    } while (count != 0);

    return (hi + lo) * half - DAT_141a0d850;
}
