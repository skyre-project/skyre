// name: GRefCountBase::`scalar deleting destructor'_140e25620  // src: GUESS (confidence: medium) (runs GRefCountImplCore's destructor and by the flags frees the object)
// Conditional init dispatcher: sub_140cf3100(this); flag bit0 -> (bit2 ? sub_141177a80(this,16) : vtbl[0x60] of DAT_143275ae0); returns this.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names
// Opaque_140e25620_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e25620_a1;

extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140e25620(Opaque_140e25620_a1** self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100((void**)self);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return (void**)self;
        }
        ((void (*)(void**, int))crt_global_delete)((void**)self, 0x10);
    }
    return (void**)self;
}
