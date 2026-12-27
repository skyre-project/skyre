#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// name: DeletingDestructor_Size18  // src: GUESS (confidence: low) (calls base dtor, then frees 0x18-byte object or releases via global vtable when flags bit 0 set)
// Dtor-like thunk: base dtor, then conditional global-vtable release or sized free (0x18); returns this.
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140d8e730(void** obj /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100(obj);  // src: GUESS (low)
    if (flags & 1) {
        // bit 2 selects the sized free path instead of the global vtable release
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, obj);
            return obj;  // src: GUESS (low)
        }
        crt_global_delete(obj, 0x18);
    }
    return obj;  // src: GUESS (low)
}
