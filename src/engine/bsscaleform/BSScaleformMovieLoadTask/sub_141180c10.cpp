// name: Destruct_141180c10  // src: GUESS (confidence: medium) (resets vtable, releases owned members, optional delete when flags bit 1 set)
#include "types/GMemoryHeap.h"
#include "types/ScaleformMovieLoadState.h"
#include "types/GVClass_141a9ca20.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141180c10_uintptr_t: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141180c10_uintptr_t {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}
struct GFxDisplayContext;

namespace {
// Struct_141180c10_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141180c10_self {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_141180c10_self) == 0x8, "Struct_141180c10_self layout");
}

// Opaque_141180c10_field0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141180c10_field0;

// Opaque_141180c10_field10: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141180c10_field10;

// Opaque_141180c10_field18: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141180c10_field18;

// Opaque_141180c10_field20: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141180c10_field20;

// Opaque_141180c10_field28: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141180c10_field28;

// Opaque_141180c10_field328: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141180c10_field328;

// Opaque_141180c10_field368: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141180c10_field368;

// Opaque_141180c10_field8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141180c10_field8;
extern "C" char DAT_141a9ca20[];
extern "C" char DAT_141a9ca28[];
extern "C" char DAT_141a2a6e0[];
extern "C" char DAT_143275ae0[];
extern "C" void RefCountImpl_Release(void* a);  // 140cf3250
extern "C" void GRefCountNTSImpl_Release(void* a);  // 140cf3270
extern "C" long long GFxDisplayContext_dtor(GFxDisplayContext* a);  // 140def990
extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" void GFxResource_Release_07fb0(void* self);  // 140d07fb0
extern "C" void crt_global_delete(void* block, int size);  // 141177a80

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" GVClass_141a9ca20* sub_141180c10(GVClass_141a9ca20* self, char flags /* src: GUESS (medium) */) {
    ScaleformMovieLoadState* loader = self->loadState;  // src: GUESS (low) owned object at +0x18
    ((((Struct_141180c10_self*)self)->unk00)) = GFxDrawTextImpl_vftable;
    self->unk10 = GFxDrawTextImpl_vftable_2;
    if (loader) {
        Opaque_141180c10_field368* field368 = (Opaque_141180c10_field368*)loader->unk368;  // src: GUESS (low)
        if (field368)
            RefCountImpl_Release(field368);
        if (_InterlockedExchangeAdd((volatile long*)&((Struct_141180c10_uintptr_t*)(loader->taggedText & ~(uintptr_t)3))->refCount[0], -1) == 1) {
            void* heap = *(void**)GMemory_pGlobalHeap;  // src: GUESS (low) global allocator
            ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, (void*)((uintptr_t)loader->taggedText & ~(uintptr_t)3));
        }
        Opaque_141180c10_field328* field328 = (Opaque_141180c10_field328*)loader->unk328;  // src: GUESS (low)
        if (field328)
            RefCountImpl_Release(field328);
        GFxDisplayContext_dtor((GFxDisplayContext*)&loader->unk30);
        Opaque_141180c10_field28* field28 = (Opaque_141180c10_field28*)loader->unk28;  // src: GUESS (low)
        if (field28)
            RefCountImpl_Release(field28);
        Opaque_141180c10_field20* field20 = (Opaque_141180c10_field20*)loader->unk20;  // src: GUESS (low)
        if (field20)
            GRefCountNTSImpl_Release(field20);
        Opaque_141180c10_field18* field18 = (Opaque_141180c10_field18*)loader->unk18;  // src: GUESS (low)
        if (field18)
            GRefCountNTSImpl_Release(field18);
        Opaque_141180c10_field10* field10 = (Opaque_141180c10_field10*)loader->unk10;  // src: GUESS (low)
        if (field10)
            GRefCountNTSImpl_Release(field10);
        Opaque_141180c10_field8* resource = (Opaque_141180c10_field8*)loader->unk08;  // src: GUESS (low)
        if (resource)
            GFxResource_Release_07fb0(resource);
        Opaque_141180c10_field0* field0 = (Opaque_141180c10_field0*)loader->unk00;  // src: GUESS (low)
        if (field0)
            RefCountImpl_Release(field0);
        void* heap2 = *(void**)GMemory_pGlobalHeap;  // src: GUESS (low)
        ((GMemoryHeap*)heap2)->vtbl->Free((GMemoryHeap*)heap2, loader);
    }
    if (self->unk28) {
        void* obj20 = (self->heap);  // src: GUESS (low)
        ((GMemoryHeap*)obj20)->vtbl->Release((GMemoryHeap*)obj20);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    self->unk10 = GFxStateBag_vftable;
    GRefCountImplCore_dtor_f3100(self);
    if (flags & 1) {
        if (!(flags & 4)) {
            void* heap3 = *(void**)GMemory_pGlobalHeap;  // src: GUESS (low)
            ((GMemoryHeap*)heap3)->vtbl->Free((GMemoryHeap*)heap3, self);
            return self;
        }
        crt_global_delete(self, 0x30);
    }
    return self;
}
