// name: GSysAllocWrapper::GetUsedSpace  // src: SCALEFORM_SDK (slot 12 of GSysAllocWrapper's vtable 141a9c490 in the GFx 3.3.94 library; the counter at +0x160)
// sub_14117d890: MemoryHeapMH::GetFootprint -- the footprint counter at +0x160.
#include "types/GSysAllocWrapper.h"
extern "C" unsigned long long sub_14117d890(GSysAllocWrapper* self) {
    return self->UsedSpace;
}
