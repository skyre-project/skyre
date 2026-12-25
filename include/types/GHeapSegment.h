// GHeapSegment -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 7 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GHeapSegment {
    void* pPrev;                              // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    void* pNext;                              // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    uint64_t SelfSize;                        // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    uint32_t SegType;                         // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    uint32_t Alignment;                       // 1C  // src: SCALEFORM_SDK +0x1C (old: unk1C)
    uint64_t UseCount;                        // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    unsigned char _pad_28[0x8];
    uint64_t DataSize;                        // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    void* pData;                              // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
};

static_assert(sizeof(GHeapSegment) == 0x40, "GHeapSegment layout");
static_assert(offsetof(GHeapSegment, pPrev) == 0x00, "GHeapSegment layout");
static_assert(offsetof(GHeapSegment, pNext) == 0x08, "GHeapSegment layout");
static_assert(offsetof(GHeapSegment, SelfSize) == 0x10, "GHeapSegment layout");
static_assert(offsetof(GHeapSegment, SegType) == 0x18, "GHeapSegment layout");
static_assert(offsetof(GHeapSegment, Alignment) == 0x1C, "GHeapSegment layout");
static_assert(offsetof(GHeapSegment, UseCount) == 0x20, "GHeapSegment layout");
static_assert(offsetof(GHeapSegment, DataSize) == 0x30, "GHeapSegment layout");
static_assert(offsetof(GHeapSegment, pData) == 0x38, "GHeapSegment layout");
