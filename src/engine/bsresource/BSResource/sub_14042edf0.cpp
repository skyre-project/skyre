// name: BSResource::RetireQueue::Push  // src: GUESS (confidence: medium) (spinlocks a two-slot bucket and appends the node to its tail; sibling of RetireQueue::Drain)
// sub_14042edf0 -- if node: lock bucket (base + (idx&1)*0x18) via cmpxchg spin, push node onto its tail list (tail=node, next-tail=node+0x18), unlock.
#include "types/Struct_14042fb00.h"
#include <intrin.h>

namespace {
// Struct_14042edf0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14042edf0_node {
    unsigned char _pad_0[0x18];
    unsigned char next[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14042edf0_node) == 0x20, "Struct_14042edf0_node layout");
}

namespace {
// Struct_14042edf0_tail: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042edf0_tail {
    void* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14042edf0_tail) == 0x8, "Struct_14042edf0_tail layout");
}

namespace {
// Struct_14042edf0_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14042edf0_bucket {
    int lock;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    void* tail;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14042edf0_bucket) == 0x18, "Struct_14042edf0_bucket layout");
}
extern "C" __declspec(dllimport) void Sleep(unsigned long);

namespace {
__forceinline void BucketLock(volatile long* p) {
    if (_InterlockedCompareExchange(p, 1, 0) != 0) {
        do { Sleep(0); } while (_InterlockedCompareExchange(p, 1, 0) != 0);
    }
}
}

extern "C" void sub_14042edf0(char* base /* src: GUESS (medium) */, Struct_14042fb00* node /* src: GUESS (medium) */, unsigned int idx /* src: GUESS (medium) */) {
    if (node != 0) {
        Struct_14042edf0_bucket* bucket = (Struct_14042edf0_bucket*)(base + (idx & 1) * 0x18);  // src: GUESS (medium) two-entry bucket table, idx selects slot
        BucketLock((volatile long*)bucket);
        _mm_mfence();
        Struct_14042edf0_tail* tail = (Struct_14042edf0_tail*)*(void***)&bucket->tail;  // src: GUESS (medium) tail pointer slot of the bucket
        tail->next = node;
        bucket->tail = ((Struct_14042edf0_node*)node)->next;
        *(volatile long*)&bucket->lock = 0;  // unlock
        _mm_mfence();
    }
}
