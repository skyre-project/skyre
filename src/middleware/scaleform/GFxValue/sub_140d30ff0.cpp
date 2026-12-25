// name: GFxCharacter::`scalar deleting destructor'  // src: GUESS (confidence: medium) (runs the destructor and by the flags frees 0x98 bytes)
// sub_140d30ff0: scalar deleting dtor wrapper (base dtor; if flags&1: free(this,0x98) or global->vfn[0x60](this))
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140d30ff0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d30ff0_a1;
extern "C" void GFxCharacter_dtor(void* p);  // 140d30880
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140d30ff0(Opaque_140d30ff0_a1* a1, unsigned char a2) {
    GFxCharacter_dtor(a1);
    if (a2 & 1) {
        if (!(a2 & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, a1);
        } else {
            ((void (*)(void*, unsigned))crt_global_delete)(a1, 0x98);
        }
    }
    return a1;
}
