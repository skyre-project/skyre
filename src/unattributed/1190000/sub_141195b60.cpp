// name: ScalarDeletingDestructor_ReleaseMember  // src: GUESS (confidence: low) (resets vtable, releases member at +0x10, then deletes `this` when flags&1 is set)
// sub_141195b60: vtable reset + release of member at +0x10, then conditional delete/free of this (flags a2&1, a2&4).
#include "engine_slots.h"
#include "types/Struct_141195ad0.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_Scaleform_vftable_with_ScalarDeletingDestructor_ReleaseMember: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Scaleform_vftable_with_ScalarDeletingDestructor_ReleaseMember {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
}

namespace {
// Struct_141195b60_child: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141195b60_child {
    unsigned char _pad_0[0x8];
    unsigned char zstream[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141195b60_child) == 0x10, "Struct_141195b60_child layout");
}
extern "C" char DAT_141ab7a00[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" int inflateEnd(void* s);  // 140a96fb0
extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250

extern "C" void* sub_141195b60(void** self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    Struct_141195ad0* child = (Struct_141195ad0*)((Struct_Scaleform_vftable_with_ScalarDeletingDestructor_ReleaseMember*)self)->unk10;  // src: GUESS (medium) member at +0x10
    *self = Scaleform_vftable_with_ScalarDeletingDestructor_ReleaseMember;  // reset vtable
    if (child) {
        if (child->unreadByteCount) {
            int remaining = ((int (*)(void*))(*(const GFile_vtbl**)child->sourceFile)->Tell)(child->sourceFile);  // src: GUESS (low) count from virtual call; class: GUESS (confidence: medium) (read, not recorded)
            ((void (*)(void*, int, int))(*(const GFile_vtbl**)child->sourceFile)->Seek)(child->sourceFile, remaining - child->unreadByteCount, 0);  // class: GUESS (confidence: medium) (read, not recorded)
            child = (Struct_141195ad0*)((Struct_Scaleform_vftable_with_ScalarDeletingDestructor_ReleaseMember*)self)->unk10;
        }
        inflateEnd(((Struct_141195b60_child*)child)->zstream);
        Struct_141195ad0* holder = (Struct_141195ad0*)((Struct_Scaleform_vftable_with_ScalarDeletingDestructor_ReleaseMember*)self)->unk10;  // src: GUESS (low) reloaded member
        if (holder) {
            if (holder->sourceFile)
                RefCountImpl_Release(holder->sourceFile);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, holder);
        }
    }
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);  // free this
            return self;  // src: GUESS (low)
        }
        crt_global_delete(self, 0x18);  // sized free
    }
    return self;  // src: GUESS (low)
}
