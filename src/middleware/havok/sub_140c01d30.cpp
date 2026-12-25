// name: hkMath_FindFloatToInt16FloorCorrection  // src: GUESS (confidence: medium) (bisects 23 times for the value that makes the fast float to 16-bit conversion round down (hkVector4Util::getFloatToInt16FloorCorrection's work))
// sub_140c01d30: 23-step bisection on a hashed predicate, returns refined float in xmm0
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a0d850[];
extern "C" char DAT_141b5be80[];
extern "C" char DAT_141b5be14[];
extern "C" char DAT_141829440[];
extern "C" char DAT_1419ba670[];
alignas(16) static const float kC8[4] = {196608.0f, 196608.0f, 196608.0f, 196608.0f};  // 0x1420c2f10

extern "C" __m128 sub_140c01d30() {
    s64 v0 = 0x17;
    float v1 = *(float*)kFloat_10;
    float v2 = *(float*)DAT_141a0d850;
    float c11 = *(float*)DAT_141a0d850;
    float half = *(float*)kFloat_0p5_copy3;
    __m128 c7 = _mm_load_ps((const float*)kVec4_Zero_copy2);
    __m128 c6 = _mm_load_ps((const float*)kVec4_1);
    __m128 c8 = _mm_load_ps(kC8);
    do {
        float v3 = (v2 + v1) * half;
        __m128 m = _mm_set_ss(v3);
        m = _mm_shuffle_ps(m, m, 0);
        int h = _mm_cvtsi128_si32(_mm_castps_si128(
            _mm_add_ps(_mm_mul_ps(_mm_add_ps(m, c7), c6), c8)));
        if ((unsigned short)((unsigned int)h >> 6) >= 0xB)
            v2 = v3;
        else
            v1 = v3;
        --v0;
    } while (v0);
    float r = ((v2 + v1) * half) - c11;
    return _mm_set_ss(r);
}
