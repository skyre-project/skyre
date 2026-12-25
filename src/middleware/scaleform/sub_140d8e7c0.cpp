// name: GFxEditTextCharacter::`scalar deleting destructor'_140d8e7c0  // src: GUESS (confidence: low) (runs GFxASCharacter's destructor and by the flags frees 0x110 bytes; two adjustor thunks lead here)
// sub_140d8e7c0: scalar deleting dtor wrapper (base dtor, then optional global vfunc[0x60] or free(this,0x110)).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140d8e7c0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d8e7c0_a1;
extern "C" void GFxASCharacter_dtor(void* self);  // 140d30720
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140d8e7c0(Opaque_140d8e7c0_a1* self, char flags) {
    GFxASCharacter_dtor(self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* g = GMemory_pGlobalHeap;
            g->vtbl->Free(g, self);
            return self;
        }
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x110);
    }
    return self;
}
