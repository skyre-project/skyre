// GFxPathAllocator__Page -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxPathAllocator__Page {
    GFxPathAllocator__Page* pNext;            // 00
    uint32_t PageSize;                        // 08
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(GFxPathAllocator__Page) == 0x10, "GFxPathAllocator__Page layout");
static_assert(offsetof(GFxPathAllocator__Page, pNext) == 0x00, "GFxPathAllocator__Page layout");
static_assert(offsetof(GFxPathAllocator__Page, PageSize) == 0x08, "GFxPathAllocator__Page layout");
