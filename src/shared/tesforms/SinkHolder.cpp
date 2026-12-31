// SinkHolder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SinkHolder.h
#include "types/SinkHolder.h"
#include <windows.h>
#include <intrin.h>
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArray_push_back_f9850(void* self, void* val);  // 1402f9850
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
// 140ce0980
namespace {

struct SpinLock {
    volatile unsigned long threadId;
    volatile long lockCount;
};

struct UniqueSpinLockGuard {
    SpinLock* lock;

    __forceinline UniqueSpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }

    __forceinline ~UniqueSpinLockGuard() {
        SpinLock* l = lock;
        if (l) {
            _mm_lfence();
            if (l->threadId == GetCurrentThreadId()) {
                if (l->lockCount == 1) {
                    l->threadId = 0;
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
    long long* data;
    unsigned int cap;
    unsigned int pad0C;
    unsigned int size;
    unsigned int pad14;

    __forceinline unsigned int Find(const long long& val) const {
        unsigned int idx = 0xFFFFFFFF;
        unsigned int n = size;
        unsigned int i = 0;
        if (n) {
            do {
                if (idx != 0xFFFFFFFF)
                    break;
                if (data[i] == val)
                    idx = i;
                ++i;
            } while (i < n);
        }
        return idx;
    }

    __forceinline void RemoveFast(unsigned int idx) {
        unsigned int n = size;
        unsigned int rem = n - idx - 1;
        unsigned int cnt = 1;
        if (rem < 1)
            cnt = rem;
        BSTArrayBase_MoveItems(&size, data, idx, n - cnt, cnt, 8);
        --size;
    }
};

struct SinkHolder_1402fba00 {
    PtrArray arr0;
    PtrArray arr1;
    PtrArray arr2;
    volatile unsigned long lock[2];
    unsigned char flag50;
};

}

// sub_1402fba00  name: SinkHolder::RegisterSink  // src: GUESS (confidence: medium) (adds val to arr0/arr1 if absent, removes from arr2, all under spin lock)
// sub_1402fba00: registers a sink into the active/pending array and removes it from the removal array under spin lock
void SinkHolder::RegisterSink(long long val) {
    SKD_FN(1402fba00);
    SinkHolder_1402fba00* self = (SinkHolder_1402fba00*)this;
    if (!val)
        return;

    UniqueSpinLockGuard guard(self->lock);

    if (self->flag50) {
        if (self->arr1.Find(val) == 0xFFFFFFFF)
            BSTArray_push_back_f9850(&self->arr1, &val);
    } else {
        if (self->arr0.Find(val) == 0xFFFFFFFF)
            BSTArray_push_back_f9850(&self->arr0, &val);
    }

    unsigned int idx = self->arr2.Find(val);
    if (idx != 0xFFFFFFFF)
        self->arr2.RemoveFast(idx);
}
