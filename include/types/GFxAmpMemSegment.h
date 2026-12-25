// GFxAmpMemSegment -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; confirmed by the retail code: 6 accesses of the 2 retail functions matched to its methods land on these members, none against.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxAmpMemSegment {
    uint64_t Addr;                            // 00
    uint64_t Size;                            // 08
    uint8_t Type;                             // 10
    unsigned char _pad_11[0x7];
    uint64_t HeapId;                          // 18
};

static_assert(sizeof(GFxAmpMemSegment) == 0x20, "GFxAmpMemSegment layout");
static_assert(offsetof(GFxAmpMemSegment, Addr) == 0x00, "GFxAmpMemSegment layout");
static_assert(offsetof(GFxAmpMemSegment, Size) == 0x08, "GFxAmpMemSegment layout");
static_assert(offsetof(GFxAmpMemSegment, Type) == 0x10, "GFxAmpMemSegment layout");
static_assert(offsetof(GFxAmpMemSegment, HeapId) == 0x18, "GFxAmpMemSegment layout");
