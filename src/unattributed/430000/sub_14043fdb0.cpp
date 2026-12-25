// name: GetWindNoise  // src: LE_MAP (?GetWindNoise@@YAMMW4etWindType@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Computes one of four periodic curves that make plants sway or tremble: products of cosines with different speeds, with a
// little fast trembling on top. All sines and cosines of a curve are computed side by side.
#include <intrin.h>

namespace {
enum Wave {
    kTremble = 0,  // cos(10 pi t) - 0.1 sin(25 pi t)
    kSwayThree = 1,  // cos(pi t)^2 cos(3 pi t) cos(5 pi t) - 0.02 sin(25 pi t)
    kSwayFour = 2,  // cos(pi t) cos(3 pi t) cos(5 pi t) cos(7 pi t) - 0.1 sin(25 pi t)
    kSumOfSines = 3,  // a quarter of the sum of sin(pi t), sin(3 pi t), sin(5 pi t) and sin(7 pi t)
};

const float kPi = 3.14159265f;

__forceinline __m128 Splat(float value) { return _mm_set1_ps(value); }
__forceinline float X(__m128 v) { return _mm_cvtss_f32(v); }
__forceinline float Y(__m128 v) { return _mm_cvtss_f32(_mm_shuffle_ps(v, v, _MM_SHUFFLE(1, 1, 1, 1))); }
__forceinline float Z(__m128 v) { return _mm_cvtss_f32(_mm_shuffle_ps(v, v, _MM_SHUFFLE(2, 2, 2, 2))); }
__forceinline float W(__m128 v) { return _mm_cvtss_f32(_mm_shuffle_ps(v, v, _MM_SHUFFLE(3, 3, 3, 3))); }

// The nearest whole numbers: adding and taking away 2^23 rounds. Larger numbers have no fraction and stay.
__forceinline __m128 Round(__m128 v) {
    const __m128 signMask = Splat(-0.0f);
    const __m128 limit = Splat(8388608.0f);
    __m128 hasFraction = _mm_cmple_ps(_mm_andnot_ps(signMask, v), limit);
    __m128 signedLimit = _mm_or_ps(_mm_and_ps(v, signMask), limit);
    __m128 rounded = _mm_sub_ps(_mm_add_ps(signedLimit, v), signedLimit);
    return _mm_xor_ps(_mm_and_ps(rounded, hasFraction), _mm_andnot_ps(hasFraction, v));
}

// The same angles between -pi and pi.
__forceinline __m128 ReduceAngles(__m128 angles) {
    __m128 turns = Round(_mm_mul_ps(angles, Splat(0.159154937f)));
    return _mm_sub_ps(angles, _mm_mul_ps(turns, Splat(6.28318548f)));
}

// Polynomials that come close to sine and cosine, as in the estimates of DirectX's math library.
__forceinline __m128 SinPolynomial(__m128 x, __m128 x3, __m128 x5, __m128 x7) {
    __m128 sum = _mm_add_ps(_mm_mul_ps(Splat(-0.166521862f), x3), x);
    sum = _mm_add_ps(sum, _mm_mul_ps(x5, Splat(0.00819991343f)));
    return _mm_add_ps(sum, _mm_mul_ps(x7, Splat(-0.000161475939f)));
}
__forceinline __m128 CosPolynomial(__m128 x2, __m128 x4, __m128 x6) {
    __m128 sum = _mm_add_ps(_mm_mul_ps(Splat(-0.495348006f), x2), Splat(1.0f));
    sum = _mm_add_ps(sum, _mm_mul_ps(Splat(0.0387826003f), x4));
    return _mm_add_ps(sum, _mm_mul_ps(x6, Splat(-0.000924587948f)));
}

__forceinline __m128 Sin(__m128 angles) {
    __m128 x = ReduceAngles(angles);
    __m128 x2 = _mm_mul_ps(x, x);
    __m128 x3 = _mm_mul_ps(x2, x);
    __m128 x5 = _mm_mul_ps(x3, x2);
    return SinPolynomial(x, x3, x5, _mm_mul_ps(x5, x2));
}
__forceinline __m128 Cos(__m128 angles) {
    __m128 x = ReduceAngles(angles);
    __m128 x2 = _mm_mul_ps(x, x);
    __m128 x4 = _mm_mul_ps(x2, x2);
    return CosPolynomial(x2, x4, _mm_mul_ps(x4, x2));
}
// Both at once; the higher powers are formed in another way, which rounds differently.
__forceinline void SinCos(__m128 angles, __m128* sin, __m128* cos) {
    __m128 x = ReduceAngles(angles);
    __m128 x2 = _mm_mul_ps(x, x);
    __m128 x3 = _mm_mul_ps(x2, x);
    __m128 x4 = _mm_mul_ps(x2, x2);
    *sin = SinPolynomial(x, x3, _mm_mul_ps(x3, x2), _mm_mul_ps(x4, x3));
    *cos = CosPolynomial(x2, x4, _mm_mul_ps(x3, x3));
}
}

extern "C" float sub_14043fdb0(float time, int wave) {
    const __m128 slowSpeeds = _mm_setr_ps(kPi, 3 * kPi, 5 * kPi, 7 * kPi);
    const __m128 t = _mm_set1_ps(time);
    __m128 sin;
    __m128 cos;
    switch (wave) {
    case kTremble:
        SinCos(_mm_mul_ps(t, _mm_setr_ps(25 * kPi, 10 * kPi, -0.1f, 1.0f)), &sin, &cos);
        return X(sin) * -0.1f + Y(cos);
    case kSwayThree:
        SinCos(_mm_mul_ps(t, _mm_setr_ps(kPi, 3 * kPi, 5 * kPi, 25 * kPi)), &sin, &cos);
        return (Z(cos) * Y(cos)) * (X(cos) * X(cos)) + W(sin) * -0.02f;
    case kSwayFour:
        cos = Cos(_mm_mul_ps(slowSpeeds, t));
        sin = Sin(_mm_mul_ps(_mm_set1_ps(25 * kPi), t));
        return X(sin) * -0.1f + (W(cos) * Z(cos)) * (Y(cos) * X(cos));
    case kSumOfSines:
        sin = _mm_mul_ps(Sin(_mm_mul_ps(t, slowSpeeds)), _mm_set1_ps(0.25f));
        return (W(sin) + Z(sin)) + (Y(sin) + X(sin));
    default:
        return 1.0f;
    }
}
