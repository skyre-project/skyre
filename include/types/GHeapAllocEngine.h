// GHeapAllocEngine -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 16 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GHeapAllocEngine.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"


struct GHeapAllocEngine {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    void* pHeap;                              // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    void* pSysAlloc;                          // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    void* pBookkeeper;                        // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    uint64_t MinAlignShift;                   // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    uint64_t MinAlignMask;                    // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    uint64_t Allocator_MinAlignShift;         // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    unsigned char _pad_30[0x8];
    void* Allocator_Bin_ListBin1_Mask;        // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
    unsigned char _pad_40[0x610];
    uint64_t Allocator_Bin_FreeBlocks;        // 650  // src: SCALEFORM_SDK +0x650 (old: unk650)
    void* SegmentList;                        // 658  // src: SCALEFORM_SDK +0x658 (old: unk658)
    void* firstSegment;                       // 660  // src: GUESS (confidence: medium) (start of the loop over the segment list)
    void* unk668;                             // 668
    void* unk670;                             // 670
    void* unk678;                             // 678
    void* unk680;                             // 680
    void* unk688;                             // 688
    void* unk690;                             // 690
    void* unk698;                             // 698
    void* unk6A0;                             // 6A0
    void* unk6A8;                             // 6A8
    void* unk6B0;                             // 6B0
    void* unk6B8;                             // 6B8
    void* unk6C0;                             // 6C0
    void* unk6C8;                             // 6C8
    void* unk6D0;                             // 6D0
    void* unk6D8;                             // 6D8
    void* unk6E0;                             // 6E0
    uint8_t AllowTinyBlocks;                  // 6E8  // src: SCALEFORM_SDK +0x6E8 (old: unk6E8)
    char unk6E9;                              // 6E9
    char Valid;                               // 6EA  // src: SCALEFORM_SDK +0x6EA (old: unk6EA)
    uint8_t HasRealloc;                       // 6EB  // src: SCALEFORM_SDK +0x6EB (old: unk6EB)
    unsigned char _pad_6EC[0x4];
    uint64_t SysGranularity;                  // 6F0  // src: SCALEFORM_SDK +0x6F0 (old: unk6F0)
    uint64_t Granularity;                     // 6F8  // src: SCALEFORM_SDK +0x6F8 (old: unk6F8)
    uint64_t Reserve;                         // 700  // src: SCALEFORM_SDK +0x700 (old: unk700)
    uint64_t Threshold;                       // 708  // src: SCALEFORM_SDK +0x708 (old: unk708)
    uint64_t SysDirectThreshold;              // 710  // src: SCALEFORM_SDK +0x710 (old: unk710)
    uint64_t Footprint;                       // 718  // src: SCALEFORM_SDK +0x718 (old: unk718)
    uint64_t TinyFreeSpace;                   // 720  // src: SCALEFORM_SDK +0x720 (old: unk720)
    uint64_t SysDirectSpace;                  // 728  // src: SCALEFORM_SDK +0x728 (old: unk728)
    void* pCachedBSeg;                        // 730  // src: SCALEFORM_SDK +0x730 (old: unk730)
    void* pCachedTSeg;                        // 738  // src: SCALEFORM_SDK +0x738 (old: unk738)
    uint64_t Limit;                           // 740  // src: SCALEFORM_SDK +0x740 (old: unk740)
    void* pLimHandler;                        // 748  // src: SCALEFORM_SDK +0x748 (old: unk748)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* reallocSysDirect(void* a2__p, char* oldBlock /* src: GUESS (medium) */, unsigned long long requestedSize /* src: GUESS (medium) */); // sub_1411955e0
};

static_assert(sizeof(GHeapAllocEngine) == 0x750, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, pHeap) == 0x00, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, pSysAlloc) == 0x08, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, pBookkeeper) == 0x10, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, MinAlignShift) == 0x18, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, MinAlignMask) == 0x20, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, Allocator_MinAlignShift) == 0x28, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, Allocator_Bin_ListBin1_Mask) == 0x38, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, Allocator_Bin_FreeBlocks) == 0x650, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, SegmentList) == 0x658, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, firstSegment) == 0x660, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, unk668) == 0x668, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, unk670) == 0x670, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, unk678) == 0x678, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, unk680) == 0x680, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, unk688) == 0x688, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, unk690) == 0x690, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, unk698) == 0x698, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, unk6A0) == 0x6A0, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, unk6A8) == 0x6A8, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, unk6B0) == 0x6B0, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, unk6B8) == 0x6B8, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, unk6C0) == 0x6C0, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, unk6C8) == 0x6C8, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, unk6D0) == 0x6D0, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, unk6D8) == 0x6D8, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, unk6E0) == 0x6E0, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, AllowTinyBlocks) == 0x6E8, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, Valid) == 0x6EA, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, HasRealloc) == 0x6EB, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, SysGranularity) == 0x6F0, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, Granularity) == 0x6F8, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, Reserve) == 0x700, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, Threshold) == 0x708, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, SysDirectThreshold) == 0x710, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, Footprint) == 0x718, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, TinyFreeSpace) == 0x720, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, SysDirectSpace) == 0x728, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, pCachedBSeg) == 0x730, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, pCachedTSeg) == 0x738, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, Limit) == 0x740, "GHeapAllocEngine layout");
static_assert(offsetof(GHeapAllocEngine, pLimHandler) == 0x748, "GHeapAllocEngine layout");
