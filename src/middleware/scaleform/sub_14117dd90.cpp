// name: GSysAllocWrapper::VisitMem  // src: SCALEFORM_SDK (slot 13 of GSysAllocWrapper's vtable 141a9c490 in the GFx 3.3.94 library; asks the wrapped allocator)
// sub_14117dd90: MemoryHeapMH -- forward to the heap engine (+0x148) vfunc 0x68 (tail call).
#include "types/GSysAllocWrapper.h"
extern "C" long long sub_14117dd90(GSysAllocWrapper* self, unsigned long long visitor /* src: GUESS (low) */, unsigned long long arena /* src: GUESS (medium) */, unsigned long long flags /* src: GUESS (low) */) {
    char* eng = (char*)self->pSysAlloc;
    return (*(long long (**)(char*, unsigned long long, unsigned long long, unsigned long long))(*(char**)eng + 0x68))(eng, visitor, arena, flags);
}
