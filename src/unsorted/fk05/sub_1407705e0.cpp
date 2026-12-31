// name: UpdateDeferredPtrQueue  // src: GUESS (confidence: low) (spinlock guard at a1+0x48, add-if-absent to one of two arrays, then remove from array at a1+0x30)
// sub_1407705e0: queued-array add/remove under spinlock (BSTArray find + Add + RemoveFast)
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1407705e0_a1_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407705e0_a1_3 {
    unsigned char _pad_0[0x50];
    unsigned char isNotifying;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407705e0_a1_3) == 0x51, "Struct_1407705e0_a1_3 layout");
}

namespace {
// Struct_1407705e0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407705e0_a1_2 {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdd[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemove[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407705e0_a1_2) == 0x50, "Struct_1407705e0_a1_2 layout");
}

namespace {
// Struct_1407705e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407705e0_a1 {
    unsigned char _pad_0[0x50];
    unsigned char unk50;  // 50
};
static_assert(sizeof(Struct_1407705e0_a1) == 0x51, "Struct_1407705e0_a1 layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned int BSTArray_push_back_69a90(void* array, void* item);  // 140769a90
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {

struct BSSpinLock {
    volatile unsigned long ownerThread;
    volatile long lockCount;
};

struct BSSpinLockGuard {
    BSSpinLock* lock;
    __forceinline BSSpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }
    __forceinline ~BSSpinLockGuard() {
        BSSpinLock* l = lock;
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
    unsigned long long allocator;
    unsigned int size;
    unsigned int pad;
};

__forceinline unsigned int FindIndex(PtrArray* arr, unsigned long long* val) {
    unsigned int idx = 0xFFFFFFFF;
    unsigned int n = arr->size;
    unsigned int i = 0;
    if (n) {
        do {
            if (idx != 0xFFFFFFFF)
                break;
            if (arr->data[i] == *val)
                idx = i;
            ++i;
        } while (i < n);
    }
    return idx;
}

}  // namespace

extern "C" void sub_1407705e0(Struct_1407705e0_a1_2* owner /* src: GUESS (medium) */, u64 item /* src: GUESS (medium) */) {
    if (!item)
        return;

    BSSpinLockGuard guard((volatile unsigned long*)owner->lock);

    if ((((Struct_1407705e0_a1_3*)owner)->isNotifying)) {
        PtrArray* arr = (PtrArray*)owner->pendingAdd;
        if (FindIndex(arr, &item) == 0xFFFFFFFF)
            BSTArray_push_back_69a90(arr, &item);
    } else {
        PtrArray* arr = (PtrArray*)owner;
        if (FindIndex(arr, &item) == 0xFFFFFFFF)
            BSTArray_push_back_69a90(arr, &item);
    }

    PtrArray* remArr = (PtrArray*)owner->pendingRemove;
    unsigned int n = remArr->size;
    if (n) {
        unsigned int idx = 0xFFFFFFFF;
        unsigned int i = 0;
        do {
            if (idx != 0xFFFFFFFF)
                break;
            if (remArr->data[i] == item)
                idx = i;
            ++i;
        } while (i < n);

        if (idx != 0xFFFFFFFF) {
            unsigned int tail = n - idx - 1;
            unsigned int count = 1;
            if (tail < 1)
                count = tail;
            BSTArrayBase_MoveItems(&remArr->size, remArr->data, idx, n - count, count, 8);
            --remArr->size;
        }
    }
}
