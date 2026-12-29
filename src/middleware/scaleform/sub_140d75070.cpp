// name: GWaitable::`scalar deleting destructor'  // src: GUESS (confidence: medium) (runs the destructor and by the flags frees 0x18 bytes)
// sub_140d75070: calls sub_140d74ab0(a1); if (a2&1) { if !(a2&4) vcall[+0x60] on DAT_143275ae0 else sub_141177a80(a1,0x18) }; returns a1
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140d75070_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d75070_a1;
extern "C" void GWaitable_dtor(void* p);  // 140d74ab0
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140d75070(Opaque_140d75070_a1* self /* src: GUESS (medium) */, unsigned char flags /* src: GUESS (medium) */) {
    GWaitable_dtor(self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x18);
    }
    return self;
}
