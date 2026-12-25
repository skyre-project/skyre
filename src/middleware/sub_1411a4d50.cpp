// name: GHeapGranulator::GHeapGranulator  // src: SCALEFORM_SDK (called from a matched function 0.754; declared GHeapGranulator::GHeapGranulator(GSysAllocPaged *,unsigned __int64,unsigned __int64,unsigned __int64))
// Makes a granulator without any memory.
#include "gfx_heap_granulator.h"

extern "C" void sub_1411b0850(gheap::LiteAllocator* self, size_t minSize);  // GHeapAllocLite::GHeapAllocLite

extern "C" gheap::Granulator* sub_1411a4d50(gheap::Granulator* self, gheap::SysAllocPaged* sysAlloc, size_t minSize, size_t granularity, size_t headerPageSize) {
    self->sysAlloc = sysAlloc;
    self->granularity = granularity;
    self->headerPageSize = headerPageSize;
    self->headerCapacity = (headerPageSize - sizeof(gheap::HeaderPage)) / sizeof(gheap::TreeSegment);
    self->minAlign = 0;
    self->maxAlign = 0;
    self->hasRealloc = false;
    self->headerPages.previous = self->headerPages.next = (gheap::HeaderPage*)&self->headerPages;
    self->freeSegments.children[0] = self->freeSegments.children[1] = &self->freeSegments;
    self->usedSegments.root = nullptr;
    self->footprint = 0;
    sub_1411b0850(&self->allocator, minSize);

    const gheap::SysAllocInfo info = gheap::GetInfo(self->sysAlloc);
    self->minAlign = info.minAlign ? info.minAlign : 1;
    self->maxAlign = info.maxAlign ? info.maxAlign : 1ull << 63;
    self->hasRealloc = info.hasRealloc;
    self->granularity = gheap::RoundUp(self->granularity, gheap::Max(info.granularity, gheap::kPageSize));
    return self;
}
