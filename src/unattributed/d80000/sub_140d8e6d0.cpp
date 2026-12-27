#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// name: ScalarDeletingDestructor  // src: GUESS (confidence: low) (calls a base cleanup, then frees via global allocator vtable when flags&1 is set; class unknown)
// sub_140d8e6d0: calls sub_140cf3100(a1); if (flags&1) { if (!(flags&4)) vtbl[0x60] of g_obj(a1) else sub_141177a80(a1,0x10) }; returns a1.
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140d8e6d0(void** obj /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100(obj);  // src: GUESS (low)
    if ((flags & 1) != 0) {
        // Flag 4 selects a different helper; otherwise dispatch through the global object's vtable.
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, obj);
            return obj;  // src: GUESS (low)
        }
        crt_global_delete(obj, 0x10);
    }
    return obj;  // src: GUESS (low)
}
