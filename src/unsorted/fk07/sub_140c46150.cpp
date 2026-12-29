// name: FloatArray_ScaleInPlace  // src: GUESS (confidence: low) (broadcasts lane 0 of a2, multiplies each 16-byte SIMD block of the array by it)
// sub_140c46150: scales a SIMD-aligned float array in-place by broadcasting lane 0 of a2
#include <intrin.h>
#include <stdint.h>

namespace {
struct FloatVec {
    __m128* data;
    int size;
};
}

extern "C" void sub_140c46150(FloatVec* vecBuf /* src: GUESS (medium) */, const __m128* scaleVec /* src: GUESS (medium) */) {
    __m128 scale = *scaleVec;
    __m128* cur = vecBuf->data;
    scale = _mm_shuffle_ps(scale, scale, 0);
    __m128* end = cur + ((int64_t)(vecBuf->size + 3) >> 2);
    for (; cur < end; ++cur) {
        *cur = _mm_mul_ps(*cur, scale);
    }
}
