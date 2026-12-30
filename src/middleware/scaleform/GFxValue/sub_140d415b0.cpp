// name: GFxStateBagImpl::`scalar deleting destructor'  // src: GUESS (confidence: medium) (sets the vtables, clears the table of states under its lock, drops the delegate and frees the object by the flags)
// sub_140d415b0: sets three vtables, deletes the critical section at +0x38, releases +0x30 and +0x28, then optionally frees (flag bit 2 selects the free path).
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a2aa70.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d415b0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d415b0_a1 {
    unsigned char _pad_0[0x30];
    unsigned char videoProviders[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d415b0_a1) == 0x40, "Struct_140d415b0_a1 layout");
}
extern "C" char DAT_141a2aa70[];
extern "C" char DAT_141a2aa78[];
extern "C" char DAT_141a2aaa0[];
extern "C" char DAT_141a2aa60[];
extern "C" char DAT_141a2a6e0[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GHashSetBase_GPtr_GFxVideoProvider_Clear(void* p);  // 140d3f330
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GLock_dtor();  // 140d6eb90
extern "C" void crt_global_delete();  // 141177a80

extern "C" GVClass_141a2aa70* sub_140d415b0(GVClass_141a2aa70* self, char flags) {
    *(void**)self = GFxStateBagImpl_vftable;
    self->unk10 = GFxStateBagImpl_vftable_GFxStateBag;
    self->unk20 = GFxStateBagImpl_vftable_GFxLogBase;
    ((void (*)(void*))GLock_dtor)(((Struct_140d415b0_a1*)self)->lock);
    GHashSetBase_GPtr_GFxVideoProvider_Clear(((Struct_140d415b0_a1*)self)->videoProviders);
    void* unk28 = self->unk28;
    if (unk28)
        RefCountImpl_Release(unk28);
    self->unk20 = DAT_141a2aa60;
    self->unk10 = GFxStateBag_vftable;
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x60);
    }
    return self;
}
