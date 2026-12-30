// name: GASColorObject::Finalize_GC  // src: SCALEFORM_SDK (slot 1 of GASColorObject's vtable 141a30860 in the GFx 3.3.94 library)
// sub_140da04e0: if this->[0x68] refcount drops to zero, release global singleton via vtbl+0x60; then tail-call sub_140d125c0(this).
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a30860.h"
#include "global_names.h"  // global names
extern "C" long long GASObject_Finalize_GC(void* self);  // 140d125c0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140da04e0(GVClass_141a30860* colorObject /* src: GUESS (medium) */) {
    volatile int* rc = (volatile int*)colorObject->targetProxy;
    if (rc) {
        if (--(*rc) == 0)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(rc));
    }
    return GASObject_Finalize_GC(colorObject);
}
