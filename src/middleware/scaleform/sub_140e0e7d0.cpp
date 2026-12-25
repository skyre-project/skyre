// name: GFxImageResourceInfo::`scalar deleting destructor'  // src: GUESS (confidence: low) (sets the vtable 141a3cca8, drops the image it holds, destroys the base and frees the object by the flags)
// sub_140e0e7d0: deleting-style dtor; sets vptr, releases +0x18 member, base dtor, then virtual release or sized free.
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a3cca8.h"
#include "global_names.h"  // global names
// Opaque_140e0e7d0_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e0e7d0_v4;
extern "C" char DAT_141a3cca8[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void crt_global_delete();  // 141177a80

extern "C" GVClass_141a3cca8* sub_140e0e7d0(GVClass_141a3cca8* self, char flags) {
    *(void**)self = DAT_141a3cca8;
    if (self->unk10 == 0) {
        Opaque_140e0e7d0_v4* unk18 = (Opaque_140e0e7d0_v4*)(self->unk18);
        if (unk18)
            GFxResource_Release_07fb0((void**)unk18);
    }
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x38);
    }
    return self;
}
