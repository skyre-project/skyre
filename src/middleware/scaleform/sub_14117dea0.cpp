// name: GSysAllocWrapper::VisitSegments  // src: GUESS (confidence: medium) (slot 15 of the vtable 141a9c490, one place after the library's VisitSegments; passes a visitor and two 32-bit numbers on)
// sub_14117dea0: MemoryHeapMH -- forward to the heap engine (+0x148) vfunc 0x70 with the 3rd/4th args zero-extended to 32 bits.
#include "types/GSysAllocWrapper.h"
extern "C" long long sub_14117dea0(GSysAllocWrapper* self, void* visitor /* src: GUESS (medium) */, unsigned catSeg /* src: GUESS (medium) */, unsigned catUnused /* src: GUESS (medium) */) {
    char* eng = (char*)self->pSysAlloc;
    return (*(long long (**)(char*, void*, unsigned long long, unsigned long long))(*(char**)eng + 0x70))(eng, visitor, catSeg, catUnused);
}
