// GHeapRoot -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 5 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GHeapRoot {
    void* SysAllocWrapper;                    // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    void* SysAllocWrapper_Granulator___vftable;// 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_10[0x1E8];
    int64_t Starter_Granulator_Footprint;     // 1F8  // src: SCALEFORM_SDK +0x1F8 (old: unk1F8)
    int64_t Starter_Granulator_Allocator_MinShift;// 200  // src: SCALEFORM_SDK +0x200 (old: unk200)
    unsigned char _pad_208[0x20];
    int64_t Starter_Granulator_Allocator_FreeBlocks;// 228  // src: SCALEFORM_SDK +0x228 (old: unk228)
    unsigned char _pad_230[0x20];
    int64_t Bookkeeper_Allocator_MinAlignShift;// 250  // src: SCALEFORM_SDK +0x250 (old: unk250)
    unsigned char _pad_258[0x620];
    int64_t Bookkeeper_Allocator_Bin_FreeBlocks;// 878  // src: SCALEFORM_SDK +0x878 (old: unk878)
    int64_t Bookkeeper_Footprint;             // 880  // src: SCALEFORM_SDK +0x880 (old: unk880)
    void* RootLock_mLock;                     // 888  // src: SCALEFORM_SDK +0x888 (old: unk888)
    unsigned char _pad_890[0x20];
    void* pArenas;                            // 8B0  // src: SCALEFORM_SDK +0x8B0 (old: unk8B0)
};

static_assert(sizeof(GHeapRoot) == 0x8B8, "GHeapRoot layout");
static_assert(offsetof(GHeapRoot, SysAllocWrapper) == 0x00, "GHeapRoot layout");
static_assert(offsetof(GHeapRoot, SysAllocWrapper_Granulator___vftable) == 0x08, "GHeapRoot layout");
static_assert(offsetof(GHeapRoot, Starter_Granulator_Footprint) == 0x1F8, "GHeapRoot layout");
static_assert(offsetof(GHeapRoot, Starter_Granulator_Allocator_MinShift) == 0x200, "GHeapRoot layout");
static_assert(offsetof(GHeapRoot, Starter_Granulator_Allocator_FreeBlocks) == 0x228, "GHeapRoot layout");
static_assert(offsetof(GHeapRoot, Bookkeeper_Allocator_MinAlignShift) == 0x250, "GHeapRoot layout");
static_assert(offsetof(GHeapRoot, Bookkeeper_Allocator_Bin_FreeBlocks) == 0x878, "GHeapRoot layout");
static_assert(offsetof(GHeapRoot, Bookkeeper_Footprint) == 0x880, "GHeapRoot layout");
static_assert(offsetof(GHeapRoot, RootLock_mLock) == 0x888, "GHeapRoot layout");
static_assert(offsetof(GHeapRoot, pArenas) == 0x8B0, "GHeapRoot layout");
