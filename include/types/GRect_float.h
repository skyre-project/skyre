// GRect_float -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// a rectangle of floats, given by its edges.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GRect_float {
    float Left;                               // 00  // src: SCALEFORM_SDK
    float Top;                                // 04  // src: SCALEFORM_SDK
    float Right;                              // 08  // src: SCALEFORM_SDK
    float Bottom;                             // 0C  // src: SCALEFORM_SDK

    __forceinline GRect_float() : Left(0), Top(0), Right(0), Bottom(0) {}
    __forceinline GRect_float(float left, float top, float right, float bottom) : Left(left), Top(top), Right(right), Bottom(bottom) {}
    __forceinline void SetRect(float left, float top, float right, float bottom) {
        Left = left;
        Top = top;
        Right = right;
        Bottom = bottom;
    }
    __forceinline GRect_float(const GRect_float& other) : Left(other.Left), Top(other.Top), Right(other.Right), Bottom(other.Bottom) {}
    GRect_float& operator=(const GRect_float& other) = default;
};

static_assert(sizeof(GRect_float) == 0x10, "GRect_float layout");
