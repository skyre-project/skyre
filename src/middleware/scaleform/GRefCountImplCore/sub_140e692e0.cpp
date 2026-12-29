// name: GRefCountBase::`scalar deleting destructor'_140e692e0  // src: GUESS (confidence: medium) (runs GRefCountImplCore's destructor and by the flags frees the object)
// sub_140e692e0: calls sub_140cf3100(a1); if (a2&1) { if (!(a2&4)) virtual[0x60] on global obj(a1) else sub_141177a80(a1,0x10) }; returns a1.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140e692e0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e692e0_a1;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140e692e0(Opaque_140e692e0_a1** self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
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
