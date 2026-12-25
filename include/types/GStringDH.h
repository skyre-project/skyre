// GStringDH -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; confirmed by the retail code: 5 accesses of the 5 retail functions matched to its methods land on these members, none against.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GMemoryHeap;

struct GStringDH {
    uint64_t HeapTypeBits;                    // 00
    GMemoryHeap* pHeap;                       // 08
};

static_assert(sizeof(GStringDH) == 0x10, "GStringDH layout");
static_assert(offsetof(GStringDH, HeapTypeBits) == 0x00, "GStringDH layout");
static_assert(offsetof(GStringDH, pHeap) == 0x08, "GStringDH layout");
