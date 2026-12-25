// GFxAmpHeapInfo -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; confirmed by the retail code: 2 accesses of the 3 retail functions matched to its methods land on these members, none against.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxAmpHeapInfo {
    void* __vftable;                          // 00
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    uint64_t Arena;                           // 10
    uint32_t Flags;                           // 18
    unsigned char _pad_1C[0x4];
    unsigned char Name[0x8];                          // 20
};

static_assert(sizeof(GFxAmpHeapInfo) == 0x28, "GFxAmpHeapInfo layout");
static_assert(offsetof(GFxAmpHeapInfo, __vftable) == 0x00, "GFxAmpHeapInfo layout");
static_assert(offsetof(GFxAmpHeapInfo, RefCount) == 0x08, "GFxAmpHeapInfo layout");
static_assert(offsetof(GFxAmpHeapInfo, Arena) == 0x10, "GFxAmpHeapInfo layout");
static_assert(offsetof(GFxAmpHeapInfo, Flags) == 0x18, "GFxAmpHeapInfo layout");
static_assert(offsetof(GFxAmpHeapInfo, Name) == 0x20, "GFxAmpHeapInfo layout");
