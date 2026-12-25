// name: GFxScale9GridInfo::`scalar deleting destructor'  // src: GUESS (confidence: medium) (frees the block at +0x168, destroys the counted base and frees the object by the flags)
// Reconstructed: calls vfunc on global with this->[0x168], sub_140cf3100, then flag-gated dispatch/alloc-style call.
#include "types/GMemoryHeap.h"
#include "types/GFxScale9GridInfo.h"
#include "global_names.h"  // global names
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140ded9c0(GFxScale9GridInfo* self, char flags) {
    GMemoryHeap* o = GMemory_pGlobalHeap;
    o->vtbl->Free(o, self->ImgAdjustments);
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* o2 = GMemory_pGlobalHeap;
            o2->vtbl->Free(o2, self);
            return (void**)self;
        }
        ((void (*)(void**, unsigned))crt_global_delete)((void**)self, 0x180);
    }
    return (void**)self;
}
