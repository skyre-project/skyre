// name: GHeapBookkeeper::GHeapBookkeeper  // src: SCALEFORM_SDK (called from a matched function 0.839, 1 matched callees agree; declared GHeapBookkeeper::GHeapBookkeeper(GSysAllocPaged *,unsigned __int64))
// Makes the allocator for the headers of segments. Its own segments are whole multiples of what the system gives.
#include "gfx_heap.h"

extern "C" void GHeapAllocBitSet1_ctor(void* self, size_t minAlignShift);  // 1411a5a00: GHeapAllocBitSet1::GHeapAllocBitSet1

extern "C" gheap::Bookkeeper* sub_1411928c0(gheap::Bookkeeper* self, gheap::SysAllocPaged* sysAlloc, size_t granularity) {
    constexpr size_t kMinAlignShift = 5;
    self->sysAlloc = sysAlloc;
    self->granularity = granularity;
    self->segments.Clear();
    GHeapAllocBitSet1_ctor(&self->minAlignShift, kMinAlignShift);
    self->footprint = 0;
    const gheap::SysAllocInfo info = gheap::GetInfo(self->sysAlloc);
    self->granularity = gheap::RoundUp(self->granularity, gheap::Max(info.granularity, gheap::kPageSize));
    return self;
}
