// name: ActivationQueue::QueueRemoval  // src: GUESS (confidence: low) (spinlock-guarded; appends to a pending array if absent, then removes from the active array via memmo)
// sub_1408054b0: queues an item into the active pending array if not present and fast-removes it from the registered array under a spinlock
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1408054b0_a1_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408054b0_a1_3 {
    unsigned char _pad_0[0x50];
    bool isDeferring;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_1408054b0_a1_3) == 0x51, "Struct_1408054b0_a1_3 layout");
}

namespace {
// Struct_1408054b0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408054b0_a1_2 {
    unsigned char _pad_0[0x18];
    unsigned char pendingItems[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char activeItems[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char activeAllocator[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408054b0_a1_2) == 0x50, "Struct_1408054b0_a1_2 layout");
}

namespace {
// Struct_1408054b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408054b0_a1 {
    unsigned char _pad_0[0x50];
    bool unk50;  // 50
};
static_assert(sizeof(Struct_1408054b0_a1) == 0x51, "Struct_1408054b0_a1 layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned int BSTArray_push_back_04de0(void* arr, void* value);  // 140804de0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {

struct SpinLock {
    volatile unsigned long ownerThread;
    volatile long lockCount;
};

struct SpinLockGuard {
    SpinLock* lock;

    __forceinline SpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }

    __forceinline ~SpinLockGuard() {
        SpinLock* l = lock;
        if (l) {
            _mm_lfence();
            if (l->ownerThread == GetCurrentThreadId()) {
                if (l->lockCount == 1) {
                    l->ownerThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement(&l->lockCount);
                }
            }
        }
    }
};

struct PtrArray {
    unsigned long long* data;
    unsigned long long unk08;
    unsigned int size;
    unsigned int pad14;
};

__forceinline unsigned int FindInArray(PtrArray* arr, unsigned long long val) {
    unsigned int idx = 0xFFFFFFFF;
    unsigned int n = arr->size;
    unsigned int i = 0;
    if (n) {
        do {
            if (idx != 0xFFFFFFFF)
                break;
            if (arr->data[i] == val)
                idx = i;
            ++i;
        } while (i < n);
    }
    return idx;
}

}  // namespace

extern "C" void sub_1408054b0(Struct_1408054b0_a1_2* owner /* src: GUESS (medium) */, u64 item /* src: GUESS (medium) */) {
    if (!item)
        return;

    SpinLockGuard guard((volatile unsigned long*)owner->lock);

    if ((((Struct_1408054b0_a1_3*)owner)->isDeferring)) {
        PtrArray* arr = (PtrArray*)owner->pendingItems;
        if (FindInArray(arr, item) == 0xFFFFFFFF) {
            BSTArray_push_back_04de0(arr, &item);
        }
    } else {
        PtrArray* arr = (PtrArray*)owner;
        if (FindInArray(arr, item) == 0xFFFFFFFF) {
            BSTArray_push_back_04de0(arr, &item);
        }
    }

    PtrArray* active = (PtrArray*)owner->activeItems;
    unsigned int idx = 0xFFFFFFFF;
    unsigned int n = active->size;
    unsigned int i = 0;
    if (n) {
        do {
            if (idx != 0xFFFFFFFF)
                break;
            if (active->data[i] == item)
                idx = i;
            ++i;
        } while (i < n);

        if (idx != 0xFFFFFFFF) {
            unsigned int rem = n - idx - 1;
            unsigned int count = 1;
            if (rem < 1)
                count = rem;
            BSTArrayBase_MoveItems(owner->activeAllocator, active->data, idx, n - count, count, 8);
            --active->size;
        }
    }
}
