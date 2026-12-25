// name: GSysAllocWrapper::AllocSysDirect  // src: SCALEFORM_SDK (slot 7 of GSysAllocWrapper's vtable 141a9c490 in the GFx 3.3.94 library; counts the size and calls the wrapped allocator)
// sub_14117c570: MemoryHeapMH -- footprint (+0x160) += size, then heap engine vfunc 0x38 (tail call).
#include "types/GSysAllocWrapper.h"
extern "C" long long sub_14117c570(GSysAllocWrapper* self, unsigned long long size, unsigned long long alignment, unsigned long long actualSize) {
    self->UsedSpace += size;
    char* eng = (char*)self->pSysAlloc;
    return (*(long long (**)(char*, unsigned long long, unsigned long long, unsigned long long))(*(char**)eng + 0x38))(eng, size, alignment, actualSize);
}
