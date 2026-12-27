#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// name: ScalarDeletingDestructor  // src: GUESS (confidence: low) (runs base cleanup, then frees `this` when flags bit 0 is set, the usual deleting-dtor pattern)
// sub_140e73be0: calls sub_140cf3100(a1); if (a2&1) { if !(a2&4) vfunc+0x60 on global(a1) else sub_141177a80(a1,0x10) }; returns a1
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140e73be0(void** handle /* src: GUESS (low) */, unsigned int flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100(handle);  // src: GUESS (low)
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;  // src: GUESS (medium) global manager, vtable slot 0x60
            obj->vtbl->Free(obj, handle);
            return handle;  // src: GUESS (low)
        }
        crt_global_delete(handle, 0x10);
    }
    return handle;  // src: GUESS (low)
}
