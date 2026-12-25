// name: BSTLocklessQueue::PtrMultiProdCons<BSPointerHandle<Actor,BSUntypedPointerHandle<21,5>>,2048,0>::Add  // src: FO4_PDB (order: BSTLocklessQueue::PtrMultiProdCons<BSPointerHandle<Actor,BSUntypedPointerHandle<21,5> >,2048,0>::Add; same size, bytes alike, no other candidate close; FO4 size 194, here 194)
// sub_14078bc10 -- lock-free MPMC ring push (2048 slots of 8 bytes; head @+0x4008, tail @+0x400c, limit @+0x4004):
// spin (Sleep(0)) while the ring is full, CAS-claim the next tail slot, store `item`, then advance head past published
// slots with CAS while the head slot is non-empty and head != tail.
#include "field_vcall_array_lock_bit_helpers.h"

namespace {
// Struct_14078bc10_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078bc10_q {
    unsigned char _pad_0[0x4004];
    unsigned int unk4004;  // +4004
    unsigned int unk4008;               // 4008
    unsigned int queueAlloced;          // 400C  // src: FO4_PDB (confidence: medium) (BSTLocklessQueue::PtrMultiProdCons<BSPointerHandle<Actor,BSUntypedPointerHandle<21,5> >,2048,0>::uiQueueAlloced)
};
static_assert(sizeof(Struct_14078bc10_q) == 0x4010, "Struct_14078bc10_q layout");
}

// Opaque_14078bc10_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14078bc10_item;
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" unsigned long long sub_14078bc10(Struct_14078bc10_q* q, Opaque_14078bc10_item* item) {
    volatile unsigned* tailp = &q->queueAlloced;  // src: GUESS (high) tail index at +0x400c
    volatile unsigned* headp = &q->unk4008;  // src: GUESS (high) head index at +0x4008
    unsigned t = *tailp;  // src: GUESS (medium) claimed tail sequence number
    for (;;) {
        while (((q->unk4004 ^ (t + 1)) & 0x7ff) == 0) {
            Sleep(0);
            t = *tailp;
        }
        if ((unsigned)_InterlockedCompareExchange((volatile long*)tailp, t + 1, t) == t) break;
        t = *tailp;
    }
    unsigned long long idx = t & 0x7ff;  // src: GUESS (medium) ring slot index (mask 0x7ff = 2048 slots)
    F_(void*, q, idx * 8) = item;
    unsigned h = *headp;  // src: GUESS (medium) current head sequence number
    long long v = F_(long long, q, (unsigned long long)(h & 0x7ff) * 8);  // src: GUESS (medium) content of head slot
    for (;;) {
        if (v == 0 || *headp == *tailp) return idx;
        unsigned old = _InterlockedCompareExchange((volatile long*)headp, h + 1, h);  // src: GUESS (medium) head value seen by CAS
        if (old != h) return old;
        h = *headp;
        idx = h & 0x7ff;
        v = F_(long long, q, idx * 8);
    }
}
