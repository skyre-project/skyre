// name: GRefCountBase_ScalarDeletingDestructor  // src: GUESS (confidence: medium) (runs the counted base's destructor and frees the object to the Scaleform heap when bit 0 of the flags is set)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// sub_140d8e610: calls sub_140cf3100(a1); if (a2&1) { if !(a2&4) vcall[0x60] on DAT_143275ae0(a1) else sub_141177a80(a1,0x10) }; returns a1
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140d8e610(void** obj /* src: GUESS (low) */, unsigned int flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100(obj);  // src: GUESS (low)
    if ((flags & 1) != 0) {
        // bit 2 selects between the vtable dispatch and the direct call with 0x10
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, obj);
            return obj;  // src: GUESS (low)
        }
        crt_global_delete(obj, 0x10);
    }
    return obj;  // src: GUESS (low)
}
