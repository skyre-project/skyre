// name: Destruct_140e3bcf0  // src: GUESS (confidence: medium) (calls base teardown, then conditionally frees self via global allocator or sized delete 0x10, the de)
// sub_140e3bcf0: calls sub_140cf3100(a1); if (a2&1) { if (!(a2&4)) vcall[0x60] of qword_143275AE0(a1) else sub_141177a80(a1,0x10) }; returns a1.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_140e3bcf0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e3bcf0_self;

extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" char DAT_143275ae0[];

extern "C" void** sub_140e3bcf0(Opaque_140e3bcf0_self* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */) {
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    if (flags & 1) {
        if (!(flags & 4)) {
            void* o = *(void**)GMemory_pGlobalHeap;  // src: GUESS (medium) global object whose vtbl slot 0x60 is invoked
            ((GMemoryHeap*)o)->vtbl->Free((GMemoryHeap*)o, self);
            return (void**)self;  // src: GUESS (low)
        }
        crt_global_delete(self, 0x10);  // sized delete of 0x10 bytes
    }
    return (void**)self;  // src: GUESS (low)
}
