// GFxDrawTextManager -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; confirmed by the retail code: 67 accesses of the 8 retail functions matched to its methods land on these members, none against.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GMemoryHeap;

struct GFxDrawTextManager {
    void* __vftable;                          // 00
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    void* __vftable_10;                       // 10
    void* pImpl;                              // 18
    GMemoryHeap* pHeap;                       // 20
    bool HeapOwned;                           // 28
    unsigned char _pad_29[0x7];
};

static_assert(sizeof(GFxDrawTextManager) == 0x30, "GFxDrawTextManager layout");
static_assert(offsetof(GFxDrawTextManager, __vftable) == 0x00, "GFxDrawTextManager layout");
static_assert(offsetof(GFxDrawTextManager, RefCount) == 0x08, "GFxDrawTextManager layout");
static_assert(offsetof(GFxDrawTextManager, __vftable_10) == 0x10, "GFxDrawTextManager layout");
static_assert(offsetof(GFxDrawTextManager, pImpl) == 0x18, "GFxDrawTextManager layout");
static_assert(offsetof(GFxDrawTextManager, pHeap) == 0x20, "GFxDrawTextManager layout");
static_assert(offsetof(GFxDrawTextManager, HeapOwned) == 0x28, "GFxDrawTextManager layout");
