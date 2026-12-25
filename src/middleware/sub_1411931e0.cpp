// name: GSysAllocGranulator::Init  // src: SCALEFORM_SDK (called from a matched function 0.815, 1 matched callees agree; declared void GSysAllocGranulator::Init(GSysAllocPaged *))
// Makes the granulator and asks the system's allocator for its limits.
#include "gfx_heap_granulator.h"

extern "C" gheap::Granulator* GHeapGranulator_ctor(void* self, gheap::SysAllocPaged* sysAlloc, size_t minSize, size_t granularity, size_t headerPageSize);  // 1411a4d50

extern "C" void sub_1411931e0(gheap::SysAllocGranulator* self, gheap::SysAllocPaged* sysAlloc) {
    self->granulator = GHeapGranulator_ctor(self->privateData, sysAlloc, gheap::kPageSize, gheap::kPageSize, 2 * gheap::kPageSize);
    const gheap::SysAllocInfo info = gheap::GetInfo(self->granulator->sysAlloc);
    self->sysDirectThreshold = info.sysDirectThreshold;
    self->maxHeapGranularity = info.maxHeapGranularity;
    self->minAlign = info.minAlign ? info.minAlign : 1;
    self->maxAlign = info.maxAlign ? info.maxAlign : 1ull << 63;
}
