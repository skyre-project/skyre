// name: GDelegatedFile::`scalar deleting destructor'  // src: GUESS (confidence: medium) (drops the file it holds, destroys the base and frees the object by the flags)
// sub_140e15880: optional release of a1[2], sub_140cf3100(a1), then flag-driven dispatch (vcall +0x60 or sub_141177a80(a1,0x18)); returns a1.
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a3dd18.h"
#include "global_names.h"  // global names
// Opaque_140e15880_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e15880_v4;
extern "C" void RefCountImpl_Release(void* a);  // 140cf3250
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140e15880(GVClass_141a3dd18* self, char flags) {
    Opaque_140e15880_v4* unk10 = (Opaque_140e15880_v4*)(self->unk10);
    if (unk10)
        RefCountImpl_Release(unk10);
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
            return (void**)self;
        }
        ((void (*)(void**, int))crt_global_delete)((void**)self, 0x18);
    }
    return (void**)self;
}
