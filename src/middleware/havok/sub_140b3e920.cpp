// name: hkpTriangleUtil::isDegenerate  // src: LE_MAP (?isDegenerate@hkpTriangleUtil@@SA?AVhkBool@@ABVhkVector4@@00M@Z, matched by call graph: the one unmatched callee of a matched caller)
// Whether a triangle is so thin that its normal means nothing.
#include "havok_simd.h"

using namespace hksimd;

static __forceinline float LengthSquared(__m128 v) { return Dot3(v, v); }

extern "C" bool* sub_140b3e920(bool* result, const __m128* a, const __m128* b, const __m128* c, float tolerance) {
    const __m128 ba = _mm_sub_ps(*a, *b);
    const __m128 ca = _mm_sub_ps(*a, *c);
    const __m128 ab = _mm_sub_ps(*b, *a);
    const __m128 cb = _mm_sub_ps(*b, *c);
    if (LengthSquared(Cross(ba, ca)) < tolerance || LengthSquared(Cross(ab, cb)) < tolerance) {
        *result = true;
        return result;
    }
    const __m128 bc = _mm_sub_ps(*c, *b);
    const float product = LengthSquared(bc) * LengthSquared(ba);
    const float dot = Dot3(bc, ba);
    *result = !(product - dot * dot != 0.0f);  // two edges in one line
    return result;
}
