// GFxMovieRoot__DragState -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>

struct GFxASCharacter;

struct GFxMovieRoot__DragState {
    GFxASCharacter* pCharacter;  // 00
    bool LockCenter;             // 08
    bool Bound;                  // 09
    float BoundLT[2];            // 0C  (GPointF)
    float BoundRB[2];            // 14  (GPointF)
    float CenterDelta[2];        // 1C  (GPointF)
};
static_assert(sizeof(GFxMovieRoot__DragState) == 0x28 && offsetof(GFxMovieRoot__DragState, BoundLT) == 0x0C && offsetof(GFxMovieRoot__DragState, CenterDelta) == 0x1C,
              "GFxMovieRoot::DragState layout");
