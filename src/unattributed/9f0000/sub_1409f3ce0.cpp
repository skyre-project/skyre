// name: BSQueue::MoveItemToActive  // src: GUESS (confidence: low) (under queue lock, adds item to active array if absent, then erases it from the +0x30 list)
// sub_1409f3ce0: queue-member bind: under the queue lock (a1+0x48) insert a2 into the active list if absent (callee), then erase a2 from the second list (+0x30).
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1409f3ce0_queue: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409f3ce0_queue {
    unsigned char _pad_0[0x18];
    unsigned char pendingRegisters[0x18];          // 18  src: GUESS (medium)
    void* pendingUnregisters;                        // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    unsigned int count;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
    unsigned lock;  // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
    char isNotifying;  // 50  src: GUESS (medium)
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_1409f3ce0_queue) == 0x58, "Struct_1409f3ce0_queue layout");
}

// sub_1401b4d80 = BSRecursiveLock::Lock
extern "C" void BSRecursiveLock_Lock(void* lock /* src: GUESS (medium) */, unsigned int spins /* src: GUESS (low) */);  // 1401b4d80
// sub_1406dad70 = BSTArray::Push
extern "C" unsigned BSTArray_push_back_dad70(void* arr /* src: GUESS (medium) */, void* key /* src: GUESS (medium) */);  // 1406dad70
// sub_140ce0980 = ArrayBase::MoveElements
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (medium) */, void* base /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, int srcIdx /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce0980

namespace {
struct LockRel {
    unsigned* lock;  // src: GUESS (medium)
    LockRel(unsigned* l /* src: GUESS (medium) */) : lock(l) { BSRecursiveLock_Lock(l, 0); }
    ~LockRel() {
        if (lock) {
            _mm_lfence();
            if (*lock == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lock + 1));
                }
            }
        }
    }
};

struct Arr {
    long long* data;  // src: GUESS (medium)
    unsigned cap;  // src: GUESS (low)
    unsigned pad0C;  // BSTArray: the count sits at +0x10 (retail reads [arr+0x10])
    unsigned size;  // src: GUESS (medium)
};
static_assert(sizeof(Arr) == 0x18, "Arr = BSTArray {data, cap, pad, size}");

// Linear search for v in a; returns index or 0xFFFFFFFF.
static __forceinline unsigned FindIdx(Arr* a /* src: GUESS (medium) */, long long v /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned n = a->size;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (high)
    if (n) {
        while (idx == 0xFFFFFFFFu) {
            if (a->data[i] == v) idx = i;
            if (++i >= n) break;
        }
    }
    return idx;
}
}

extern "C" void sub_1409f3ce0(Struct_1409f3ce0_queue* queue /* src: GUESS (medium) */, long long item /* src: GUESS (medium) */) {
    if (!item)
        return;
    s64 itemCopy = item;  // src: GUESS (medium) — address is passed to the insert helper
    LockRel lockGuard((unsigned*)&queue->lock);  // src: GUESS (low)
    if (queue->isNotifying) {
        Arr* activeArr = (Arr*)&queue->pendingRegisters;  // src: GUESS (medium)
        if (FindIdx(activeArr, item) == 0xFFFFFFFFu)
            BSTArray_push_back_dad70(activeArr, &itemCopy);
    } else {
        Arr* activeArr = (Arr*)queue;  // src: GUESS (medium)
        if (FindIdx(activeArr, item) == 0xFFFFFFFFu)
            BSTArray_push_back_dad70(activeArr, &itemCopy);
    }
    {
        unsigned count = queue->count;  // src: GUESS (medium)
        unsigned foundIdx = 0xFFFFFFFFu;  // src: GUESS (medium)
        unsigned i = 0;  // src: GUESS (high)
        if (count) {
            while (foundIdx == 0xFFFFFFFFu) {
                if (((long long*)queue->pendingUnregisters)[i] == item) foundIdx = i;
                if (++i >= count) break;
            }
            if (foundIdx != 0xFFFFFFFFu) {
                // Remove the found entry; when it is the last element, move the one before it.
                int moveCount = 1;  // src: GUESS (low)
                if (count - foundIdx == 1) moveCount = count - foundIdx - 1;
                BSTArrayBase_MoveItems(&queue->count, queue->pendingUnregisters, foundIdx, count - moveCount, moveCount, 8);
                --queue->count;
            }
        }
    }
}
