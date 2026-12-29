// name: GFxAmpViewStats_ObjectWithTable::`scalar deleting destructor'  // src: GUESS (confidence: low) (frees the block it holds, destroys the counted base and frees 0x38 bytes by the flags)
// sub_140de7ee0: vtable dispatch on global, sub_140cf3100, then flag-gated dispatch / sub_141177a80(a1,0x38)
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a3b318.h"
#include "global_names.h"  // global names
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80

extern "C" void** sub_140de7ee0(GVClass_141a3b318* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->unk20);
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return (void**)self;
        }
        ((void (*)(void**, int))crt_global_delete)((void**)self, 0x38);
    }
    return (void**)self;
}
