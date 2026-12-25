// name: PackedVector4::UnpackNormalized  // src: GUESS (confidence: low) (four 4-bit fields in two bytes, read as signed offsets from 7, scaled by 1/7 and normalized; returns the fourth field minus 7)
// sub_140c53380: reads a four-component vector packed as four 4-bit fields in two bytes, stores it as floats scaled by 1/7,
// and normalizes it to unit length (a zero vector stays zero). Returns the fourth field minus 7.

#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" float DAT_141a162dc;  // 1/7, the field scale; src: GUESS (confidence: medium) (matches the 0.14285715 in the decompiled code)
extern "C" float DAT_141b5be14;  // 0.5, the Newton step factor; src: GUESS (confidence: medium) (read as the constant in 0.5 * rsqrt)
extern "C" float DAT_141b5be60;  // 3.0, the Newton step constant; src: GUESS (confidence: medium) (read as the constant in 3 - x*r*r)

extern "C" int sub_140c53380(const unsigned char* packed /* src: GUESS (high) */, __m128* out /* src: GUESS (high) */) {
    // Each byte holds two 4-bit fields: low nibble of byte 0 = x, high nibble = y, low nibble of byte 1 = z, high nibble = w.
    const unsigned char pair0 = packed[0];
    const unsigned char pair1 = packed[1];
    const int fieldX = pair0 & 0xF;
    const int fieldY = pair0 >> 4;
    const int fieldZ = pair1 & 0xF;
    const int fieldW = pair1 >> 4;

    *out = _mm_setzero_ps();
    _ReadWriteBarrier();  // the zero store is a separate write in retail, keep it

    const float scale = DAT_141a162dc;
    out->m128_f32[0] = (float)(fieldX - 7) * scale;
    out->m128_f32[1] = (float)(fieldY - 7) * scale;
    out->m128_f32[2] = (float)(fieldZ - 7) * scale;
    out->m128_f32[3] = (float)(fieldW - 7) * scale;

    // Squared length of the vector, summed across the four lanes.
    const __m128 v = *out;
    const __m128 squares = _mm_mul_ps(v, v);
    const __m128 pairSums = _mm_add_ps(_mm_shuffle_ps(squares, squares, 0x4E), squares);
    const __m128 lenSq = _mm_add_ps(_mm_shuffle_ps(pairSums, pairSums, 0xB1), pairSums);
    const __m128 lenSqAll = _mm_shuffle_ps(lenSq, lenSq, 0);

    // Reciprocal square root with one Newton step; the scale is zero when the length is zero.
    const __m128 zero = _mm_setzero_ps();
    const __m128 rsq = _mm_rsqrt_ss(lenSqAll);
    const __m128 xr = _mm_mul_ss(lenSqAll, rsq);
    const __m128 xrr = _mm_mul_ss(xr, rsq);
    const __m128 three = _mm_load_ss(&kFloat_3_copy2);
    const __m128 correction = _mm_sub_ss(three, xrr);
    const __m128 half = _mm_load_ss(&kFloat_0p5_copy3);
    const __m128 newtonScale = _mm_mul_ss(_mm_mul_ss(half, rsq), correction);
    const __m128 isZero = _mm_cmpeq_ss(lenSqAll, zero);
    const __m128 unitScale = _mm_andnot_ps(isZero, newtonScale);
    const __m128 broadcast = _mm_shuffle_ps(unitScale, unitScale, 0);

    *out = _mm_mul_ps(broadcast, v);
    return fieldW - 7;
}
