// havok_constraint_frames.h -- the two frames of a constraint, one in the space of each body, and how the constraints set them from pivots and axes.
// Names src: HAVOK_SDK (hkpSetLocalTransformsConstraintAtom) and GUESS (confidence: high) for the helpers
#pragma once
#include "havok_simd.h"

namespace havok {

struct ConstraintFrame {  // a hkTransform
    __m128 axes[3];       // 00
    __m128 pivot;         // 30
};
struct ConstraintFrames {        // the constraint data up to its first atom
    unsigned char _pad_0[0x30];  // 00  hkpConstraintData and the atom's type
    ConstraintFrame a;           // 30
    ConstraintFrame b;           // 70
};
static_assert(sizeof(ConstraintFrames) == 0xB0, "ConstraintFrames layout");

__forceinline __m128 Normalized3(__m128 v) { return _mm_mul_ps(_mm_set1_ps(hksimd::FastReciprocalSqrt(hksimd::Dot3(v, v))), v); }

// A direction at right angles to another: the longer of its cross products with two fixed ones.
__forceinline __m128 Perpendicular(__m128 v) {
    const __m128 first = hksimd::Cross(v, _mm_set1_ps(1.0f));
    const __m128 second = hksimd::Cross(v, _mm_setr_ps(1.0f, 0.0f, 0.0f, 0.0f));
    return Normalized3(hksimd::Dot3(first, first) < hksimd::Dot3(second, second) ? second : first);
}

__forceinline void SetAxes(ConstraintFrame& frame, __m128 axis, __m128 perpendicular) {
    frame.axes[0] = axis;
    frame.axes[1] = perpendicular;
    frame.axes[2] = hksimd::Cross(axis, perpendicular);
}
__forceinline void SetIdentity(ConstraintFrame& frame) {
    frame.axes[0] = _mm_setr_ps(1.0f, 0.0f, 0.0f, 0.0f);
    frame.axes[1] = _mm_setr_ps(0.0f, 1.0f, 0.0f, 0.0f);
    frame.axes[2] = _mm_setr_ps(0.0f, 0.0f, 1.0f, 0.0f);
}

}  // namespace havok
