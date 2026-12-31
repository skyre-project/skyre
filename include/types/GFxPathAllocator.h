// GFxPathAllocator -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 2 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxPathAllocator__Page;

struct GFxPathAllocator {
    GFxPathAllocator__Page* pFirstPage;       // 00  // src: SCALEFORM_SDK (type)
    GFxPathAllocator__Page* pLastPage;        // 08  // src: SCALEFORM_SDK (type)
    uint16_t FreeBytes;                       // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    uint16_t DefaultPageSize;                 // 12  // src: SCALEFORM_SDK +0x12 (old: unk12)
    unsigned char _pad_14[0x4];

    enum { kDefaultPageSize = 8192 - 0x10 };
    __forceinline explicit GFxPathAllocator(uint16_t pageSize = kDefaultPageSize)
        : pFirstPage(nullptr), pLastPage(nullptr), FreeBytes(0), DefaultPageSize(pageSize) {}
};

static_assert(sizeof(GFxPathAllocator) == 0x18, "GFxPathAllocator layout");
static_assert(offsetof(GFxPathAllocator, pFirstPage) == 0x00, "GFxPathAllocator layout");
static_assert(offsetof(GFxPathAllocator, pLastPage) == 0x08, "GFxPathAllocator layout");
static_assert(offsetof(GFxPathAllocator, FreeBytes) == 0x10, "GFxPathAllocator layout");
static_assert(offsetof(GFxPathAllocator, DefaultPageSize) == 0x12, "GFxPathAllocator layout");
