// name: GSysAllocWrapper::Free  // src: SCALEFORM_SDK (slot 5 of GSysAllocWrapper's vtable 141a9c490 in the GFx 3.3.94 library; takes the size off and calls the wrapped allocator)
// sub_14117d080: MemoryHeapMH::Free -- footprint (+0x160) -= size (3rd arg), then heap engine vfunc 0x28.
#include "types/GSysAllocWrapper.h"
extern "C" long long sub_14117d080(GSysAllocWrapper* self, unsigned long long ptr, unsigned long long size, unsigned long long align) {
    self->UsedSpace -= size;
    char* eng = (char*)self->pSysAlloc;
    return (*(long long (**)(char*, unsigned long long, unsigned long long, unsigned long long))(*(char**)eng + 0x28))(eng, ptr, size, align);
}
