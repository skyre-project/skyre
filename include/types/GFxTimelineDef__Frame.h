// GFxTimelineDef__Frame -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxTimelineDef__Frame {
    void* pTagPtrList;                        // 00
    uint32_t TagCount;                        // 08
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(GFxTimelineDef__Frame) == 0x10, "GFxTimelineDef__Frame layout");
static_assert(offsetof(GFxTimelineDef__Frame, pTagPtrList) == 0x00, "GFxTimelineDef__Frame layout");
static_assert(offsetof(GFxTimelineDef__Frame, TagCount) == 0x08, "GFxTimelineDef__Frame layout");
