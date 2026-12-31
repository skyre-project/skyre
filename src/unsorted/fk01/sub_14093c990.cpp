// name: UpdateDeferredListMembership  // src: GUESS (confidence: low) (locks a spinlock, adds item to arr0 or arr1 by flag50, removes it from arr2)
// sub_14093c990: queues an item into one of two BSTArrays (or removes it from the active third array) under a spinlock
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned int BSTArray_push_back_3c300(void* array, void* item);  // 14093c300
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
        SpinLock* p = lock;
        if (p) {
            _mm_lfence();
            if (p->ownerThread == GetCurrentThreadId()) {
                if (p->lockCount == 1) {
                    p->ownerThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&p->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement(&p->lockCount);
                }
            }
        }
    }
};

struct PtrArray {
    void** data;
    unsigned int capacity;
    unsigned int pad0C;
    unsigned int size;
    unsigned int pad14;

    __forceinline unsigned int Find(void* const* val) const {
        unsigned int idx = 0xFFFFFFFF;
        unsigned int n = size;
        unsigned int i = 0;
        if (n) {
            do {
                if (idx != 0xFFFFFFFF)
                    break;
                if (data[i] == *val)
                    idx = i;
                ++i;
            } while (i < n);
        }
        return idx;
    }

    __forceinline void PushBack(void* const* val) {
        BSTArray_push_back_3c300(this, (void*)val);
    }

    __forceinline void RemoveAtFast(unsigned int idx, unsigned int count) {
        unsigned int n = size;
        unsigned int tail = n - idx - count;
        unsigned int moveCount = count;
        if (tail < count)
            moveCount = tail;
        BSTArrayBase_MoveItems(&size, data, idx, n - moveCount, moveCount, 8);
        size -= count;
    }
};

struct Container {
    PtrArray arr0;
    PtrArray arr1;
    PtrArray arr2;
    volatile unsigned long lock[2];
    unsigned char flag50;
};

}  // namespace

extern "C" void sub_14093c990(Container* self, void* item) {
    if (!item)
        return;

    SpinLockGuard guard(self->lock);

    if (self->flag50) {
        if (self->arr1.Find(&item) == 0xFFFFFFFF) {
            self->arr1.PushBack(&item);
        }
    } else {
        if (self->arr0.Find(&item) == 0xFFFFFFFF) {
            self->arr0.PushBack(&item);
        }
    }

    unsigned int idx = self->arr2.Find(&item);
    if (idx != 0xFFFFFFFF) {
        self->arr2.RemoveAtFast(idx, 1);
    }
}
