// name: GRefCountBaseWeakSupport::`scalar deleting destructor'_140d30d90  // src: GUESS (confidence: medium) (runs GRefCountWeakSupportImpl's destructor and by the flags frees the object)
// sub_140d30d90: flag-dispatch on a2 (bit0 -> vcall+0x60 on global / bit2 -> sub_141177a80(a1,0x18)); returns a1
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140d30d90_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d30d90_a1;
extern "C" void GRefCountWeakSupportImpl_dtor(void*);  // 140cf3110
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140d30d90(Opaque_140d30d90_a1* a1, char a2) {
    GRefCountWeakSupportImpl_dtor(a1);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, a1);
            return a1;
        }
        ((void (*)(void*, int))&crt_global_delete)(a1, 0x18);
    }
    return a1;
}
