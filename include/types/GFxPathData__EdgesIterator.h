// GFxPathData__EdgesIterator -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxPathData__EdgesIterator {
    void* pPath;                              // 00
    uint32_t EdgeIndex;                       // 08
    uint32_t EdgesCount;                      // 0C
    int32_t MoveX;                            // 10
    int32_t MoveY;                            // 14
    uint32_t CurEdgesInfo;                    // 18
    uint32_t CurEdgesInfoMask;                // 1C
    void* pVertices16;                        // 20
    void* pVertices32;                        // 28
    float Sfactor;                            // 30
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(GFxPathData__EdgesIterator) == 0x38, "GFxPathData__EdgesIterator layout");
static_assert(offsetof(GFxPathData__EdgesIterator, pPath) == 0x00, "GFxPathData__EdgesIterator layout");
static_assert(offsetof(GFxPathData__EdgesIterator, EdgeIndex) == 0x08, "GFxPathData__EdgesIterator layout");
static_assert(offsetof(GFxPathData__EdgesIterator, EdgesCount) == 0x0C, "GFxPathData__EdgesIterator layout");
static_assert(offsetof(GFxPathData__EdgesIterator, MoveX) == 0x10, "GFxPathData__EdgesIterator layout");
static_assert(offsetof(GFxPathData__EdgesIterator, MoveY) == 0x14, "GFxPathData__EdgesIterator layout");
static_assert(offsetof(GFxPathData__EdgesIterator, CurEdgesInfo) == 0x18, "GFxPathData__EdgesIterator layout");
static_assert(offsetof(GFxPathData__EdgesIterator, CurEdgesInfoMask) == 0x1C, "GFxPathData__EdgesIterator layout");
static_assert(offsetof(GFxPathData__EdgesIterator, pVertices16) == 0x20, "GFxPathData__EdgesIterator layout");
static_assert(offsetof(GFxPathData__EdgesIterator, pVertices32) == 0x28, "GFxPathData__EdgesIterator layout");
static_assert(offsetof(GFxPathData__EdgesIterator, Sfactor) == 0x30, "GFxPathData__EdgesIterator layout");
