// name: GFxMovieStats::MarkerInfo::`scalar deleting destructor'  // src: GUESS (confidence: low) (frees the object's text, destroys the counted base and frees the object by the flags)
// sub_140de7d10: flag-gated vtable dispatch on global object, returns a1
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a3b360.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80

extern "C" void** sub_140de7d10(GVClass_141a3b360* self, char flags) {
    GMemoryHeap* obj = GMemory_pGlobalHeap;
    obj->vtbl->Free(obj, self->unk10);
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
            return (void**)self;
        }
        ((void (*)(void**, int))crt_global_delete)((void**)self, 0x28);
    }
    return (void**)self;
}
