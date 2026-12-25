// name: GRefCountBase::`scalar deleting destructor'_140df1530  // src: GUESS (confidence: medium) (runs GRefCountImplCore's destructor and by the flags frees the object)
// sub_140df1530: conditional init/dispatch on flag bits (bit0 gates, bit2 selects path); returns a1
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140df1530_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140df1530_a1;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140df1530(Opaque_140df1530_a1** self, char flags) {
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
            return (void**)self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x10);
    }
    return (void**)self;
}
