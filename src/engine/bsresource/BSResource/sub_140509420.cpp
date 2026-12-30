// name: BSResource::LoadEntry  // src: GUESS (confidence: low) (refcounted slot at holder+0x20 acquired and released around resolve-and-process calls; mode fast pat)
// sub_140509420: refcount-guarded dispatch (a5==0x10000000 fast path, else acquire/release via a2+0x20).
#include "types/BSResource__Stream.h"
#include "polymorphic_object.h"
#include "types/BSResourceCacheSlot.h"
#include "types/Struct_140507d00.h"
#include <intrin.h>
struct BSResourceCacheSlot;

namespace {
// Struct_140509420_holder: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140509420_holder {
    unsigned char _pad_0[0x20];
    unsigned char stream[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140509420_holder) == 0x28, "Struct_140509420_holder layout");
}

namespace {
// Struct_140509420_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140509420_slot {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140509420_slot) == 0x14, "Struct_140509420_slot layout");
}

namespace {
// Struct_140509420_held: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140509420_held {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140509420_held) == 0x18, "Struct_140509420_held layout");
}

extern "C" unsigned int BSResource_ResolveEntryRef(void* a1, void* a2, const void* a3, void* a4, void* a5);  // 140508cc0
extern "C" bool BSTSmartPointer_CompareExchange_51e20(void* slot, void* newv, void* expected);  // 140151e20
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSResource_LoadDistantObjectBlock(void* self, void* unusedArg, const char* a3, BSResourceCacheSlot* path, void* a5, unsigned char a6);  // 140507880

namespace {
struct Slot5 {
    long long v[5];
    ~Slot5() { BSFixedString_Release(this); }
};
}

extern "C" unsigned int sub_140509420(Struct_140507d00* self /* src: GUESS (medium) */, Struct_140509420_holder* holder /* src: GUESS (medium) */, long long defaultKey /* src: GUESS (low) */, BSResourceCacheSlot* out /* src: GUESS (medium) */, int mode /* src: GUESS (high) */) {
    BSResource__Stream* handle = 0;  // src: GUESS (medium) out-param of sub_140151e20
    unsigned int result = 1;  // src: GUESS (medium) returned status, 0 on success
    long long key = defaultKey;  // src: GUESS (low) falls back when no key is resolved
    if (mode == 0x10000000) {
        // fast path: no slot acquire/release
        result = BSResource_ResolveEntryRef(self, holder, (const void*)defaultKey, self->unk160, (long long*)&handle);
    } else {
        void (***slot)(void*, long long) = *(void (****)(void*, long long))holder->stream;
        void (***slotRef)(void*, long long) = slot;
        if (slot) {
            long seen = ((Struct_140509420_slot*)slot)->refCount;  // src: GUESS (medium) refcount word, +0x1000 per ref
            long prev;  // src: GUESS (low)
            do {
                prev = seen;
                seen = _InterlockedCompareExchange((volatile long*)&((Struct_140509420_slot*)slot)->refCount, seen + 0x1000, seen);
            } while (seen != prev);
            slot = slotRef;
        }
        BSTSmartPointer_CompareExchange_51e20(holder->stream, &slotRef, (long long*)&handle);
        slot = slotRef;
        if (slot) {
            long cur = ((Struct_140509420_slot*)slot)->refCount;  // src: GUESS (low)
            long before, after;
            do {
                before = cur;
                after = cur - 0x1000;
                cur = _InterlockedCompareExchange((volatile long*)&((Struct_140509420_slot*)slot)->refCount, cur - 0x1000, cur);
            } while (cur != before);
            // last reference released: drop the object
            if ((after & 0xFFFFF000) == 0)
                ((void (*)(void*, long long))(*(const PolymorphicObject_vtbl**)slotRef)->DeletingDtor)(slotRef, 1);
        }
    }
    Struct_140509420_held* held = (Struct_140509420_held*)handle;
    if (held) {
        Slot5 buf;  // src: GUESS (low) scratch for the optional key lookup
        buf.v[0] = 0;
        if (!key && handle->DoGetName(buf.v))
            key = buf.v[0];
        BSResource_LoadDistantObjectBlock(self, (long long*)&handle, (const char*)key, out, holder, *(unsigned char*)&mode);
        result = 0;
    }
    held = (Struct_140509420_held*)handle;
    if (held) {
        long cur = held->refCount;  // src: GUESS (low)
        long before, after;
        do {
            before = cur;
            after = cur - 0x1000;
            cur = _InterlockedCompareExchange((volatile long*)&held->refCount, cur - 0x1000, cur);
        } while (cur != before);
        // last reference released: drop the object
        if ((after & 0xFFFFF000) == 0)
            ((PolymorphicObject*)held)->DeletingDtor(1);
    }
    return result;
}
