// name: hkMatrix3::invertSymmetric  // src: GUESS (confidence: medium) (inverts a 3x3 matrix in place through the cross products of its rows; the constraint projector uses it)
// sub_140aaacf0 -- invert a 3x3 matrix given as 3 row vectors, in place (reached through the jump thunk
// sub_140aabb80; used by the ball-socket chain schema sub_140c251e0): the rows become the cofactor vectors
// r1 x r2, r2 x r0, r0 x r1 scaled by 1 / max(det, DAT_1419bee48), det = r0 . (r1 x r2).
// Written from the retail asm (operation order kept: SIMD bit-exact).
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_1419ba680;  // numerator vector of the reciprocal (lane 0 used)
extern "C" float DAT_1419bee48;  // smallest determinant

extern "C" void sub_140aaacf0(__m128* m) {
    __m128 r0 = m[0];
    __m128 r1 = m[1];
    __m128 r2 = m[2];
    __m128 c0 = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(r2, r2, 0xd2), _mm_shuffle_ps(r1, r1, 0xc9)),
                           _mm_mul_ps(_mm_shuffle_ps(r2, r2, 0xc9), _mm_shuffle_ps(r1, r1, 0xd2)));
    __m128 r0YZX = _mm_shuffle_ps(r0, r0, 0xc9);
    __m128 r0ZXY = _mm_shuffle_ps(r0, r0, 0xd2);
    __m128 c1 = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(r2, r2, 0xc9), r0ZXY),
                           _mm_mul_ps(_mm_shuffle_ps(r2, r2, 0xd2), r0YZX));
    __m128 d = _mm_mul_ps(r0, c0);
    __m128 r1b = m[1];
    __m128 c2 = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(r1b, r1b, 0xd2), r0YZX),
                           _mm_mul_ps(_mm_shuffle_ps(r1b, r1b, 0xc9), r0ZXY));
    float det = _mm_cvtss_f32(_mm_shuffle_ps(d, d, 0xaa)) +
                (_mm_cvtss_f32(_mm_shuffle_ps(d, d, 0x55)) + _mm_cvtss_f32(d));
    __m128 dm = _mm_max_ss(_mm_set_ss(det), _mm_load_ss(&DAT_1419bee48));
    __m128 inv = _mm_div_ps(kVec4_1_copy3, _mm_shuffle_ps(dm, dm, 0));
    inv = _mm_shuffle_ps(inv, inv, 0);
    m[0] = _mm_mul_ps(inv, c0);
    m[1] = _mm_mul_ps(inv, c1);
    m[2] = _mm_mul_ps(inv, c2);
}
