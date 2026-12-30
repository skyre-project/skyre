// name: hkTransform::setMulInverseMul  // src: LE_MAP (?setMulInverseMul@hkTransform@@QAEXABV1@0@Z, matched by call graph: the one unmatched callee of a matched caller)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140aa4460 -- SSE inverse-transform concat: out = B * transpose3x3(A) (three rows, each row =
// splat(y)*col1 + splat(x)*col0 + splat(z)*col2), out.row3 = (B.row3 - A.row3) * transpose3x3(A). All aligned.
#include <xmmintrin.h>

extern "C" void sub_140aa4460(__m128* out, const __m128* A, const __m128* B) {
    __m128 thirdRow = A[2];
    __m128 firstRow = A[0];
    __m128 t = _mm_unpacklo_ps(firstRow, A[1]);
    __m128 u = _mm_unpackhi_ps(firstRow, A[1]);
    __m128 c0 = _mm_movelh_ps(t, thirdRow);
    __m128 c1 = _mm_movehl_ps(c0, t);
    u = _mm_shuffle_ps(u, thirdRow, 0xe4);
    c1 = _mm_shuffle_ps(c1, thirdRow, 0xd4);
    __m128* o = out;
    long long d = (char*)B - (char*)out;
    for (int i = 3; i != 0; --i) {
        __m128 v = *(const __m128*)((const char*)o + d);
        __m128 r = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), c1);
        r = _mm_add_ps(r, _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), c0));
        r = _mm_add_ps(r, _mm_mul_ps(_mm_shuffle_ps(v, v, 0xaa), u));
        *o = r;
        ++o;
    }
    __m128 b2 = A[2];
    __m128 b0 = A[0];
    __m128 d3 = _mm_sub_ps(B[3], A[3]);
    __m128 t2 = _mm_unpacklo_ps(b0, A[1]);
    __m128 u2 = _mm_unpackhi_ps(b0, A[1]);
    __m128 e0 = _mm_movelh_ps(t2, b2);
    u2 = _mm_shuffle_ps(u2, b2, 0xe4);
    __m128 e1 = _mm_movehl_ps(e0, t2);
    e1 = _mm_shuffle_ps(e1, b2, 0xd4);
    __m128 r = _mm_mul_ps(e1, _mm_shuffle_ps(d3, d3, 0x55));
    r = _mm_add_ps(r, _mm_mul_ps(_mm_shuffle_ps(d3, d3, 0x00), e0));
    r = _mm_add_ps(r, _mm_mul_ps(u2, _mm_shuffle_ps(d3, d3, 0xaa)));
    out[3] = r;
}
