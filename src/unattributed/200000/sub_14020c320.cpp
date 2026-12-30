// name: DoubleBufferedQueue_Push  // src: GUESS (confidence: low) (spin-locks one of two buckets chosen by a counter, then appends a node and advances the write pointe)
// sub_14020c320 -- push node onto a spin-locked list (bucket = (counter+1)&1)
#include "mem_tag_ref_rwlock_havok_alloc.h"

namespace {
// Struct_14020c320_q_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020c320_q_2 {
    unsigned char _pad_0[0x128];
    unsigned char taskQueues[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14020c320_q_2) == 0x130, "Struct_14020c320_q_2 layout");
}

namespace {
// Struct_14020c320_q: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020c320_q {
    unsigned char _pad_0[0x158];
    int frameCounter;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_14020c320_q) == 0x15C, "Struct_14020c320_q layout");
}

namespace {
// Struct_14020c320_bucket_lock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020c320_bucket_lock {
    long lock;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    void* tail;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020c320_bucket_lock) == 0x18, "Struct_14020c320_bucket_lock layout");
}
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" void sub_14020c320(Struct_14020c320_q* q /* src: GUESS (low) */, long long node /* src: GUESS (low) */) {
    // Pick one of two buckets from a counter; each bucket's first word is a spin lock.
    volatile Struct_14020c320_bucket_lock* bucket_lock = &((Struct_14020c320_bucket_lock*)(((Struct_14020c320_q_2*)q)->taskQueues))[(unsigned long long)((q->frameCounter + 1U) & 1)];  // src: GUESS (medium)
    if (node != 0) {
        bool acquired = _InterlockedCompareExchange(&bucket_lock->lock, 1, 0) == 0;  // src: GUESS (medium)
        while (!acquired) {
            Sleep(0);
            acquired = _InterlockedCompareExchange(&bucket_lock->lock, 1, 0) == 0;
        }
        *(long long*)bucket_lock->tail = node;
        *(long long*)&bucket_lock->tail = node + 0x18;
        bucket_lock->lock = 0;  // release
    }
}
