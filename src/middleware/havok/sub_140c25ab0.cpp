// name: hkpConstraintAngle_CalcConeOrTwistAngle  // src: GUESS (confidence: medium) (the angle between two axes in a plane and the axis for its row; hatchScheme and loosenConstraintLimits use it)
// Reconstruct sub_140c25ab0: SIMD vector normalize, cross-product basis projection, and angle calculation.
#include <intrin.h>

extern "C" float hkMath_Atan2Approximation(float y, float x);  // 140aabb90

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __m128* sub_140c25ab0(
    const __m128* origin /* src: GUESS (medium) */,
    const __m128* delta /* src: GUESS (medium) */,
    const __m128* weights /* src: GUESS (medium) */,
    const __m128* refs /* src: GUESS (medium) */,
    __m128* outDir /* src: GUESS (medium) */,
    float* outAngle /* src: GUESS (medium) */) {
    __m128 fallback = *delta;
    __m128 unitDir = _mm_add_ps(*origin, fallback);
    __m128 sq = _mm_mul_ps(unitDir, unitDir);
    __m128 sum_xy = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
    __m128 sum_xyz = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), sum_xy);
    __m128 len_splat = _mm_shuffle_ps(sum_xyz, sum_xyz, 0x00);
    __m128 len_sqrt = _mm_sqrt_ss(len_splat);
    __m128 len_vec = _mm_shuffle_ps(len_sqrt, len_sqrt, 0x00);

    float len;
    _mm_store_ss(&len, len_vec);

    if (len > 1.0e-16f) {
        __m128 inv = _mm_set_ss(1.0f / len);
        unitDir = _mm_mul_ps(unitDir, _mm_shuffle_ps(inv, inv, 0x00));
    } else {
        unitDir = fallback;
    }

    __m128 refAxis = *refs;
    __m128 v6_yzx = _mm_shuffle_ps(unitDir, unitDir, 0xC9);
    __m128 v6_zxy = _mm_shuffle_ps(unitDir, unitDir, 0xD2);

    __m128 c1 = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(refAxis, refAxis, 0xD2), v6_yzx),
        _mm_mul_ps(_mm_shuffle_ps(refAxis, refAxis, 0xC9), v6_zxy));

    __m128 c2 = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(c1, c1, 0xC9), v6_zxy),
        _mm_mul_ps(_mm_shuffle_ps(c1, c1, 0xD2), v6_yzx));

    __m128 weight = *weights;
    __m128 projY = _mm_mul_ps(weight, c1);
    __m128 projX = _mm_mul_ps(weight, c2);

    __m128 d1 = _mm_add_ss(
        _mm_shuffle_ps(projY, projY, 0xAA),
        _mm_add_ss(_mm_shuffle_ps(projY, projY, 0x55), projY));

    __m128 d2 = _mm_add_ss(
        _mm_shuffle_ps(projX, projX, 0xAA),
        _mm_add_ss(_mm_shuffle_ps(projX, projX, 0x55), projX));

    float y, x;
    _mm_store_ss(&y, d1);
    _mm_store_ss(&x, d2);

    *outAngle = hkMath_Atan2Approximation(y, x);
    *outDir = unitDir;
    return outDir;
}
