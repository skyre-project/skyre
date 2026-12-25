// GFxDataAllocator -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 3 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxDataAllocator__Block;
struct GMemoryHeap;

struct GFxDataAllocator {
    void* pCurrent;                           // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    uint64_t BytesLeft;                       // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    GFxDataAllocator__Block* pAllocations;    // 10  // src: SCALEFORM_SDK (type)
    GMemoryHeap* pHeap;                       // 18  // src: SCALEFORM_SDK (type)
};

static_assert(sizeof(GFxDataAllocator) == 0x20, "GFxDataAllocator layout");
static_assert(offsetof(GFxDataAllocator, pCurrent) == 0x00, "GFxDataAllocator layout");
static_assert(offsetof(GFxDataAllocator, BytesLeft) == 0x08, "GFxDataAllocator layout");
static_assert(offsetof(GFxDataAllocator, pAllocations) == 0x10, "GFxDataAllocator layout");
static_assert(offsetof(GFxDataAllocator, pHeap) == 0x18, "GFxDataAllocator layout");
