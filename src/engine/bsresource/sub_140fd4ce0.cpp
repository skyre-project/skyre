// name: BSResource::ResolveAndLoadEntry  // src: GUESS (confidence: low) (refcounted node taken from holder+0x20, then sub_140fd5c30 call, then release, under a flags branch)
#include "polymorphic_object.h"
#include "types/Struct_140508860.h"
#include "types/BSResource__Stream.h"
#include "types/BSResourceLoaderContext.h"
#include "types/BSResourceCacheSlot.h"
#include <intrin.h>
struct BSResourceLoaderContext;

namespace {
// Struct_140fd4ce0_last: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd4ce0_last {
    unsigned char _pad_0[0x10];
    int seen;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140fd4ce0_last) == 0x14, "Struct_140fd4ce0_last layout");
}

namespace {
// Struct_140fd4ce0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fd4ce0_cur {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int seen;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140fd4ce0_cur) == 0x18, "Struct_140fd4ce0_cur layout");
}
// sub_140fd4ce0: conditional object acquire/release with ref-count handling around sub_140fd5c30.
extern "C" unsigned int BSResource_AcquireEntryReference(BSResourceLoaderContext* a1, void* a2, void* a3, void* a4, void* a5);  // 140509070
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" bool BSResourceRefPtr_CompareExchange(void* self, void* newp, void* expected);  // 140fd5b20
extern "C" void BSTextureDB_DBTraits_Create(void* a1, long long a2, void* a3, void* outRef);  // 140fd5c30

extern "C" unsigned sub_140fd4ce0(BSResourceLoaderContext* owner /* src: GUESS (low) */, Struct_140508860* holder /* src: GUESS (low) */, long long handle /* src: GUESS (low) */, BSResourceCacheSlot* outValue /* src: GUESS (low) */, int flags /* src: GUESS (medium) */) {
    unsigned result = 1;  // src: GUESS (high) (returned at end)
    char* acquired = 0;  // src: GUESS (medium) (object taken via sub_140509070 or sub_140fd5b20)
    char* node = 0;  // src: GUESS (medium) (ref-counted pointer loaded from holder+0x20)
    unsigned long long scratch[3];  // src: GUESS (low) (out buffer for sub_140eb1100)
    if (flags == 0x10000000) {
        result = BSResource_AcquireEntryReference(owner, holder, (void*)handle, owner->buffer, &acquired);
    } else {
        Struct_140fd4ce0_cur* cur = (Struct_140fd4ce0_cur*)holder->stream;  // src: GUESS (medium) (node field of holder)
        node = (char*)cur;
        if (cur) {
            long seen = cur->seen;  // src: GUESS (medium) (refcount word)
            long prev;  // src: GUESS (medium) (refcount before CAS)
            do {
                prev = seen;
                seen = _InterlockedCompareExchange((volatile long*)&cur->seen, seen + 0x1000, seen);
            } while (seen != prev);
            cur = (Struct_140fd4ce0_cur*)node;
        }
        BSResourceRefPtr_CompareExchange(holder, &node, &acquired);
        cur = (Struct_140fd4ce0_cur*)node;
        if (cur) {
            long seen = cur->seen;  // src: GUESS (medium) (refcount word)
            long prev;  // src: GUESS (medium) (refcount before CAS)
            long next;  // src: GUESS (medium) (refcount after decrement)
            do {
                prev = seen;
                next = seen - 0x1000;
                seen = _InterlockedCompareExchange((volatile long*)&cur->seen, seen - 0x1000, seen);
            } while (seen != prev);
            if (((unsigned)next & 0xFFFFF000u) == 0)
                ((PolymorphicObject*)cur)->DeletingDtor(1);
        }
    }
    Struct_140fd4ce0_last* last = (Struct_140fd4ce0_last*)acquired;  // src: GUESS (medium) (object to release at end)
    if (acquired) {
        scratch[0] = 0;
        if (!handle && ((BSResource__Stream*)acquired)->DoGetName(scratch))
            handle = scratch[0];
        BSTextureDB_DBTraits_Create(&acquired, handle, outValue, &holder->texture);
        result = 0;
        BSFixedString_Release(scratch);
        last = (Struct_140fd4ce0_last*)acquired;
    }
    if (last) {
        long seen = last->seen;  // src: GUESS (medium) (refcount word)
        long prev;  // src: GUESS (medium) (refcount before CAS)
        long next;  // src: GUESS (medium) (refcount after decrement)
        do {
            prev = seen;
            next = seen - 0x1000;
            seen = _InterlockedCompareExchange((volatile long*)&last->seen, seen - 0x1000, seen);
        } while (seen != prev);
        if (((unsigned)next & 0xFFFFF000u) == 0)
            ((PolymorphicObject*)last)->DeletingDtor(1);
    }
    return result;
}
