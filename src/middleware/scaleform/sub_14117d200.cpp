// name: GSysAllocWrapper::FreeSysDirect  // src: SCALEFORM_SDK (slot 8 of GSysAllocWrapper's vtable 141a9c490 in the GFx 3.3.94 library; takes the size off and calls the wrapped allocator)
// sub_14117d200: MemoryHeapMH -- footprint (+0x160) -= size (3rd arg), then heap engine vfunc 0x40.
#include "types/GSysAllocWrapper.h"
extern "C" long long sub_14117d200(GSysAllocWrapper* self, unsigned long long memBlock /* src: GUESS (medium) */, unsigned long long byteSize /* src: GUESS (medium) */, unsigned long long freeOwner /* src: GUESS (medium) */) {
    self->UsedSpace -= byteSize;
    char* eng = (char*)self->pSysAlloc;
    return (*(long long (**)(char*, unsigned long long, unsigned long long, unsigned long long))(*(char**)eng + 0x40))(eng, memBlock, byteSize, freeOwner);
}
