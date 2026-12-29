// name: GFxResourceLib::`scalar deleting destructor'  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.636))
// sub_140d07450: init helper; calls sub_140cf3100(a1), then vtable dispatch on global or sub_141177a80(a1,0x10) based on flags, returns a1.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140d07450_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d07450_a1;
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80

extern "C" void** sub_140d07450(Opaque_140d07450_a1** self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return (void**)self;
        }
        ((void (*)(void**, unsigned))crt_global_delete)((void**)self, 0x10);
    }
    return (void**)self;
}
