#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// name: InitWithFlags  // src: GUESS (confidence: low) (base init call, then flag bits pick a global vcall at slot 0x60 or a helper with 0x10; returns base)
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

// Post-construct flag dispatch: init base, then vcall global handler or helper with 0x10; returns base.
extern "C" void** sub_140d7ce90(void** base /* src: GUESS (low) */, unsigned int flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100(base);  // src: GUESS (low)
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;  // src: GUESS (low) global handler object
            obj->vtbl->Free(obj, base);
            return base;  // src: GUESS (low)
        }
        crt_global_delete(base, 0x10);
    }
    return base;  // src: GUESS (low)
}
