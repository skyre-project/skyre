// name: GRefCountBase::`scalar deleting destructor'_140de7b40  // src: GUESS (confidence: medium) (runs GRefCountImplCore's destructor and by the flags frees 0x10 bytes)
// sub_140de7b40: init-object helper; calls sub_140cf3100, then flag-dependent vcall or sub_141177a80(p,0x10); returns p.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140de7b40_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140de7b40_a1;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140de7b40(Opaque_140de7b40_a1** self, char flags) {
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
            return (void**)self;
        }
        ((void (*)(void**, int))crt_global_delete)((void**)self, 0x10);
    }
    return (void**)self;
}
