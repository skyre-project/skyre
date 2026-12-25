// name: GRefCountBase::`scalar deleting destructor'_140d1cfb0  // src: GUESS (confidence: medium) (runs GRefCountImplCore's destructor and by the flags frees the object through the Scaleform heap)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// Opaque_140d1cfb0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d1cfb0_a1;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete(void**);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

// Conditional init/dispatch on flag bits (1 = vcall via global object, 4 = alt path).
extern "C" void** sub_140d1cfb0(Opaque_140d1cfb0_a1** self, char flags) {
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
            return (void**)self;
        }
        crt_global_delete((void**)self);
    }
    return (void**)self;
}
