// name: GFxAmpViewStats::`scalar deleting destructor'  // src: GUESS (confidence: medium) (runs the destructor and by the flags frees 0x100 bytes)
// sub_140de7e00: calls sub_140de7590(a1); if (a2&1) { if (a2&4) sub_141177a80(a1,0x100); else vcall[0x60] on DAT_143275ae0 with a1 }; returns a1.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names
// Opaque_140de7e00_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140de7e00_a1;
extern "C" void GFxAmpViewStats_dtor_e7590(void*);  // 140de7590
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* sub_140de7e00(Opaque_140de7e00_a1* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    GFxAmpViewStats_dtor_e7590(self);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x100);
    }
    return self;
}
