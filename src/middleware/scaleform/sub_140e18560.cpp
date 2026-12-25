// name: GFxGlyphData::`scalar deleting destructor'  // src: GUESS (confidence: low) (frees the block at +0x28, destroys the counted base and frees the object by the flags)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

// sub_140e18560: flag-driven teardown of object a1 via global manager vtable slot 0x60
extern "C" void** sub_140e18560(void** a1, char a2) {
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, a1[5]);
    GRefCountImplCore_dtor_f3100(a1);
    if (a2 & 1) {
        if (!(a2 & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, a1);
            return a1;
        }
        ((void (*)(void*, int))crt_global_delete)(a1, 0x58);
    }
    return a1;
}
