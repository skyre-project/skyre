// name: BSResource::Entry::DecRef  // src: GUESS (confidence: high) (decrements refcount at +0xc via CAS loop; state 0x30000001 queues entry to owner+0x1f8)
#include "types/Struct_14042d8f0.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14042f1b0_unk1F8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14042f1b0_unk1F8 {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
};
}

namespace {
// Struct_14042f1b0_owner_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14042f1b0_owner_2 {
    unsigned char _pad_0[0x1F8];
    unsigned char unk1F8[0x8];  // 1F8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14042f1b0_owner_2) == 0x200, "Struct_14042f1b0_owner_2 layout");
}

namespace {
// Struct_14042f1b0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042f1b0_owner {
    unsigned char _pad_0[0x1F8];
    unsigned char unk1F8[0x8];  // 1F8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14042f1b0_owner) == 0x200, "Struct_14042f1b0_owner layout");
}

extern "C" char* DAT_1431e1180;

extern "C" void sub_14042ee60(void* base, void* val, unsigned int count);

// name: BSResource::Entry::DecRef  // src: GUESS (confidence: medium) (refcount drop, queues entry at state 0x30000001)

// Drops one reference on a refcounted entry (refcount at +0xc). An entry in state 0x30000001 is instead moved to
// state 0x40000000 and handed to the owner object's queue at +0x1f8.
extern "C" void sub_14042f1b0(Struct_14042d8f0* entry /* src: GUESS (high) */) {
    if (!entry)
        return;
    Struct_14042f1b0_owner* owner = (Struct_14042f1b0_owner*)g_BSResource_EntryDB_BSFaceGenDB_pInstance;  // src: GUESS (medium) (global manager object)
    volatile long* refcount = (volatile long*)&entry->unk0C;  // src: GUESS (high) (refcount at +0xc)
    long cur = *refcount;  // src: GUESS (medium) (last observed refcount value)
    for (;;) {
        long seen = cur;  // src: GUESS (medium) (value to compare against on exit)
        if (cur == 0x30000001) {
            // Last reference in queued state: claim the entry for the owner queue.
            long prev = _InterlockedCompareExchange(refcount, 0x40000000L, cur);  // src: GUESS (medium) (CAS result)
            if (prev != cur) {
                cur = prev;
                continue;
            }
            sub_14042ee60(&owner->unk1F8, entry, ((Struct_14042f1b0_unk1F8*)(((Struct_14042f1b0_owner_2*)owner)->unk1F8))->unk30 + 1);
            return;
        }
        long prev = _InterlockedCompareExchange(refcount, cur - 1, cur);  // src: GUESS (medium) (CAS result)
        cur = prev;
        if (prev == seen)
            return;
    }
}
