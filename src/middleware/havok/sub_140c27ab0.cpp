// name: hkSimpleConstraintUtil_getPointVelocity  // src: GUESS (confidence: medium) (the relative velocity of two bodies at the contact, in the contact frame (declared in hkpSimpleConstraintUtil.h))
// locals: src: GUESS (confidence: high) (named from their use)
// SIMD 3x3 matrix-vector combination with inline transpose transform.
#include <intrin.h>

extern "C" void sub_140c27ab0(const __m128* matrix /* src: GUESS (high) */, const __m128* velocityA /* src: GUESS (low) */, const __m128* velocityB /* src: GUESS (low) */, __m128* velocity /* src: GUESS (low) */) {
    __m128 angVelA = velocityA[1];
    __m128 angVelB = velocityB[1];
    __m128 m10 = matrix[0x10];
    __m128 m11 = matrix[0x11];
    __m128 m12 = matrix[0x12];

    __m128 diff = _mm_sub_ps(velocityA[0], velocityB[0]);

    __m128 lo = _mm_unpacklo_ps(m10, m11);
    __m128 hi = _mm_unpackhi_ps(m10, m11);
    __m128 col0 = _mm_movelh_ps(lo, m12);
    __m128 col1 = _mm_shuffle_ps(_mm_movehl_ps(col0, lo), m12, 0xD4);
    __m128 col2 = _mm_shuffle_ps(hi, m12, 0xE4);

    __m128 r1 = _mm_add_ps(
        _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(angVelA, angVelA, 0x55), matrix[1]),
            _mm_mul_ps(_mm_shuffle_ps(angVelA, angVelA, 0x00), matrix[0])),
        _mm_mul_ps(_mm_shuffle_ps(angVelA, angVelA, 0xAA), matrix[2]));

    __m128 r2 = _mm_add_ps(
        _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(angVelB, angVelB, 0x55), matrix[9]),
            _mm_mul_ps(_mm_shuffle_ps(angVelB, angVelB, 0x00), matrix[8])),
        _mm_mul_ps(_mm_shuffle_ps(angVelB, angVelB, 0xAA), matrix[10]));

    __m128 r3 = _mm_add_ps(
        _mm_add_ps(
            _mm_mul_ps(col1, _mm_shuffle_ps(diff, diff, 0x55)),
            _mm_mul_ps(_mm_shuffle_ps(diff, diff, 0x00), col0)),
        _mm_mul_ps(col2, _mm_shuffle_ps(diff, diff, 0xAA)));

    *velocity = _mm_add_ps(_mm_sub_ps(r1, r2), r3);
}
