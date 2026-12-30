// name: hkpLinearParametricCurve::getBinormal  // src: LE_MAP (matching code,  vtable slot 0x9 of hkpLinearParametricCurve)
// sub_140b73070: the unit binormal of a linear parametric curve. It asks the curve for the tangent through a virtual call,
// crosses the tangent with a fixed vector (the longer of two products when the tangent lies along the first fixed vector),
// or with the curve's stored vector when it does not, and normalises the result (a zero vector stays zero).
// It returns what the tangent call returned.

#include <cstdint>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {

// Struct_140b73070_curve: the part of the curve this function reads; src: SHAPE (class not known)
struct Struct_140b73070_curve {
    unsigned char _pad_0[0x20];
    __m128 upVector;  // 20  // src: GUESS (low) (vector crossed with the tangent when the tangent is not near the fixed axis); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b73070_curve) == 0x30, "Struct_140b73070_curve layout");

// Struct_140b73070_vec4: a four-float vector (hkVector4f shape); src: SHAPE (class not known)
struct alignas(16) Struct_140b73070_vec4 {
    float x;                            // 00
    float y;                            // 04
    float z;                            // 08
    float w;                            // 0C
};
static_assert(sizeof(Struct_140b73070_vec4) == 0x10, "Struct_140b73070_vec4 layout");

// Calls the tangent virtual: it takes the parameter in XMM1 (not touched here), the forwarded RDX and the output vector.
typedef long long (*TangentFn)(void* self, std::uintptr_t forwardedRdx, Struct_140b73070_vec4* out);

// src: GUESS (low) (virtual slot 5, offset 0x28 of the curve's vtable, the tangent query of the parametric-curve interface)
const int kSlotGetTangent = 5;

__forceinline void** VTable(void* object) { return *(void***)object; }

// Cross product as the shuffle sequence computes it: b.zxy * a.yzx - b.yzx * a.zxy; src: GUESS (high) (cross product helper)
__forceinline __m128 Cross(__m128 a, __m128 b) {
    return _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(b, b, 0xD2), _mm_shuffle_ps(a, a, 0xC9)),
                      _mm_mul_ps(_mm_shuffle_ps(b, b, 0xC9), _mm_shuffle_ps(a, a, 0xD2)));
}

// Sum of the first three lanes, added as z + (y + x); src: GUESS (high) (dot product and squared length helper)
__forceinline float SumLanes(__m128 v) {
    float x = _mm_cvtss_f32(v);
    float y = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55));
    float z = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xAA));
    return z + (y + x);
}

}  // namespace

// Per-lane weights of the dot test against the tangent; src: GUESS (low) (address DAT_14325a860)
extern "C" float DAT_14325a860[4];
// First fixed cross-product vector; src: GUESS (low) (address DAT_1419ba680)
extern "C" float DAT_1419ba680[4];
// Second fixed cross-product vector; src: GUESS (low) (address DAT_1419ba7e0)
extern "C" float DAT_1419ba7e0[4];
// Cosine threshold for "the tangent lies along the first fixed vector" (0.98); src: GUESS (low) (address DAT_1419f5a10)
extern "C" float DAT_1419f5a10;
// Newton step constant 3.0; src: GUESS (low) (address DAT_141b5be60)
extern "C" float DAT_141b5be60;
// Newton step constant 0.5; src: GUESS (low) (address DAT_141b5be14)
extern "C" float DAT_141b5be14;

extern "C" long long sub_140b73070(Struct_140b73070_curve* self /* src: GUESS (high) */,
                                   std::uintptr_t forwardedRdx /* src: GUESS (medium) (the caller's RDX, passed on unchanged; the float parameter is in XMM1 and is not read here) */,
                                   Struct_140b73070_vec4* out /* src: GUESS (high) */) {
    Struct_140b73070_vec4 tangentOut;
    long long result = ((TangentFn)VTable(self)[kSlotGetTangent])(self, forwardedRdx, &tangentOut);

    __m128 tangent = _mm_load_ps(&tangentOut.x);
    float dot = SumLanes(_mm_mul_ps(_mm_loadu_ps(g_StaticInit_Mat4Global_vector), tangent));

    if (dot >= DAT_1419f5a10) {
        __m128 a = Cross(tangent, _mm_loadu_ps(kVec4_1_copy3));
        __m128 b = Cross(tangent, _mm_loadu_ps(kVec4_1_0_0_0_copy2));
        __m128 aLen = _mm_set1_ps(SumLanes(_mm_mul_ps(a, a)));
        __m128 bLen = _mm_set1_ps(SumLanes(_mm_mul_ps(b, b)));
        __m128 pickB = _mm_cmplt_ps(aLen, bLen);
        _mm_store_ps(&out->x, _mm_or_ps(_mm_and_ps(pickB, b), _mm_andnot_ps(pickB, a)));
    } else {
        _mm_store_ps(&out->x, Cross(tangent, self->upVector));
    }

    // Normalise the stored result; a zero vector stays zero.
    __m128 raw = _mm_load_ps(&out->x);
    float lenSq = SumLanes(_mm_mul_ps(raw, raw));
    float inv = _mm_cvtss_f32(_mm_rsqrt_ss(_mm_set_ss(lenSq)));
    float scaledSq = (lenSq * inv) * inv;
    float newton = (kFloat_0p5_copy3 * inv) * (kFloat_3_copy2 - scaledSq);
    __m128 isZero = _mm_cmpeq_ss(_mm_set_ss(lenSq), _mm_setzero_ps());
    __m128 scale = _mm_shuffle_ps(_mm_andnot_ps(isZero, _mm_set_ss(newton)), _mm_setzero_ps(), 0);
    _mm_store_ps(&out->x, _mm_mul_ps(scale, raw));

    return result;
}
