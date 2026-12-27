#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

// Opaque_140d7cd10_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d7cd10_self;
// name: TESObject_DestroyWithFlags  // src: GUESS (confidence: low) (Calls a base-cleanup routine, then bit 0 gates a global vfunc or a free-like call with size 0x10)
// sub_140d7cd10: init-or-dispatch helper; calls sub_140cf3100, then vfunc+0x60 on global or sub_141177a80(a1,0x10) by flag bits.
extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140d7cd10(Opaque_140d7cd10_self* self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    // bit 0 selects the dispatch path; bit 2 picks which callee runs
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;  // src: GUESS (low)
        }
        crt_global_delete(self, 0x10);
    }
    return self;  // src: GUESS (low)
}
