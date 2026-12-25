// GRefCountBaseGC_323 -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 2 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GRefCountBaseGC_323 {
    void* unk00;                              // 00
    union {
    void* pRCC;                               // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    GRefCountBaseGC_323* pNext;               // 08  // src: SCALEFORM_SDK
    };
    uint32_t RefCount;                        // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    unsigned char _pad_14[0x4];
    union {
    void* RootIndex;                          // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    GRefCountBaseGC_323* pPrev;               // 18  // src: SCALEFORM_SDK
    };
};

static_assert(sizeof(GRefCountBaseGC_323) == 0x20, "GRefCountBaseGC_323 layout");
static_assert(offsetof(GRefCountBaseGC_323, unk00) == 0x00, "GRefCountBaseGC_323 layout");
static_assert(offsetof(GRefCountBaseGC_323, pRCC) == 0x08, "GRefCountBaseGC_323 layout");
static_assert(offsetof(GRefCountBaseGC_323, RefCount) == 0x10, "GRefCountBaseGC_323 layout");
static_assert(offsetof(GRefCountBaseGC_323, RootIndex) == 0x18, "GRefCountBaseGC_323 layout");
