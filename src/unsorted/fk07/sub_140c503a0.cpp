// name: ComputeAverageVec4  // src: GUESS (confidence: medium) (sums all __m128 entries, then scales by 1/count via shuffle and multiply)
// sub_140c503a0: computes the average of an array of __m128 vectors
#include <stddef.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct Vec4Array {
    __m128* data;
    int32_t count;
};
}

extern "C" __m128* sub_140c503a0(__m128* out, const Vec4Array* arr) {
    s64 count = arr->count;
    *out = _mm_setzero_ps();
    ptrdiff_t n = count;
    if ((int32_t)count > 0) {
        const __m128* p = arr->data;
        do {
            __m128 v = *p++;
            *out = _mm_add_ps(v, *out);
            --n;
        } while (n != 0);
    }
    __m128 inv = _mm_set_ss(1.0f / (float)(int32_t)count);
    *out = _mm_mul_ps(_mm_shuffle_ps(inv, inv, 0), *out);
    return out;
}
