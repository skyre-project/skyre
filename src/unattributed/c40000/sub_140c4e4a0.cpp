// name: BlendQuadraticBSpline  // src: GUESS (confidence: medium) (the weights are the quadratic B-spline basis over four knots and the three rows are control points; no name or class in the packet)
// sub_140c4e4a0: blends three control points with quadratic B-spline weights for the parameter t, which lies between the two middle knots; writes the blended vector to result and returns result. The second register argument is never read.
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c4e4a0_knots: the four knots of one spline span; src: SHAPE (4 floats read by index, class not known)
struct Struct_140c4e4a0_knots {
    float knot0;                        // 00  // src: GUESS (confidence: medium) (knot before the span)
    float knot1;                        // 04  // src: GUESS (confidence: medium) (span start)
    float knot2;                        // 08  // src: GUESS (confidence: medium) (span end)
    float knot3;                        // 0C  // src: GUESS (confidence: medium) (knot after the span)
};
static_assert(sizeof(Struct_140c4e4a0_knots) == 0x10, "Struct_140c4e4a0_knots layout");
}

// DAT_141829440: a 16-byte constant vector; only lane 0 is used, as the numerator of the span reciprocal; src: GUESS (confidence: low) (value not seen in the packet)
extern "C" __m128 DAT_141829440;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __m128* sub_140c4e4a0(float t /* src: GUESS (high) */,
                                 void* unusedRdx /* src: GUESS (high) (never read) */,
                                 const Struct_140c4e4a0_knots* knots /* src: GUESS (high) */,
                                 const __m128* controlPoints /* src: GUESS (high) */,
                                 __m128* result /* src: GUESS (high) */) {
    const float toSpanEnd = knots->knot2 - t;  // knot2 - t
    const float fromSpanStart = t - knots->knot1;  // t - knot1
    const float spanWidth = toSpanEnd + fromSpanStart;  // knot2 - knot1
    const float invSpan = _mm_cvtss_f32(_mm_div_ps(kVec4_1, _mm_set1_ps(spanWidth)));

    const float fromPrevKnot = t - knots->knot0;  // t - knot0
    const float toNextKnot = knots->knot3 - t;  // knot3 - t
    const float prevSpan = fromPrevKnot + toSpanEnd;  // knot2 - knot0
    const float w0Base = (invSpan * toSpanEnd) / prevSpan;
    const float nextSpan = toNextKnot + fromSpanStart;  // knot3 - knot1
    const float w2Base = (invSpan * fromSpanStart) / nextSpan;

    const float weightStart = w0Base * toSpanEnd;
    const float weightMiddle = w2Base * toNextKnot + w0Base * fromPrevKnot;
    const float weightEnd = w2Base * fromSpanStart;

    const __m128 blended = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_set1_ps(weightMiddle), controlPoints[1]), _mm_mul_ps(_mm_set1_ps(weightStart), controlPoints[0])),
        _mm_mul_ps(_mm_set1_ps(weightEnd), controlPoints[2]));
    *result = blended;
    return result;
}
