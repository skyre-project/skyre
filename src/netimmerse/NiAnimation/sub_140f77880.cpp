// name: NiBSplineBasis<float,3>::Compute  // src: FO4_PDB (NiBSplineBasis<float,3>::Compute)
// sub_140f77880: the four weights of a cubic B-spline at a time from 0 to 1, and which control points they belong to. The
// spline goes through its first and last control point. Curves with 4, 5 or 6 control points have formulas of their own.
#include "ni_math.h"

namespace {
// src: FO4_PDB (NiBSplineBasis<float,3>: m_iQuantity, m_afValue, m_fLastTime, m_iMin, m_iMax)
struct CubicBasis {
    int quantity;                       // 00  control points
    float value[4];                     // 04
    float lastTime;                     // 14
    int min;                            // 18
    int max;                            // 1C
};
static_assert(sizeof(CubicBasis) == 0x20, "CubicBasis layout");

// In all of these t runs from 0 to the number of spans, and last is the index of the last control point in use (3 in the
// first span).

__forceinline void SetBezier(float (&value)[4], float t) {
    const float s = 1.0f - t;
    value[0] = s * s * s;
    value[1] = t * 3.0f * (s * s);
    value[2] = t * t * 3.0f * s;
    value[3] = t * t * t;
}

__forceinline void SetTwoSpans(float (&value)[4], float t, int last) {
    const float toEnd = 2.0f - t;  // src: GUESS (high)
    const float half = t * 0.5f;
    if (last == 3) {
        const float toKnot = 1.0f - t;  // src: GUESS (high)
        const float middle = (toEnd * half + toKnot * t) * 0.5f;
        const float high = t * t * 0.25f;
        const float low = toKnot * toKnot;
        value[0] = low * toKnot;
        value[1] = middle * toEnd + low * t;
        value[2] = high * toEnd + middle * t;
        value[3] = high * t;
    } else {
        const float fromKnot = t - 1.0f;  // src: GUESS (high)
        const float rest = 1.0f - half;
        const float middle = (half + fromKnot) * rest;
        const float high = fromKnot * fromKnot;
        const float low = rest * rest;
        value[0] = low * toEnd;
        value[1] = middle * toEnd + low * t;
        value[2] = high * toEnd + middle * t;
        value[3] = high * fromKnot;
    }
}

__forceinline void SetThreeSpans(float (&value)[4], float t, int last) {
    const float toEnd = 3.0f - t;  // src: GUESS (high)
    if (last == 3) {
        const float toKnot1 = 1.0f - t, toKnot2 = 2.0f - t;  // src: GUESS (high)
        const float low = toKnot1 * toKnot1;
        const float middle = t * 0.25f * toKnot2 + toKnot1 * t * 0.5f;
        const float high = t * t * (1.0f / 6.0f);
        value[0] = low * toKnot1;
        value[1] = middle * toKnot2 + low * t;
        value[2] = toEnd * high + middle * t;
        value[3] = high * t;
        return;
    }

    const float fromKnot1 = t - 1.0f;  // src: GUESS (high)
    if (last == 4) {
        const float rest = 1.0f - t * 0.5f;
        const float low = rest * rest;
        const float middle = (fromKnot1 * 0.5f * toEnd + rest * t) * (1.0f / 3.0f);
        const float high = fromKnot1 * fromKnot1 * 0.25f;
        value[0] = (2.0f - t) * low;
        value[1] = middle * toEnd + low * t;
        value[2] = high * toEnd + middle * t;
        value[3] = high * fromKnot1;
    } else {
        const float fromKnot2 = t - 2.0f;  // src: GUESS (high)
        const float low = toEnd * (1.0f / 3.0f) * (toEnd * 0.5f);
        const float middle = (toEnd * fromKnot2 + toEnd * 0.5f * fromKnot1) * 0.5f;
        const float high = fromKnot2 * fromKnot2;
        value[0] = low * toEnd;
        value[1] = middle * toEnd + low * t;
        value[2] = high * toEnd + middle * fromKnot1;
        value[3] = high * fromKnot2;
    }
}

// the recursion of Cox and de Boor, written out for degree 3; knots outside the curve lie on its ends
__forceinline void SetManySpans(float (&value)[4], float t, int last, int spans) {
    const float before2 = last > 5 ? (float)(last - 5) : 0.0f;  // src: GUESS (high)
    const float before1 = last > 4 ? (float)(last - 4) : 0.0f;  // src: GUESS (high)
    const float begin = (float)(last - 3);
    const float end = (float)(last - 2);
    const float after1 = last < spans + 1 ? (float)(last - 1) : (float)spans;  // src: GUESS (high)
    const float after2 = last < spans ? (float)last : (float)spans;  // src: GUESS (high)

    const float left = (end - t) * (1.0f / (end - before1));
    const float right = (t - begin) * (1.0f / (after1 - begin));
    const float low = (end - t) * (1.0f / (end - before2)) * left;
    const float middle = (right * (after1 - t) + left * (t - before1)) * (1.0f / (after1 - before1));
    const float high = (t - begin) * (1.0f / (after2 - begin)) * right;
    value[0] = low * (end - t);
    value[1] = (t - before2) * low + middle * (after1 - t);
    value[2] = (after2 - t) * high + middle * (t - before1);
    value[3] = high * (t - begin);
}
}

extern "C" void sub_140f77880(CubicBasis* self /* src: GUESS (high) */, float time /* src: GUESS (high) */, int* min /* src: GUESS (high) */, int* max /* src: GUESS (high) */) {
    if ((const int&)time == (const int&)self->lastTime) {  // the same bits, not the same value
        *min = self->min;
        *max = self->max;
        return;
    }
    self->lastTime = time;

    const int spans = self->quantity - 3;
    const int last = time >= 1.0f ? self->quantity - 1 : (int)((float)spans * time) + 3;
    *min = self->min = last - 3;
    *max = self->max = last;

    const float t = (float)spans * time;
    switch (self->quantity) {
    case 4:
        SetBezier(self->value, t);
        break;
    case 5:
        SetTwoSpans(self->value, t, last);
        break;
    case 6:
        SetThreeSpans(self->value, t, last);
        break;
    default:
        if (self->quantity >= 7)
            SetManySpans(self->value, t, last, spans);
    }
}
