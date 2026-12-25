// name: hkQuaternion_RotatePointAboutAxis  // src: GUESS (confidence: medium) (rotates point - origin about axis via Rodrigues-style SSE math, then scales by Newton-refined recipr)
// sub_140aa7430: SSE helper over three hkVector4-style records (a2[0] origin, a2[1] axis/quat-ish,
// a2[2] scale). Computes the rotated/scaled displacement of (*a3 - a2[0]) about a2[1] and writes it
// to *a1, divided by a2[2] via a Newton-refined reciprocal.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419ba520[];

struct __declspec(align(16)) V4 {
    __m128 q;
};
extern "C" void sub_140aa7430(V4* out /* src: GUESS (high) */, V4* rec /* src: GUESS (high) */, V4* point /* src: GUESS (high) */) {
    __m128* dst = &out->q;  // src: GUESS (high) output record (a1)
    __m128* recs = &rec->q;  // src: GUESS (high) record array (a2)
    __m128* pt = &point->q;  // src: GUESS (high) input point (a3)
    __m128 axis = _mm_load_ps((float*)&recs[1]);  // src: GUESS (medium) rotation axis, a2[1]
    __m128 delta = _mm_sub_ps(_mm_load_ps((float*)pt), _mm_load_ps((float*)recs));  // src: GUESS (medium) point minus origin
    __m128 axisW = _mm_shuffle_ps(axis, axis, 0xFF);  // src: GUESS (low) broadcast of axis.w
    __m128 prod = _mm_mul_ps(axis, delta);  // src: GUESS (low) component products
    __m128 sum1 = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0x55), prod);  // src: GUESS (low) partial horizontal sum
    __m128 dot = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0xAA), sum1);  // src: GUESS (low) dot(axis, delta)
    __m128 rotated = _mm_add_ps(  // src: GUESS (low) rotated displacement
        _mm_mul_ps(
            _mm_sub_ps(
                _mm_mul_ps(_mm_shuffle_ps(axis, axis, 0xD2), _mm_shuffle_ps(delta, delta, 0xC9)),
                _mm_mul_ps(_mm_shuffle_ps(axis, axis, 0xC9), _mm_shuffle_ps(delta, delta, 0xD2))),
            axisW),
        _mm_add_ps(
            _mm_mul_ps(_mm_add_ps(_mm_mul_ps(axisW, axisW), *(const __m128*)kVec4_Neg0p5), delta),
            _mm_mul_ps(_mm_shuffle_ps(dot, dot, 0), axis)));
    __m128 doubled = _mm_add_ps(rotated, rotated);  // src: GUESS (medium) 2 * rotated
    *dst = doubled;
    // Newton-refined reciprocal of the scale; a2[2] is the divisor
    __m128 rcp = _mm_rcp_ps(_mm_load_ps((float*)&recs[2]));  // src: GUESS (medium) initial reciprocal estimate
    *dst = _mm_mul_ps(_mm_sub_ps(_mm_add_ps(rcp, rcp), _mm_mul_ps(_mm_mul_ps(rcp, _mm_load_ps((float*)&recs[2])), rcp)), doubled);
}
