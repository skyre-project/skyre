// name: BSTLocklessQueue::PtrMultiProdCons<BSPointerHandle<Actor,BSUntypedPointerHandle<21,5>>,2048,0>::Add  // src: FO4_PDB (order: BSTLocklessQueue::PtrMultiProdCons<BSPointerHandle<Actor,BSUntypedPointerHandle<21,5> >,2048,0>::Add; same size, bytes alike, no other candidate close; FO4 size 194, here 194)
// sub_14078bc10 -- lock-free MPMC ring push (2048 slots of 8 bytes; head @+0x4008, tail @+0x400c, limit @+0x4004):
// spin (Sleep(0)) while the ring is full, CAS-claim the next tail slot, store `item`, then advance head past published
// slots with CAS while the head slot is non-empty and head != tail.
#include "field_vcall_array_lock_bit_helpers.h"

namespace {
// Struct_14078bc10_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078bc10_q {
    unsigned char _pad_0[0x4004];
    unsigned int queueReadCompleted;  // +4004  src: GUESS (medium)
    unsigned int queueWriteCompleted;               // 4008  src: GUESS (medium)
    unsigned int queueAlloced;          // 400C  // src: FO4_PDB (confidence: medium) (BSTLocklessQueue::PtrMultiProdCons<BSPointerHandle<Actor,BSUntypedPointerHandle<21,5> >,2048,0>::uiQueueAlloced)
};
static_assert(sizeof(Struct_14078bc10_q) == 0x4010, "Struct_14078bc10_q layout");
}

// Opaque_14078bc10_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14078bc10_item;
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
// body: MUDCRAB (bscore/LockFreeRing_78bc10.cpp)
extern "C" void sub_14078bc10(Struct_14078bc10_q* q, Opaque_14078bc10_item* item) {
    // the slot array starts at offset 0; the counters follow it (+0x4000 read claim, +0x4004 read done, +0x4008 write done, +0x400c write claim)
    volatile long* writeClaim = (volatile long*)&q->queueAlloced;  // src: GUESS (high) tail index at +0x400c
    volatile long* writeComplete = (volatile long*)&q->queueWriteCompleted;  // src: GUESS (high) head index at +0x4008
    Opaque_14078bc10_item** slots = (Opaque_14078bc10_item**)q;
    long write = *writeClaim;  // src: GUESS (medium) claimed tail sequence number
    for (;;) {
        if (((write + 1) & 0x7ff) == ((long)q->queueReadCompleted & 0x7ff)) {
            Sleep(0);
            write = *writeClaim;
        } else if (_InterlockedCompareExchange(writeClaim, write + 1, write) == write) {
            break;
        } else {
            write = *writeClaim;
        }
    }
    slots[write & 0x7ff] = item;
    long complete = *writeComplete;  // src: GUESS (medium) current head sequence number
    while (slots[complete & 0x7ff] && *writeComplete != *writeClaim) {
        if (_InterlockedCompareExchange(writeComplete, complete + 1, complete) != complete) {
            break;
        }
        complete = *writeComplete;
    }
}
