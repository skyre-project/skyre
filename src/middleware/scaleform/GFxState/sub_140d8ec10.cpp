// name: GFxTextDocView_DocumentListener::`scalar deleting destructor'  // src: GUESS (confidence: low) (drops the two counted members, destroys the base and frees the object by the flags)
// sub_140d8ec10: release a1[3] and a1[2] sub-objects, then conditional vtable/free dispatch; returns a1.
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a2f228.h"
#include "global_names.h"  // global names
// Opaque_140d8ec10_v5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d8ec10_v5;
// Opaque_140d8ec10_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d8ec10_v4;
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" void GFxResource_Release_2b2b0(void*);  // 140e2b2b0
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140d8ec10(GVClass_141a2f228* self, char flags) {
    Opaque_140d8ec10_v4* unk18 = (Opaque_140d8ec10_v4*)(self->unk18);
    if (unk18)
        GRefCountNTSImpl_Release(unk18);
    Opaque_140d8ec10_v5* unk10 = (Opaque_140d8ec10_v5*)(self->unk10);
    if (unk10)
        GFxResource_Release_2b2b0(unk10);
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return (void**)self;
        }
        ((void (*)(void**, unsigned int))crt_global_delete)((void**)self, 0x48);
    }
    return (void**)self;
}
