// name: GFxGlyphData::`scalar deleting destructor'  // src: GUESS (confidence: low) (frees the block at +0x28, destroys the counted base and frees the object by the flags)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

// sub_140e18560: flag-driven teardown of object self via global manager vtable slot 0x60
extern "C" void** sub_140e18560(void** self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self[5]);
    GRefCountImplCore_dtor_f3100(self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x58);
    }
    return self;
}
