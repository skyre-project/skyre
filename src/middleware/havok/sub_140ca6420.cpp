// name: hkVector4_NormalizeBatch  // src: GUESS (confidence: high) (normalises 4-float vectors, four at a time)
// sub_140ca6420: SIMD 4x4 batch 4D vector normalization
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_1419ba490;
extern "C" __m128 DAT_1419ba4a0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140ca6420(__m128* vecs, int count) {
    int blocks = (count + 3) / 4;
    for (int i = 0; i < blocks; ++i) {
        __m128 rowA = vecs[0];
        __m128 rowB = vecs[1];
        __m128 rowC = vecs[2];
        __m128 rowD = vecs[3];

        __m128 t0 = _mm_shuffle_ps(rowA, rowB, 0x44);
        __m128 t1 = _mm_shuffle_ps(rowC, rowD, 0x44);
        __m128 t2 = _mm_shuffle_ps(rowA, rowB, 0xEE);
        __m128 t3 = _mm_shuffle_ps(rowC, rowD, 0xEE);

        __m128 x = _mm_shuffle_ps(t0, t1, 0x88);
        __m128 y = _mm_shuffle_ps(t0, t1, 0xDD);
        __m128 z = _mm_shuffle_ps(t2, t3, 0x88);
        __m128 w = _mm_shuffle_ps(t2, t3, 0xDD);

        __m128 lenSq = _mm_add_ps(
            _mm_add_ps(_mm_add_ps(_mm_mul_ps(y, y), _mm_mul_ps(x, x)), _mm_mul_ps(z, z)),
            _mm_mul_ps(w, w));

        __m128 rsq = _mm_rsqrt_ps(lenSq);
        __m128 invLen = _mm_mul_ps(
            _mm_sub_ps(kVec4_3, _mm_mul_ps(_mm_mul_ps(lenSq, rsq), rsq)),
            _mm_mul_ps(rsq, hkQuadRealHalf));

        x = _mm_mul_ps(x, invLen);
        y = _mm_mul_ps(y, invLen);
        z = _mm_mul_ps(z, invLen);
        w = _mm_mul_ps(w, invLen);

        __m128 u0 = _mm_shuffle_ps(x, y, 0x44);
        __m128 u1 = _mm_shuffle_ps(x, y, 0xEE);
        __m128 u2 = _mm_shuffle_ps(z, w, 0x44);
        __m128 u3 = _mm_shuffle_ps(z, w, 0xEE);

        vecs[0] = _mm_shuffle_ps(u0, u2, 0x88);
        vecs[1] = _mm_shuffle_ps(u0, u2, 0xDD);
        vecs[2] = _mm_shuffle_ps(u1, u3, 0x88);
        vecs[3] = _mm_shuffle_ps(u1, u3, 0xDD);

        vecs += 4;
    }
}
