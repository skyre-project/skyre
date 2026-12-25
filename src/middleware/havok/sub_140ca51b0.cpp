// name: hkaQuantizedAnimation_ScatterFloats  // src: GUESS (confidence: medium) (unpacks 16-bit values with bias and scale and stores each at the place the index table gives)
// sub_140ca51b0: scatters scaled and biased uint16 values into a float array by uint16 index
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

extern "C" char DAT_143273908;
extern "C" void ValidateKeycode(char*, const uint16_t*, const float*, const float*);  // 140cb9370

extern "C" void sub_140ca51b0(
    float* dst,
    const uint16_t* indices,
    const float* bias,
    const float* scale,
    const uint16_t* src,
    int count) {
    if (DAT_143273908 || (ValidateKeycode(&DAT_143273908, indices, bias, scale), DAT_143273908)) {
        int i = 0;
        s64 n = count;
        for (; i < (n & ~3); i += 4) {
            __m128 v = _mm_set_ps(
                src[i + 3],
                src[i + 2],
                src[i + 1],
                src[i]);
            __m128 res = _mm_add_ps(
                _mm_mul_ps(v, *reinterpret_cast<const __m128*>(&scale[i])),
                *reinterpret_cast<const __m128*>(&bias[i]));
            dst[indices[i]] = _mm_cvtss_f32(res);
            dst[indices[i + 1]] = _mm_cvtss_f32(_mm_shuffle_ps(res, res, 0x55));
            dst[indices[i + 2]] = _mm_cvtss_f32(_mm_shuffle_ps(res, res, 0xAA));
            dst[indices[i + 3]] = _mm_cvtss_f32(_mm_shuffle_ps(res, res, 0xFF));
        }
        for (s64 j = i; j < n; ++j) {
            dst[indices[j]] = (float)src[j] * scale[j] + bias[j];
        }
    }
}
