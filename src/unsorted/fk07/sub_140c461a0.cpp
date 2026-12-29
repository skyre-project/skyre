// name: Vector_DotProductSplat  // src: GUESS (confidence: medium) (SIMD multiply-accumulate over 4-float blocks, horizontal reduce, result broadcast into *out)
// sub_140c461a0: SIMD dot product over 4-float blocks, splatted into *out
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct VecBuf {
    __m128* data;
    int32_t size;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __m128* sub_140c461a0(const VecBuf* self, __m128* out, const VecBuf* other) {
    s64 n = (s64)(self->size + 3) >> 2;
    const __m128* a = self->data;
    const __m128* b = other->data;
    __m128 sum = _mm_mul_ps(b[0], a[0]);
    for (s64 i = 1; i < n; ++i) {
        sum = _mm_add_ps(sum, _mm_mul_ps(b[i], a[i]));
    }
    __m128 pairSumA = _mm_add_ps(_mm_shuffle_ps(sum, sum, 0x4E), sum);
    __m128 pairSumB = _mm_add_ps(_mm_shuffle_ps(pairSumA, pairSumA, 0xB1), pairSumA);
    *out = _mm_shuffle_ps(pairSumB, pairSumB, 0x00);
    return out;
}
