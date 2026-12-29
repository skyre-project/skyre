// name: hkMatrix3::setMulInverseMul  // src: FO4_PDB (order: hkMatrix3f::setMulInverseMul; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 101, here 100)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aaaf50: transposes 3x3 matrix in srcRows and multiplies 3 rows from otherRows into dstRows
#include <intrin.h>
#include <stddef.h>

extern "C" void sub_140aaaf50(__m128* dstRows /* src: GUESS (medium) */, const __m128* srcRows /* src: GUESS (medium) */, const __m128* otherRows /* src: GUESS (medium) */) {
    __m128 rowA = srcRows[0];
    __m128 rowB = srcRows[1];
    __m128 rowC = srcRows[2];

    __m128 unpackLow = _mm_unpacklo_ps(rowA, rowB);
    __m128 unpackHigh = _mm_unpackhi_ps(rowA, rowB);

    __m128 colA = _mm_movelh_ps(unpackLow, rowC);
    __m128 colB = _mm_shuffle_ps(_mm_movehl_ps(colA, unpackLow), rowC, 0xD4);
    __m128 colC = _mm_shuffle_ps(unpackHigh, rowC, 0xE4);

    ptrdiff_t diff = (const char*)otherRows - (const char*)dstRows;
    size_t count = 3;
    do {
        __m128 v = *(__m128*)((char*)dstRows + diff);
        __m128 x = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), colA);
        __m128 y = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), colB);
        __m128 z = _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), colC);
        *dstRows = _mm_add_ps(_mm_add_ps(y, x), z);
        ++dstRows;
        --count;
    } while (count);
}
