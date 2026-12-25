// name: GSysAllocWrapper::GSysAllocWrapper  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.790, 1 matched callees agree; declared GSysAllocWrapper::GSysAllocWrapper(GSysAllocPaged *))
// The system's allocator with a granulator in front of it if it only gives large blocks.
#include "gfx_heap.h"

extern "C" char DAT_141a9c490[];  // its vtable
extern "C" gheap::SysAllocGranulator* sub_141193050(gheap::SysAllocGranulator* self);  // constructor
extern "C" void GSysAllocGranulator_Init(gheap::SysAllocGranulator* self, gheap::SysAllocPaged* sysAlloc);  // 1411931e0: Init

extern "C" gheap::SysAllocWrapper* sub_14117bf10(gheap::SysAllocWrapper* self, gheap::SysAllocPaged* sysAlloc) {
    self->vtbl = DAT_141a9c490;
    sub_141193050(&self->granulator);
    self->source = sysAlloc;
    self->sysAlloc = sysAlloc;
    self->sysGranularity = gheap::kPageSize;
    self->minAlign = 1;
    self->usedSpace = 0;

    const gheap::SysAllocInfo info = gheap::GetInfo(sysAlloc);
    if (info.granularity) {
        GSysAllocGranulator_Init(&self->granulator, sysAlloc);
        self->sysGranularity = info.granularity;
        self->sysAlloc = (gheap::SysAllocPaged*)&self->granulator;
    }
    if (self->minAlign < info.minAlign)
        self->minAlign = info.minAlign;
    return self;
}
