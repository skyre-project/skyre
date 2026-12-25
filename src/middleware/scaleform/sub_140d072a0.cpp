// name: GRefCountBase::`scalar deleting destructor'_140d072a0  // src: GUESS (confidence: medium) (runs GRefCountImplCore's destructor and by the flags frees the object through the Scaleform heap)
// sub_140d072a0: calls sub_140cf3100(a1); if flags&1, dispatches to singleton vtbl+0x60 (flags&4 clear) or sub_141177a80(a1,0x10); returns a1.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140d072a0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d072a0_a1;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140d072a0(Opaque_140d072a0_a1* self, char flags) {
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x10);
    }
    return self;
}
