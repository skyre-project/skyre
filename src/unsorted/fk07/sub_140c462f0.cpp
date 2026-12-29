// name: SimdArray_LengthSquared  // src: GUESS (confidence: medium) (squares and sums all __m128 lanes, horizontal shuffle reduction, broadcasts squared norm to output)
// sub_140c462f0: SIMD squared-norm reduction over a packed floatvec4 array
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct SimdArray {
    __m128* data;
    int size;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __m128* sub_140c462f0(const SimdArray* vecSpan /* src: GUESS (medium) */, __m128* sqLenOut /* src: GUESS (medium) */) {
    __m128* p = vecSpan->data;
    s64 quads = (s64)(vecSpan->size + 3) >> 2;
    __m128* end = p + quads;
    __m128 sum = _mm_mul_ps(*p, *p);
    for (++p; p != end; ++p) {
        __m128 v = *p;
        sum = _mm_add_ps(sum, _mm_mul_ps(v, v));
    }
    __m128 pairSumA = _mm_add_ps(_mm_shuffle_ps(sum, sum, 0x4E), sum);
    __m128 pairSumB = _mm_add_ps(_mm_shuffle_ps(pairSumA, pairSumA, 0xB1), pairSumA);
    *sqLenOut = _mm_shuffle_ps(pairSumB, pairSumB, 0x00);
    return sqLenOut;
}
