// name: Container::QueueEntry  // src: GUESS (confidence: low) (spinlock guard, pushes val to arr1 or arr0 by flag, then erases it from arr2)
// sub_140285f10: queued-entry removal/move under spinlock on BSTArray triad
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned int BSTArray_push_back_85980(void* arr, void* value);  // 140285980
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {

struct BSSpinLock {
    volatile unsigned long ownerThread;
    volatile long lockCount;
};

struct BSSpinLockGuard {
    BSSpinLock* lock;

    __forceinline BSSpinLockGuard(BSSpinLock* l) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)&l->ownerThread);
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

struct Arr {
    unsigned long long* data;
    unsigned long long alloc;
    unsigned int size;
    unsigned int pad;

    __forceinline unsigned int Find(const unsigned long long& val) const {
        unsigned int idx = 0xFFFFFFFF;
        unsigned int n = size;
        unsigned int i = 0;
        if (n) {
            do {
                if (idx != 0xFFFFFFFF)
                    break;
                idx = i;
                if (data[i] != val)
                    idx = 0xFFFFFFFF;
                ++i;
            } while (i < n);
        }
        return idx;
    }

    __forceinline void Push(unsigned long long& val) {
        if (Find(val) == 0xFFFFFFFF)
            BSTArray_push_back_85980(this, &val);
    }

    __forceinline void EraseSwap(const unsigned long long& val) {
        unsigned int idx = 0xFFFFFFFF;
        unsigned int n = size;
        unsigned int i = 0;
        if (n) {
            do {
                if (idx != 0xFFFFFFFF)
                    break;
                idx = i;
                if (data[i] != val)
                    idx = 0xFFFFFFFF;
                ++i;
            } while (i < n);
            if (idx != 0xFFFFFFFF) {
                unsigned int rem = n - idx - 1;
                unsigned int cnt = 1;
                if (rem < cnt)
                    cnt = rem;
                BSTArrayBase_MoveItems(&size, data, idx, n - cnt, cnt, 8);
                --size;
            }
        }
    }
};

struct Container {
    Arr arr0;
    Arr arr1;
    Arr arr2;
    BSSpinLock lock;
    unsigned char flag;
};

}  // namespace

extern "C" void sub_140285f10(Container* self, unsigned long long val) {
    if (!val)
        return;

    BSSpinLockGuard guard(&self->lock);
    if (self->flag != 0) {
        self->arr1.Push(val);
    } else {
        self->arr0.Push(val);
    }
    self->arr2.EraseSwap(val);
}
