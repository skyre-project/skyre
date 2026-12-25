// name: GSysAllocWrapper::GetFootprint  // src: SCALEFORM_SDK (slot 11 of GSysAllocWrapper's vtable 141a9c490 in the GFx 3.3.94 library; asks the wrapped allocator)
// sub_14117d2e0: MemoryHeapMH -- forward to the heap engine (+0x148) vfunc 0x58 (tail call).
#include "types/GSysAllocWrapper.h"
extern "C" long long sub_14117d2e0(GSysAllocWrapper* self, unsigned long long a2, unsigned long long a3, unsigned long long a4) {
    char* eng = (char*)self->pSysAlloc;
    return (*(long long (**)(char*, unsigned long long, unsigned long long, unsigned long long))(*(char**)eng + 0x58))(eng, a2, a3, a4);
}
