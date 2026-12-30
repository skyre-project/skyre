// name: GImage::~GImage  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.974; declared GImage::~GImage(void))
// sub_140e698d0: sets vtable, conditionally calls singleton vfunc +0x60, calls it again with a[6], tail-calls sub_140cf3100.
#include "types/GMemoryHeap.h"
#include "types/GImage.h"
#include "global_names.h"  // global names
// Opaque_140e698d0_v1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e698d0_v1;
extern "C" char DAT_141a3fbe8[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e698d0(GImage* imageObj /* src: GUESS (medium) */) {
    Opaque_140e698d0_v1* pixelBuffer = (Opaque_140e698d0_v1*)(*(void**)&imageObj->pData);
    ((void**)imageObj)[0] = DAT_141a3fbe8;
    if (pixelBuffer)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, pixelBuffer);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *(void**)imageObj->ColorMap);
    GRefCountImplCore_dtor_f3100((void**)imageObj);
}
