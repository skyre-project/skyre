// GFxAmpMemFragReport -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; confirmed by the retail code: 4 accesses of the 1 retail functions matched to its methods land on these members, none against.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxAmpMemFragReport {
    void* __vftable;                          // 00
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    unsigned char MemorySegments[0x18];                // 10
    unsigned char HeapInformation[0x8];               // 28
};

static_assert(sizeof(GFxAmpMemFragReport) == 0x30, "GFxAmpMemFragReport layout");
static_assert(offsetof(GFxAmpMemFragReport, __vftable) == 0x00, "GFxAmpMemFragReport layout");
static_assert(offsetof(GFxAmpMemFragReport, RefCount) == 0x08, "GFxAmpMemFragReport layout");
static_assert(offsetof(GFxAmpMemFragReport, MemorySegments) == 0x10, "GFxAmpMemFragReport layout");
static_assert(offsetof(GFxAmpMemFragReport, HeapInformation) == 0x28, "GFxAmpMemFragReport layout");
