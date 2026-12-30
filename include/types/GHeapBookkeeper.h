// GHeapBookkeeper -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 4 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GHeapBookkeeper {
    void* pSysAlloc;                          // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    int64_t Granularity;                      // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    int64_t SegmentList;                      // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    void* lastSegment;                        // 18  // src: GUESS (confidence: medium) (becomes the previous link of a newly added segment)
    void* Allocator_MinAlignShift;            // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    void* Allocator_MinAlignMask;             // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    unsigned char _pad_30[0x620];
    uint64_t Footprint;                       // 650  // src: SCALEFORM_SDK +0x650 (old: unk650)
};

static_assert(sizeof(GHeapBookkeeper) == 0x658, "GHeapBookkeeper layout");
static_assert(offsetof(GHeapBookkeeper, pSysAlloc) == 0x00, "GHeapBookkeeper layout");
static_assert(offsetof(GHeapBookkeeper, Granularity) == 0x08, "GHeapBookkeeper layout");
static_assert(offsetof(GHeapBookkeeper, SegmentList) == 0x10, "GHeapBookkeeper layout");
static_assert(offsetof(GHeapBookkeeper, lastSegment) == 0x18, "GHeapBookkeeper layout");
static_assert(offsetof(GHeapBookkeeper, Allocator_MinAlignShift) == 0x20, "GHeapBookkeeper layout");
static_assert(offsetof(GHeapBookkeeper, Allocator_MinAlignMask) == 0x28, "GHeapBookkeeper layout");
static_assert(offsetof(GHeapBookkeeper, Footprint) == 0x650, "GHeapBookkeeper layout");
