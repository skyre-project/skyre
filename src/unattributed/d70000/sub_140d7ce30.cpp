#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// name: ScalarDeletingDestructor  // src: GUESS (confidence: low) (calls an init routine on self, then frees 0x10-byte block when flag bit 0 is set; returns self)
// sub_140d7ce30: init-call on a1, then vcall+0x60 on global object or sub_141177a80(a1,0x10) per flag bits; returns a1
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140d7ce30(void** self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (high) */) {
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;  // src: GUESS (low) global object whose vtable slot 0x60 is called
            obj->vtbl->Free(obj, self);
            return self;  // src: GUESS (low)
        }
        crt_global_delete(self, 0x10);
    }
    return self;  // src: GUESS (low)
}
