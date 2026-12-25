// GFxMovieRoot__DragState -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxASCharacter;

struct GFxMovieRoot__DragState {
    GFxASCharacter* pCharacter;               // 00
    bool LockCenter;                          // 08
    bool Bound;                               // 09
    unsigned char _pad_A[0x2];
    unsigned char BoundLT[0x8];                       // 0C
    unsigned char BoundRB[0x8];                       // 14
    unsigned char CenterDelta[0x8];                   // 1C
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(GFxMovieRoot__DragState) == 0x28, "GFxMovieRoot__DragState layout");
static_assert(offsetof(GFxMovieRoot__DragState, pCharacter) == 0x00, "GFxMovieRoot__DragState layout");
static_assert(offsetof(GFxMovieRoot__DragState, LockCenter) == 0x08, "GFxMovieRoot__DragState layout");
static_assert(offsetof(GFxMovieRoot__DragState, Bound) == 0x09, "GFxMovieRoot__DragState layout");
static_assert(offsetof(GFxMovieRoot__DragState, BoundLT) == 0x0C, "GFxMovieRoot__DragState layout");
static_assert(offsetof(GFxMovieRoot__DragState, BoundRB) == 0x14, "GFxMovieRoot__DragState layout");
static_assert(offsetof(GFxMovieRoot__DragState, CenterDelta) == 0x1C, "GFxMovieRoot__DragState layout");
