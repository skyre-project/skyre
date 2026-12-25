// GFxAmpMemItemExtra -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; confirmed by the retail code: 12 accesses of the 2 retail functions matched to its methods land on these members, none against.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxAmpMemItemExtra {
    void* __vftable;                          // 00
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    uint32_t ImageId;                         // 10
    uint32_t AtlasId;                         // 14
    unsigned char AtlasRect[0x10];                     // 18
};

static_assert(sizeof(GFxAmpMemItemExtra) == 0x28, "GFxAmpMemItemExtra layout");
static_assert(offsetof(GFxAmpMemItemExtra, __vftable) == 0x00, "GFxAmpMemItemExtra layout");
static_assert(offsetof(GFxAmpMemItemExtra, RefCount) == 0x08, "GFxAmpMemItemExtra layout");
static_assert(offsetof(GFxAmpMemItemExtra, ImageId) == 0x10, "GFxAmpMemItemExtra layout");
static_assert(offsetof(GFxAmpMemItemExtra, AtlasId) == 0x14, "GFxAmpMemItemExtra layout");
static_assert(offsetof(GFxAmpMemItemExtra, AtlasRect) == 0x18, "GFxAmpMemItemExtra layout");
