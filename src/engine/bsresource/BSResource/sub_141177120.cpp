// name: BSResource::EntryQueue::Push  // src: GUESS (confidence: medium) (locks one of two queues of the Scaleform file database and appends the released entry at its tail)
// sub_141177120 -- if node: lock bucket (base + (idx&1)*0x18) via cmpxchg spin, push node onto its tail list (tail=node, next-tail=node+0x18), unlock.
#include "types/Struct_1411760b0.h"
#include "array_element.h"
#include <intrin.h>

namespace {
// Struct_141177120_tail: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141177120_tail {
    void* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141177120_tail) == 0x8, "Struct_141177120_tail layout");
}

namespace {
// Struct_141177120_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141177120_bucket {
    int lock;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    void* tail;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141177120_bucket) == 0x18, "Struct_141177120_bucket layout");
}
extern "C" __declspec(dllimport) void Sleep(unsigned long);

namespace {
__forceinline void BucketLock(volatile long* p) {
    if (_InterlockedCompareExchange(p, 1, 0) != 0) {
        do { Sleep(0); } while (_InterlockedCompareExchange(p, 1, 0) != 0);
    }
}
}

extern "C" void sub_141177120(char* base /* src: GUESS (medium) */, Struct_1411760b0* node /* src: GUESS (medium) */, unsigned int idx /* src: GUESS (low) */) {
    if (node != 0) {
        Struct_141177120_bucket* bucket = ARRAY_ELEMENT(Struct_141177120_bucket, base, (idx & 1));  // src: GUESS (medium) two buckets of 0x18 bytes each
        BucketLock((volatile long*)bucket);
        _mm_mfence();
        Struct_141177120_tail* tail = (Struct_141177120_tail*)*(void***)&bucket->tail;  // src: GUESS (medium) list tail slot at +0x10
        tail->next = node;
        bucket->tail = &node->unk18;
        *(volatile long*)&bucket->lock = 0;  // release the lock
        _mm_mfence();
    }
}
