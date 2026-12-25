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

extern "C" void sub_140e698d0(GImage* a1) {
    Opaque_140e698d0_v1* v1 = (Opaque_140e698d0_v1*)(*(void**)&a1->pData);
    ((void**)a1)[0] = DAT_141a3fbe8;
    if (v1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, v1);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *(void**)a1->ColorMap);
    GRefCountImplCore_dtor_f3100((void**)a1);
}
