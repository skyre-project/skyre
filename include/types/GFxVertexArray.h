// GFxVertexArray -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 6 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix; 2 offsets that the accesses use with different sizes or overlapping stay unnamed.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxVertexDesc;
struct GMemoryHeap;

struct GFxVertexArray {
    uint32_t Size;                            // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    uint32_t AllocSize;                       // 04  // src: SCALEFORM_SDK +0x4 (old: unk04)
    void* pData;                              // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    GFxVertexDesc* pVertexDesc;               // 10  // src: SCALEFORM_SDK (type)
    GMemoryHeap* pHeap;                       // 18  // src: SCALEFORM_SDK (type)
};

static_assert(sizeof(GFxVertexArray) == 0x20, "GFxVertexArray layout");
static_assert(offsetof(GFxVertexArray, pData) == 0x08, "GFxVertexArray layout");
static_assert(offsetof(GFxVertexArray, pVertexDesc) == 0x10, "GFxVertexArray layout");
static_assert(offsetof(GFxVertexArray, pHeap) == 0x18, "GFxVertexArray layout");
static_assert(offsetof(GFxVertexArray, Size) == 0x00, "GFxVertexArray layout");
static_assert(offsetof(GFxVertexArray, AllocSize) == 0x04, "GFxVertexArray layout");
