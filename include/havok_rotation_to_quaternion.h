// havok_rotation_to_quaternion.h -- a rotation matrix as a quaternion, without branches: all four ways to compute it are tried, and
// the one whose first component is surely not small is taken.
// src: GUESS (confidence: high) (what the inlined code of the solver set-up computes)
#pragma once
#include "havok_simd.h"

namespace havok {

__forceinline __m128 Select(__m128 mask, __m128 ifSet, __m128 ifNot) { return _mm_or_ps(_mm_andnot_ps(mask, ifNot), _mm_and_ps(ifSet, mask)); }

__forceinline __m128 QuaternionOf(__m128 column0, __m128 column1, __m128 column2) {
    using namespace hksimd;
    const __m128 one = _mm_set1_ps(1.0f);
    const __m128 m00 = Splat<0>(column0);
    const __m128 m11 = Splat<1>(column1);
    const __m128 m22 = Splat<2>(column2);

    // four times the squares of x, y, z and w
    __m128 squares = _mm_add_ps(_mm_mul_ps(_mm_setr_ps(1.0f, -1.0f, -1.0f, 1.0f), m00), one);
    squares = _mm_add_ps(squares, _mm_mul_ps(m11, _mm_setr_ps(-1.0f, 1.0f, -1.0f, 1.0f)));
    squares = _mm_add_ps(squares, _mm_mul_ps(_mm_setr_ps(-1.0f, -1.0f, 1.0f, 1.0f), m22));

    // the sums of the elements that mirror each other are four times yz, zx and xy, their differences four times xw, yw and zw
    const __m128 below = _mm_setr_ps(Z(column1), X(column2), Y(column0), 0.0f);
    const __m128 above = _mm_setr_ps(Y(column2), Z(column0), X(column1), 0.0f);
    alignas(16) float square[4], sum[4], difference[4];
    _mm_store_ps(square, squares);
    _mm_store_ps(sum, _mm_add_ps(above, below));
    _mm_store_ps(difference, _mm_sub_ps(below, above));

    const __m128 scale = _mm_mul_ps(FastReciprocalSqrt(squares), _mm_set1_ps(0.5f));
    const __m128 fromX = _mm_mul_ps(_mm_setr_ps(square[0], sum[2], sum[1], difference[0]), Splat<0>(scale));
    const __m128 fromY = _mm_mul_ps(_mm_setr_ps(sum[2], square[1], sum[0], difference[1]), Splat<1>(scale));
    const __m128 fromZ = _mm_mul_ps(_mm_setr_ps(sum[1], sum[0], square[2], difference[2]), Splat<2>(scale));
    const __m128 fromW = _mm_mul_ps(_mm_setr_ps(difference[0], difference[1], difference[2], square[3]), Splat<3>(scale));

    // w if the trace is positive, else the component that belongs to the largest element of the diagonal
    const __m128 notW = _mm_cmple_ps(Splat<3>(squares), one);
    const __m128 xOverY = _mm_cmplt_ps(m11, m00);
    const __m128 yOverZ = _mm_cmplt_ps(m22, m11);
    const __m128 zOverX = _mm_cmplt_ps(m00, m22);
    __m128 quaternion = Select(_mm_andnot_ps(zOverX, _mm_and_ps(notW, xOverY)), fromX, fromW);
    quaternion = Select(_mm_andnot_ps(xOverY, _mm_and_ps(notW, yOverZ)), fromY, quaternion);
    return Select(_mm_andnot_ps(yOverZ, _mm_and_ps(notW, zOverX)), fromZ, quaternion);
}

}  // namespace havok
