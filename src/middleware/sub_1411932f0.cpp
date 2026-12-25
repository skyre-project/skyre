// name: GHeapAllocEngine::GHeapAllocEngine  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.730, 2 matched callees agree; declared GHeapAllocEngine::GHeapAllocEngine(GSysAllocPaged *,GMemoryHeapPT *,unsigned int,unsigned __int64,unsigned __int64,unsigned __int64,unsigned __int64,unsigned __int64))
// Makes the engine of a heap from its settings and the limits of the system's allocator.
#include "gfx_heap_engine.h"
#include "global_names.h"  // global names

extern "C" void GHeapAllocBitSet2_ctor(gheap::BitSetAllocator* self, size_t minAlignShift);  // 1411a5d80: GHeapAllocBitSet2::GHeapAllocBitSet2

namespace {
enum Flags : unsigned {
    kAllowTinyBlocks = 0x10,
    kAllowDynaSize = 0x20,
};

__forceinline size_t PageUp(size_t size) {
    return gheap::AlignUp(size, gheap::kPageSize);
}
}

extern "C" gheap::AllocEngine* sub_1411932f0(gheap::AllocEngine* self, gheap::SysAllocPaged* sysAlloc, gheap::MemoryHeap* heap, unsigned flags,
                                             size_t minAlignSize, size_t granularity, size_t reserve, size_t threshold, size_t limit) {
    self->sysAlloc = sysAlloc;
    self->heap = heap;
    self->bookkeeper = &Scaleform_HeapPT_GlobalRoot->bookkeeper;
    self->minAlignShift = gheap::UpperBit(minAlignSize);
    self->minAlignMask = (1ull << self->minAlignShift) - 1;
    GHeapAllocBitSet2_ctor(&self->allocator, self->minAlignShift);
    self->segments.Clear();
    for (gheap::TinyList& blocks : self->tinyBlocks)
        blocks.Clear();
    self->allowsTinyBlocks = (flags & kAllowTinyBlocks) != 0;
    self->allowsDynaSize = (flags & kAllowDynaSize) != 0;
    self->isValid = false;
    self->hasRealloc = false;
    self->sysGranularity = gheap::kPageSize;
    self->granularity = PageUp(granularity);
    self->reserve = gheap::RoundUp(reserve, self->granularity);
    self->threshold = threshold;
    self->sysDirectThreshold = 0;
    self->footprint = 0;
    self->tinyFreeSpace = 0;
    self->sysDirectSpace = 0;
    self->cachedBitSetSegment = nullptr;
    self->cachedTinySegment = nullptr;
    self->limit = limit;
    self->limitHandler = nullptr;

    const gheap::SysAllocInfo info = gheap::GetInfo(self->sysAlloc);
    self->hasRealloc = info.hasRealloc;
    self->sysGranularity = gheap::Max(info.granularity, gheap::kPageSize);
    self->sysDirectThreshold = info.sysDirectThreshold;
    self->granularity = gheap::RoundUp(self->granularity, self->sysGranularity);
    if (info.maxHeapGranularity && self->granularity > PageUp(info.maxHeapGranularity)) {
        self->granularity = PageUp(info.maxHeapGranularity);
        self->allowsTinyBlocks = false;
        self->allowsDynaSize = false;
    }

    const size_t minThreshold = 32 * self->sysGranularity;
    if (self->threshold && self->threshold < minThreshold)
        self->threshold = minThreshold;
    if (const size_t sysDirect = self->sysDirectThreshold) {
        // No segment may be so large that it would have to come from the system directly.
        const size_t sysGranularity = self->sysGranularity;
        self->threshold = gheap::Min(self->threshold, sysDirect);
        if (self->threshold && self->threshold < gheap::kPageSize)
            self->threshold = gheap::kPageSize;
        if (self->granularity > sysDirect)
            self->granularity = PageUp(sysDirect);
        if (sysGranularity > sysDirect)
            self->sysGranularity = PageUp(sysDirect);
        self->reserve = gheap::Min(self->reserve, sysDirect);
        self->allowsDynaSize = false;
    }

    bool canRetry;
    self->isValid = !self->reserve || GHeapAllocEngine_allocSegmentBitSet_94a80(self, self->reserve, minAlignSize, self->granularity, &canRetry);
    return self;
}
