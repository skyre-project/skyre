// name: hkQuaternionPack32  // src: GUESS (confidence: medium) (slot 3 of vtable 0x1420c8590; packs a unit quaternion into 32 bits: 4 sign bits, polar/azimuth of the axis, w)
// sub_140c52e20: compresses a quaternion into one 32-bit word: the sign bits of x, y, z and w go to bits 28..31, sqrt(1-|w|)
// goes to bits 18 and up, and the direction of the normalized |xyz| is stored as acos(z) and atan2(y, x) on a triangular grid.
#include <cstdint>
#include <xmmintrin.h>
#include <emmintrin.h>
#include "global_names.h"  // global names

extern "C" float hkMath_Atan2Approximation(float y, float x);  // 140aabb90: atan2
extern "C" float acosf_a98fa(float value);  // 1415a98fa: acos  // src: GUESS (confidence: medium) (CRT acosf; called with |z| < 1)

extern "C" unsigned int DAT_1417f3db0[4];  // sign-clearing mask for the packed abs

namespace {

__forceinline float Lane(__m128 v, int index) {
    switch (index) {
    case 1: return _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55));
    case 2: return _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xAA));
    case 3: return _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xFF));
    default: return _mm_cvtss_f32(v);
    }
}

// true when the value is negative or NaN (retail: comiss value, 0; setc)
__forceinline unsigned int SignBit(float value) {
    return (value >= 0.0f) ? 0u : 1u;
}

}  // namespace

extern "C" void sub_140c52e20(const __m128* quat /* src: GUESS (high) */, unsigned int* packed /* src: GUESS (high) */) {
    const __m128 q = *quat;

    unsigned int signs = SignBit(Lane(q, 3));
    signs = (signs << 1) | SignBit(Lane(q, 2));
    signs = (signs << 1) | SignBit(Lane(q, 1));
    signs = (signs << 1) | SignBit(Lane(q, 0));
    *packed = signs << 28;

    const __m128 absQ = _mm_and_ps(q, _mm_loadu_ps((const float*)kMask_AllA_copy2));
    const float absW = Lane(absQ, 3);

    // the axis part is all zero: nothing more to store
    if (!(Lane(absQ, 0) > 0.0f || Lane(absQ, 1) > 0.0f || Lane(absQ, 2) > 0.0f))
        return;

    // normalize |xyz| with one Newton step on the reciprocal square root
    const __m128 squares = _mm_mul_ps(absQ, absQ);
    const float lengthSq = (Lane(squares, 1) + Lane(squares, 0)) + Lane(squares, 2);
    const __m128 lengthSqV = _mm_set_ss(lengthSq);
    const float estimate = _mm_cvtss_f32(_mm_rsqrt_ss(lengthSqV));
    const float invLength = (0.5f * estimate) * (3.0f - lengthSq * estimate * estimate);
    __m128 scale = _mm_andnot_ps(_mm_cmpeq_ss(lengthSqV, _mm_setzero_ps()), _mm_set_ss(invLength));
    scale = _mm_shuffle_ps(scale, scale, 0);
    const __m128 axis = _mm_mul_ps(absQ, scale);

    const float axisZ = Lane(axis, 2);
    float polar = 0.0f;
    if (!(_mm_cvtss_f32(_mm_and_ps(_mm_set_ss(axisZ), _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF)))) >= 1.0f))
        polar = acosf_a98fa(axisZ);
    else if (!(axisZ > 0.0f))
        polar = 3.14159274f;

    const int row = (int)(polar * 2.0f * 0.318309873f * 511.0f + 0.5f);
    const float azimuth = hkMath_Atan2Approximation(Lane(axis, 1), Lane(axis, 0));
    const int column = (int)(azimuth * 2.0f * 0.318309873f * (float)(row * 2) + 0.5f);
    const float wRoot = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(1.0f - absW)));
    const int wBits = (int)(wRoot * 1023.0f + 0.5f);

    *packed |= ((unsigned int)wBits << 18) | (unsigned int)(column + row * row);
}
