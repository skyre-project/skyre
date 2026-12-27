#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

// Opaque_140e482b0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e482b0_self;
// name: Destruct_140e482b0  // src: GUESS (confidence: high) (calls base teardown sub_140cf3100 first, then frees self when flags bit 0 is set scalar deleting des)

// sub_140e482b0: base teardown on self, then flag-selected virtual release (bit 4) or free(self,0x10); returns self.
extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140e482b0(Opaque_140e482b0_self* self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (high) */) {
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;  // src: GUESS (low)
        }
        crt_global_delete(self, 0x10);
    }
    return self;  // src: GUESS (low)
}
