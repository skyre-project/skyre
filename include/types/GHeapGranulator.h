// GHeapGranulator -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 3 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GHeapGranulator {
    int64_t pSysAlloc;                        // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    int64_t Granularity;                      // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    int64_t HdrPageSize;                      // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    uint64_t HdrCapacity;                     // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    int64_t MinAlign;                         // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    int64_t MaxAlign;                         // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    uint8_t HasRealloc;                       // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    unsigned char _pad_31[0x7];
    uint64_t HdrList;                         // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
    int64_t unk40;                            // 40
    unsigned char _pad_48[0x8];
    int64_t unk50;                            // 50
    uint64_t unk58;                           // 58
    unsigned char _pad_60[0x28];
    void* UsedSeg;                            // 88  // src: SCALEFORM_SDK +0x88 (old: unk88)
    int64_t Footprint;                        // 90  // src: SCALEFORM_SDK +0x90 (old: unk90)
    unsigned char _pad_98[0x8];
    uint64_t Allocator_MinSize;               // A0  // src: SCALEFORM_SDK +0xA0 (old: unkA0)
};

static_assert(sizeof(GHeapGranulator) == 0xA8, "GHeapGranulator layout");
static_assert(offsetof(GHeapGranulator, pSysAlloc) == 0x00, "GHeapGranulator layout");
static_assert(offsetof(GHeapGranulator, Granularity) == 0x08, "GHeapGranulator layout");
static_assert(offsetof(GHeapGranulator, HdrPageSize) == 0x10, "GHeapGranulator layout");
static_assert(offsetof(GHeapGranulator, HdrCapacity) == 0x18, "GHeapGranulator layout");
static_assert(offsetof(GHeapGranulator, MinAlign) == 0x20, "GHeapGranulator layout");
static_assert(offsetof(GHeapGranulator, MaxAlign) == 0x28, "GHeapGranulator layout");
static_assert(offsetof(GHeapGranulator, HasRealloc) == 0x30, "GHeapGranulator layout");
static_assert(offsetof(GHeapGranulator, HdrList) == 0x38, "GHeapGranulator layout");
static_assert(offsetof(GHeapGranulator, unk40) == 0x40, "GHeapGranulator layout");
static_assert(offsetof(GHeapGranulator, unk50) == 0x50, "GHeapGranulator layout");
static_assert(offsetof(GHeapGranulator, unk58) == 0x58, "GHeapGranulator layout");
static_assert(offsetof(GHeapGranulator, UsedSeg) == 0x88, "GHeapGranulator layout");
static_assert(offsetof(GHeapGranulator, Footprint) == 0x90, "GHeapGranulator layout");
static_assert(offsetof(GHeapGranulator, Allocator_MinSize) == 0xA0, "GHeapGranulator layout");
