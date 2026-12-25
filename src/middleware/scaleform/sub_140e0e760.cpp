// name: GFxSubImageResourceInfo::`scalar deleting destructor'_140e0e760  // src: GUESS (confidence: medium) (drops the image it holds, destroys the counted base and frees the object by the flags)
// deleting destructor: releases member at +0x18, base dtor, then frees via allocator vtable or sized free
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a3cc90.h"
#include "global_names.h"  // global names
// Opaque_140e0e760_m: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e0e760_m;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void crt_global_delete(void* p, unsigned size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140e0e760(GVClass_141a3cc90* self, unsigned flags) {
    Opaque_140e0e760_m** m = (Opaque_140e0e760_m**)self->unk18;
    if (m)
        GFxResource_Release_07fb0((void**)m);
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* mm = GMemory_pGlobalHeap;
            mm->vtbl->Free(mm, self);
            return (void**)self;
        }
        crt_global_delete(self, 0x30);
    }
    return (void**)self;
}
