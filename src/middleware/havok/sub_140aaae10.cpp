// name: hkMatrix3f::setTranspose  // src: GUESS (confidence: high) (writes the transpose of a 3x3 matrix of three columns; Havok's name for it)
// sub_140aaae10: out = the transpose of m (both three columns of four floats). All of m is read before out is written,
// so they may be the same. The w lanes get what retail's shuffles leave there: m[2].y, m[2].w, m[2].w.
#include <xmmintrin.h>

extern "C" void sub_140aaae10(__m128* out /* src: GUESS (high) */, const __m128* m /* src: GUESS (high) */) {
    const __m128 column0 = m[0];
    const __m128 column1 = m[1];
    const __m128 column2 = m[2];
    const __m128 xy01 = _mm_unpacklo_ps(column0, column1);  // x0 x1 y0 y1
    const __m128 zw01 = _mm_unpackhi_ps(column0, column1);  // z0 z1 w0 w1
    const __m128 row0 = _mm_movelh_ps(xy01, column2);  // x0 x1 x2 y2
    out[0] = row0;
    out[1] = _mm_shuffle_ps(_mm_movehl_ps(row0, xy01), column2, _MM_SHUFFLE(3, 1, 1, 0));  // y0 y1 y2 w2
    out[2] = _mm_shuffle_ps(zw01, column2, _MM_SHUFFLE(3, 2, 1, 0));  // z0 z1 z2 w2
}
