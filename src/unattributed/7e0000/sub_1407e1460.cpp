// name: BeamProjectile::UpdateHandleLists  // src: GUESS (confidence: low) (adds handle to flag-selected array, removes from +0x30 array under spin lock; caller is beam project)
// Checked against the retail asm 2026-11-18 (fk05 draft): array offsets (+0 / +0x18 pick by the flag at +0x50, removal from
// +0x30), the sub_140ce0980 arguments and the lock release match. Called by sub_1407e0970 (beam projectile).
// sub_1407e1460: thread-safe array move/remove with spin-lock guard
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned BSTArray_push_back_e1110(char* arr /* src: GUESS (medium) */, unsigned long long* handle /* src: GUESS (medium) */);  // 1407e1110
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {

struct Arr {
    unsigned long long* data;  // src: GUESS (medium)
    unsigned long long alloc;  // src: GUESS (low)
    unsigned int size;  // src: GUESS (medium)
    unsigned int pad;  // src: GUESS (low)
};

// Linear search for a 64-bit handle; returns index or 0xFFFFFFFF.
__forceinline unsigned int FindInArr(Arr* a /* src: GUESS (medium) */, unsigned long long* pv /* src: GUESS (medium) */) {
    unsigned int idx = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned int n = a->size;  // src: GUESS (medium)
    unsigned int i = 0;  // src: GUESS (medium)
    if (n) {
        unsigned long long v = *pv;  // src: GUESS (medium)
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

struct SpinLockGuard {
    volatile unsigned long* lock;  // src: GUESS (medium)
    __forceinline SpinLockGuard(volatile unsigned long* l /* src: GUESS (medium) */) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }
    __forceinline ~SpinLockGuard() {
        volatile unsigned long* p = lock;  // src: GUESS (medium)
        if (p) {
            _mm_lfence();
            if (p[0] == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 1));
                }
            }
        }
    }
};

}  // namespace

// Adds the handle to one of two arrays if missing, then removes it from the array at +0x30 under the spin lock.
extern "C" void sub_1407e1460(BSTEventSource* self /* src: GUESS (medium) */, u64 handle /* src: GUESS (medium) */) {
    if (!handle)
        return;

    SpinLockGuard guard((volatile unsigned long*)&self->lock);

    if (self->notifying) {
        Arr* arr = (Arr*)&self->pendingRegisters;  // src: GUESS (medium)
        if (FindInArr(arr, &handle) == 0xFFFFFFFF)
            BSTArray_push_back_e1110((char*)arr, &handle);
    } else {
        Arr* arr = (Arr*)self;  // src: GUESS (medium)
        if (FindInArr(arr, &handle) == 0xFFFFFFFF)
            BSTArray_push_back_e1110((char*)arr, &handle);
    }

    Arr* arr2 = (Arr*)&self->pendingUnregisters;  // src: GUESS (medium)
    unsigned int idx = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned int n = arr2->size;  // src: GUESS (medium)
    unsigned int i = 0;  // src: GUESS (medium)
    if (n) {
        do {
            if (idx != 0xFFFFFFFF)
                break;
            if (arr2->data[i] == handle)
                idx = i;
            ++i;
        } while (i < n);

        if (idx != 0xFFFFFFFF) {
            unsigned int rem = n - idx - 1;  // src: GUESS (medium)
            unsigned int count = 1;  // src: GUESS (medium)
            if (rem < 1)
                count = rem;
            BSTArrayBase_MoveItems(&arr2->size, arr2->data, idx, n - count, count, 8);
            --arr2->size;
        }
    }
}
