// name: GSysAllocWrapper::Alloc  // src: SCALEFORM_SDK (slot 4 of GSysAllocWrapper's vtable 141a9c490 in the GFx 3.3.94 library; counts the size and calls the wrapped allocator)
// sub_14117c240: Scaleform memory heap -- account a size into the footprint counter (+0x160), then tail-call the
// heap engine (+0x148) vfunc 0x20 with the same arguments (rdx/r8/r9 pass through unchanged).
#include "types/GSysAllocWrapper.h"
extern "C" long long sub_14117c240(GSysAllocWrapper* self, unsigned long long size, void* allocFlags /* src: GUESS (low) */, void* allocOwner /* src: GUESS (low) */) {
    self->UsedSpace += size;
    char* eng = (char*)self->pSysAlloc;
    return (*(long long (**)(char*, unsigned long long, void*, void*))(*(char**)eng + 0x20))(eng, size, allocFlags, allocOwner);
}
