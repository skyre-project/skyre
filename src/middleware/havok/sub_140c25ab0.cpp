// name: hkpConstraintAngle_CalcConeOrTwistAngle  // src: GUESS (confidence: medium) (the angle between two axes in a plane and the axis for its row; hatchScheme and loosenConstraintLimits use it)
// Reconstruct sub_140c25ab0: SIMD vector normalize, cross-product basis projection, and angle calculation.
#include <intrin.h>

extern "C" float hkMath_Atan2Approximation(float y, float x);  // 140aabb90

extern "C" __m128* sub_140c25ab0(
    const __m128* a1,
    const __m128* a2,
    const __m128* a3,
    const __m128* a4,
    __m128* a5,
    float* a6) {
    __m128 v2 = *a2;
    __m128 v6 = _mm_add_ps(*a1, v2);
    __m128 sq = _mm_mul_ps(v6, v6);
    __m128 sum_xy = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
    __m128 sum_xyz = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), sum_xy);
    __m128 len_splat = _mm_shuffle_ps(sum_xyz, sum_xyz, 0x00);
    __m128 len_sqrt = _mm_sqrt_ss(len_splat);
    __m128 len_vec = _mm_shuffle_ps(len_sqrt, len_sqrt, 0x00);

    float len;
    _mm_store_ss(&len, len_vec);

    if (len > 1.0e-16f) {
        __m128 inv = _mm_set_ss(1.0f / len);
        v6 = _mm_mul_ps(v6, _mm_shuffle_ps(inv, inv, 0x00));
    } else {
        v6 = v2;
    }

    __m128 v4 = *a4;
    __m128 v6_yzx = _mm_shuffle_ps(v6, v6, 0xC9);
    __m128 v6_zxy = _mm_shuffle_ps(v6, v6, 0xD2);

    __m128 c1 = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(v4, v4, 0xD2), v6_yzx),
        _mm_mul_ps(_mm_shuffle_ps(v4, v4, 0xC9), v6_zxy));

    __m128 c2 = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(c1, c1, 0xC9), v6_zxy),
        _mm_mul_ps(_mm_shuffle_ps(c1, c1, 0xD2), v6_yzx));

    __m128 v3 = *a3;
    __m128 p1 = _mm_mul_ps(v3, c1);
    __m128 p2 = _mm_mul_ps(v3, c2);

    __m128 d1 = _mm_add_ss(
        _mm_shuffle_ps(p1, p1, 0xAA),
        _mm_add_ss(_mm_shuffle_ps(p1, p1, 0x55), p1));

    __m128 d2 = _mm_add_ss(
        _mm_shuffle_ps(p2, p2, 0xAA),
        _mm_add_ss(_mm_shuffle_ps(p2, p2, 0x55), p2));

    float y, x;
    _mm_store_ss(&y, d1);
    _mm_store_ss(&x, d2);

    *a6 = hkMath_Atan2Approximation(y, x);
    *a5 = v6;
    return a5;
}
