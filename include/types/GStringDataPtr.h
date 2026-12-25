// GStringDataPtr -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; confirmed by the retail code: 12 accesses of the 6 retail functions matched to its methods land on these members, none against.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GStringDataPtr {
    char* pStr;                               // 00
    uint64_t Size;                            // 08
};

static_assert(sizeof(GStringDataPtr) == 0x10, "GStringDataPtr layout");
static_assert(offsetof(GStringDataPtr, pStr) == 0x00, "GStringDataPtr layout");
static_assert(offsetof(GStringDataPtr, Size) == 0x08, "GStringDataPtr layout");
