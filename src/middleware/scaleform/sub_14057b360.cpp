// name: GRefCountBase<GFxFunctionHandler,2>::`vector deleting destructor'  // src: GUESS (confidence: medium) (RTTI: vtable slot 0; destroys the base and by the flags frees the object through the Scaleform heap)
// sub_14057b360: calls sub_140cf3100(a1); if (a2&1) { if !(a2&4) vfunc+0x60 on DAT_143275ae0(a1) else sub_141177a80(a1,0x10) }; returns a1
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names
// Opaque_14057b360_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14057b360_a1;

extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_14057b360(Opaque_14057b360_a1** self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    try {
        GRefCountImplCore_dtor_f3100((void**)self);
        if (flags & 1) {
            if (!(flags & 4)) {
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
                return self;
            }
            ((void (*)(void**, int))crt_global_delete)((void**)self, 0x10);
        }
        return self;
    } catch (...) {
        throw;
    }
}
