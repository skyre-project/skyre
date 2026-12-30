// name: BSResource::ResolveEntryAndDispatch  // src: GUESS (confidence: low) (acquires refcounted object from holder+0x20 via CAS, swaps it with sub_140151e20, dispatches to sub_)
// sub_14042e630: refcounted-pointer dispatch (slot 0x20 of a2), optional 0x50 query, then sub_14042c0e0 / release.
#include "polymorphic_object.h"
#include "types/Struct_14042ded0.h"
#include "types/Struct_14042d600.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_14042e630_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14042e630_unk00 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14042e630_unk00) == 0x58, "Struct_14042e630_unk00 layout");
}

// Opaque_14042c0e0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14042c0e0_a4;

namespace {
// Struct_14042e630_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14042e630_obj {
    Struct_14042e630_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14042e630_obj) == 0x18, "Struct_14042e630_obj layout");
}

// sub_14042ded0 = BSResource::Entry::GetOrLoadResource
extern "C" unsigned int BSResource_Entry_GetOrLoadResource(void* self /* src: GUESS (medium) */, void* holder /* src: GUESS (medium) */, void* hint /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, void* out /* src: GUESS (medium) */);  // 14042ded0
// sub_14042c0e0 = BSResource::AssignResourceRef
extern "C" void BSResource_AssignResourceRef(char* self /* src: GUESS (medium) */, void** ref /* src: GUESS (medium) */, char* target /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, char* holder /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */);  // 14042c0e0
// sub_140151e20 = BSTSmartPointer_CompareExchange
extern "C" bool BSTSmartPointer_CompareExchange_51e20(void* slot /* src: GUESS (medium) */, void* newv /* src: GUESS (medium) */, void* expected /* src: GUESS (medium) */);  // 140151e20
// sub_140eb1100 = BSFixedString::Release
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

namespace {
struct Guard {
    void* p;  // src: GUESS (low) query output slot for the 0x50 call
    ~Guard() { BSFixedString_Release(this); }
};
}

extern "C" unsigned int sub_14042e630(Struct_14042d600* self /* src: GUESS (medium) */, Struct_14042ded0* holder /* src: GUESS (medium) */, char* hint /* src: GUESS (low) */, Opaque_14042c0e0_a4* ctx /* src: GUESS (low) */, int flags /* src: GUESS (medium) */) {
    Struct_14042e630_obj* ref = 0;  // src: GUESS (medium) refcounted object, released at end
    Struct_14042e630_obj* held = 0;  // src: GUESS (medium) copy of holder->+0x20 with an extra ref
    unsigned int result = 1;  // src: GUESS (medium) 1 = nothing done, 0 = handled
    char* target = hint;  // src: GUESS (low) pointer passed on to sub_14042c0e0
    if (flags == 0x10000000) {
        result = BSResource_Entry_GetOrLoadResource(self, holder, hint, self->unk160, &ref);
    } else {
        Struct_14042e630_obj* obj = (Struct_14042e630_obj*)holder->resource;  // src: GUESS (low)
        held = obj;
        if (obj) {
            // CAS loop: take an extra reference (+0x1000) on obj's count
            long cur = obj->refCount;  // src: GUESS (low)
            long prev;  // src: GUESS (low)
            do {
                prev = cur;
                cur = _InterlockedCompareExchange((volatile long*)&obj->refCount, cur + 0x1000, cur);
            } while (cur != prev);
            obj = held;
        }
        BSTSmartPointer_CompareExchange_51e20(&holder->resource, &held, &ref);
        if (obj) {
            // CAS loop: drop the reference taken above (-0x1000); release if it was the last one
            long cur2 = obj->refCount;  // src: GUESS (low)
            long old, next;
            do {
                old = cur2;
                next = cur2 - 0x1000;
                cur2 = _InterlockedCompareExchange((volatile long*)&obj->refCount, cur2 - 0x1000, cur2);
            } while (cur2 != old);
            if ((next & 0xFFFFF000) == 0)
                ((PolymorphicObject*)held)->DeletingDtor(1);
        }
    }
    Struct_14042e630_obj* refNow = ref;  // src: GUESS (medium) same object, re-read after the call
    if (refNow) {
        Guard g;
        g.p = 0;
        if (!target && (*(bool (**)(void*, void*))(ref->vtbl)->unk50)(ref, &g.p))
            target = (char*)g.p;
        BSResource_AssignResourceRef((char*)self, (void**)&ref, target, ctx, (char*)holder, flags);
        result = 0;
    }
    refNow = ref;
    if (refNow) {
        // CAS loop: drop the reference held in ref; release if it was the last one
        long cur3 = refNow->refCount;  // src: GUESS (low)
        long old2, next2;
        do {
            old2 = cur3;
            next2 = cur3 - 0x1000;
            cur3 = _InterlockedCompareExchange((volatile long*)&refNow->refCount, cur3 - 0x1000, cur3);
        } while (cur3 != old2);
        if ((next2 & 0xFFFFF000) == 0)
            ((PolymorphicObject*)refNow)->DeletingDtor(1);
    }
    return result;
}
