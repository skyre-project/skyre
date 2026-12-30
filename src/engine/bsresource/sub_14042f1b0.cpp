// name: BSResource::Entry::DecRef  // src: GUESS (confidence: high) (decrements refcount at +0xc via CAS loop; state 0x30000001 queues entry to owner+0x1f8)
#include "types/Struct_14042d8f0.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14042f1b0_unk1F8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14042f1b0_unk1F8 {
    unsigned char _pad_0[0x30];
    unsigned int stamp;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_14042f1b0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042f1b0_owner {
    unsigned char _pad_0[0x1F8];
    Struct_14042f1b0_unk1F8 releaseQueue;  // 1F8  src: SHAPE (the queue that receives the entry); name src: GUESS (medium)
};
}

extern "C" char* DAT_1431e1180;

extern "C" void BSResource_EntryQueue_Push_2ee60(void* base, void* val, unsigned int count);  // 14042ee60

// name: BSResource::Entry::DecRef  // src: GUESS (confidence: medium) (refcount drop, queues entry at state 0x30000001)

// Drops one reference on a refcounted entry (refcount at +0xc). An entry in state 0x30000001 is instead moved to
// state 0x40000000 and handed to the owner object's queue at +0x1f8.
// body: MUDCRAB (unmapped/support/FreeFunction_42f1b0.cpp)
extern "C" void sub_14042f1b0(Struct_14042d8f0* entry /* src: GUESS (high) */) {
    if (!entry)
        return;
    Struct_14042f1b0_owner* owner = (Struct_14042f1b0_owner*)g_BSResource_EntryDB_BSFaceGenDB_pInstance;  // src: GUESS (medium) (global manager object)
    volatile long* refcount = (volatile long*)&entry->stateAndRefCount;  // src: GUESS (high) (refcount at +0xc)
    long current = *refcount;  // src: GUESS (medium) (last observed refcount value)
    bool done;
    do {
        const long expected = current;
        if (expected == 0x30000001) {
            // Last reference in queued state: claim the entry for the owner queue.
            current = _InterlockedCompareExchange(refcount, 0x40000000L, expected);  // src: GUESS (medium) (CAS result)
            if (current == expected) {
                Struct_14042f1b0_unk1F8* queue = &owner->releaseQueue;
                BSResource_EntryQueue_Push_2ee60(queue, entry, queue->stamp + 1);
                return;
            }
            done = false;
        } else {
            current = _InterlockedCompareExchange(refcount, expected - 1, expected);  // src: GUESS (medium) (CAS result)
            done = current == expected;
        }
    } while (!done);
}
