// GSysAllocMemoryMap -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 3 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GSysAllocMemoryMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "skd_ints.h"
#include "types/_hk.h"


struct GSysAllocMemoryMap {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    void* unk00;                              // 00
    void* pMapper;                            // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    uint64_t PageSize;                        // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    uint64_t PageShift;                       // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    uint64_t SegmSize;                        // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    uint64_t Granularity;                     // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    uint64_t Footprint;                       // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    unsigned char _pad_38[0x300];
    uint64_t NumSegments;                     // 338  // src: SCALEFORM_SDK +0x338 (old: unk338)
    uint64_t LastSegment;                     // 340  // src: SCALEFORM_SDK +0x340 (old: unk340)
    uint8_t BestFit;                          // 348  // src: SCALEFORM_SDK +0x348 (old: unk348)
    unsigned char _pad_349[0x7];
    int64_t LastUsed;                         // 350  // src: SCALEFORM_SDK +0x350 (old: unk350)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct_141184dd0(void* source /* src: GUESS (medium) */, unsigned long long segmentSize /* src: GUESS (low) */, size_t capacity /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */); // sub_141184dd0
    SKD_METHOD long long Alloc(unsigned long long alignment /* src: GUESS (low) */, unsigned long long requestedSize /* src: GUESS (medium) */); // sub_141184fa0
    SKD_METHOD long long allocMem(unsigned long long size /* src: GUESS (low) */, unsigned long long alignment /* src: GUESS (low) */); // sub_141185a70
    SKD_METHOD unsigned int AllocateAtAddress(unsigned long long addr /* src: GUESS (low) */, size_t size /* src: GUESS (medium) */, unsigned long long alignment /* src: GUESS (medium) */); // sub_141185150
    SKD_METHOD bool ReallocInPlace(unsigned long long block /* src: GUESS (high) */, unsigned long long oldSize /* src: GUESS (high) */, unsigned long long newSize /* src: GUESS (high) */, unsigned long long align /* src: GUESS (high) */); // sub_1411853b0
    SKD_METHOD char* allocMem_1411855b0(size_t segmentIndex, size_t size, size_t alignment); // sub_1411855b0
    SKD_METHOD long long GSysAllocMemoryMap_FindAllocatorSizeClassIndex(size_t size /* src: GUESS (medium) */); // sub_141185b20
    SKD_METHOD unsigned long long findSegment(unsigned long long key /* src: GUESS (medium) */); // sub_141185b80
    SKD_METHOD unsigned long long MarkRangeAllocated(unsigned long long key /* src: GUESS (medium) */, size_t length /* src: GUESS (low) */); // sub_141185c30
};

static_assert(sizeof(GSysAllocMemoryMap) == 0x358, "GSysAllocMemoryMap layout");
static_assert(offsetof(GSysAllocMemoryMap, PageSize) == 0x10, "GSysAllocMemoryMap layout");
static_assert(offsetof(GSysAllocMemoryMap, SegmSize) == 0x20, "GSysAllocMemoryMap layout");
static_assert(offsetof(GSysAllocMemoryMap, NumSegments) == 0x338, "GSysAllocMemoryMap layout");
static_assert(offsetof(GSysAllocMemoryMap, LastSegment) == 0x340, "GSysAllocMemoryMap layout");
static_assert(offsetof(GSysAllocMemoryMap, LastUsed) == 0x350, "GSysAllocMemoryMap layout");
