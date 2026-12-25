// name: GSysAllocWrapper::ReallocInPlace  // src: SCALEFORM_SDK (slot 6 of GSysAllocWrapper's vtable 141a9c490 in the GFx 3.3.94 library; counts the difference and calls the wrapped allocator)
// sub_14117da40: MemoryHeapMH::Realloc -- footprint (+0x160) += new - old size (4th - 3rd arg), then heap engine vfunc 0x30.
#include "types/GSysAllocWrapper.h"
extern "C" long long sub_14117da40(GSysAllocWrapper* self, unsigned long long oldPtr, unsigned long long oldSize, unsigned long long newSize) {
    self->UsedSpace += newSize - oldSize;
    char* eng = (char*)self->pSysAlloc;
    return (*(long long (**)(char*, unsigned long long, unsigned long long, unsigned long long))(*(char**)eng + 0x30))(eng, oldPtr, oldSize, newSize);
}
