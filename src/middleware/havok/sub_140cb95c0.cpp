// name: hkMatrix6f::setInvert  // src: GUESS (confidence: medium) (inverts a 6x6 matrix of four 3x3 blocks; the chain solver 140c54f40 calls it through the thunk 140cb9c70)
// sub_140cb95c0: out = the inverse of m by Gauss-Jordan elimination on columns, without pivoting: out starts as the
// identity; for each pivot p in turn, column p of the work copy and of out is divided by the pivot element, then
// every other column c gets column p times minus element (p, c) added. A 6x6 matrix here is twelve columns of four
// floats: index c holds rows 0-2 of column c, index 6 + c rows 3-5 (the blocks at 0x60 * row + 0x30 * column).
#include <xmmintrin.h>

namespace {
const int kSize = 6;
const int kColumns = 12;

// The element (row, column) of the 6x6 matrix.
__forceinline float Element(const __m128* m, int row, int column) {
    return ((const float*)&m[(row / 3) * kSize + column])[row % 3];
}
}  // namespace

extern "C" void sub_140cb95c0(__m128* out /* src: GUESS (high) */, const __m128* m /* src: GUESS (high) */) {
    alignas(16) __m128 work[kColumns];
    for (int i = 0; i < kColumns; ++i)
        work[i] = m[i];
    for (int i = 0; i < kColumns; ++i)
        out[i] = _mm_setzero_ps();
    for (int i = 0; i < kSize; ++i)
        ((float*)&out[(i / 3) * kSize + i])[i % 3] = 1.0f;

    for (int blockRow = 0; blockRow < 2; ++blockRow) {
        for (int k = 0; k < 3; ++k) {
            const int pivot = 3 * blockRow + k;
            const __m128 scale = _mm_set1_ps(1.0f / Element(work, pivot, pivot));
            work[pivot] = _mm_mul_ps(scale, work[pivot]);
            work[kSize + pivot] = _mm_mul_ps(work[kSize + pivot], scale);
            out[pivot] = _mm_mul_ps(out[pivot], scale);
            out[kSize + pivot] = _mm_mul_ps(out[kSize + pivot], scale);
            for (int column = 0; column < kSize; ++column) {
                if (column == pivot)
                    continue;
                const __m128 factor = _mm_set1_ps(-Element(work, pivot, column));
                work[column] = _mm_add_ps(_mm_mul_ps(factor, work[pivot]), work[column]);
                out[column] = _mm_add_ps(_mm_mul_ps(out[pivot], factor), out[column]);
                work[kSize + column] = _mm_add_ps(_mm_mul_ps(work[kSize + pivot], factor), work[kSize + column]);
                out[kSize + column] = _mm_add_ps(_mm_mul_ps(out[kSize + pivot], factor), out[kSize + column]);
            }
        }
    }
}
