// name: BSTEventSource::MovePendingSink  // src: GUESS (confidence: medium) (takes a listener out of the pending array and adds it to the active or the waiting array under the lock; used for ChainExplosion's event source)
// sub_14064ccc0: moves an element from pending/active array (+0x30) into one of two BSTArrays (+0x00 or +0x18) under spinlock (+0x48)
// Draft fk05 checked line by line against the retail asm (2026-11-26); it was a trap stub.
#include "types/BSTEventSink.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArray_Add_4c880(void* arr, void* val);  // 14064c880
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {

struct Arr {
    long long* data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
    unsigned int pad2;
};

struct Self {
    Arr a0;                             // +0x00
    Arr a1;                             // +0x18
    Arr a2;                             // +0x30
    volatile unsigned long lock[2];     // +0x48
    unsigned char flag50;               // +0x50
};

struct LockGuard {
    volatile long* p;
    __forceinline LockGuard(volatile unsigned long* lk) {
        BSAutoLock_BSSpinLock_ctor(&p, (void*)lk);
    }
    __forceinline ~LockGuard() {
        volatile long* b = p;
        if (b) {
            _mm_lfence();
            if ((DWORD)*b == GetCurrentThreadId()) {
                if (b[1] == 1) {
                    *b = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(b + 1, 0, 1);
                } else {
                    _InterlockedDecrement(b + 1);
                }
            }
        }
    }
};

__forceinline unsigned int Find(Arr* a, long long* pv) {
    unsigned int idx = 0xFFFFFFFF;
    unsigned int n = a->size;
    unsigned int i = 0;
    if (n) {
        long long v = *pv;
        do {
            if (idx != 0xFFFFFFFF)
                break;
            if (a->data[i] == v)
                idx = i;
            ++i;
        } while (i < n);
    }
    return idx;
}

__forceinline void PushUnique(Arr* a, long long* pv) {
    if (Find(a, pv) == 0xFFFFFFFF) {
        BSTArray_Add_4c880(a, pv);
    }
}

__forceinline void EraseUnordered(Arr* a, long long* pv) {
    unsigned int idx = 0xFFFFFFFF;
    unsigned int n = a->size;
    unsigned int i = 0;
    if (n) {
        long long v = *pv;
        do {
            if (idx != 0xFFFFFFFF)
                break;
            if (a->data[i] == v)
                idx = i;
            ++i;
        } while (i < n);
        if (idx != 0xFFFFFFFF) {
            unsigned int rem = n - idx - 1;
            unsigned int cnt = 1;
            if (rem < 1)
                cnt = rem;
            BSTArrayBase_MoveItems(&a->size, a->data, idx, n - cnt, cnt, 8);
            --a->size;
        }
    }
}

}  // namespace

extern "C" void sub_14064ccc0(Self* self, BSTEventSink* val) {
    if (!val)
        return;
    LockGuard guard(self->lock);
    if (self->flag50) {
        PushUnique(&self->a1, (long long*)&val);
    } else {
        PushUnique(&self->a0, (long long*)&val);
    }
    EraseUnordered(&self->a2, (long long*)&val);
}
