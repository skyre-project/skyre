// name: RemoveItemFromLockedArrays  // src: GUESS (confidence: low) (takes a spin-lock guard at +0x48, removes item from up to two arrays then the +0x30 array, owner cla)
// sub_140770460: lock-guarded removal of pointer a2 from the array at a1 (or the one at a1+0x18 when the flag at +0x50 is set),
// then from the pointer array at a1+0x30; the guard on a1+0x48 is released on exit.
#include "types/_nested.h"
#include "types/MiscStatIncrementer.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned int BSTArray_PushBackPointer_69a20(void* arr, void* item);  // 140769a20
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockGuard {
    void* owner;
    __forceinline LockGuard(char* base /* src: GUESS (medium) */) {
        BSAutoLock_BSSpinLock_ctor(&owner, base + 0x48);
    }
    __forceinline ~LockGuard() {
        void* lockOwner = owner;  // src: GUESS (low)
        if (lockOwner) {
            _mm_lfence();
            if (((clib::BSSpinLock*)lockOwner)->owningThread == GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)lockOwner)->lockCount == 1) {
                    ((clib::BSSpinLock*)lockOwner)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)lockOwner)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)lockOwner)->lockCount);
                }
            }
        }
    }
};
}

extern "C" void sub_140770460(BSTEventSource* self /* src: GUESS (medium) */, MiscStatIncrementer* item /* src: GUESS (medium) */) {
    unsigned int foundIdx;  // src: GUESS (medium) index of item in the self+0x18 array
    unsigned int countA;  // src: GUESS (medium) element count at +0x28
    unsigned int i;  // src: GUESS (high) loop index
    unsigned int foundIdxB;  // src: GUESS (medium) index of item in the self array
    unsigned int countB;  // src: GUESS (medium) element count at +0x10
    unsigned int j;  // src: GUESS (high) loop index
    unsigned int foundIdxC;  // src: GUESS (medium) index of item in the self+0x30 array
    unsigned int countC;  // src: GUESS (medium) element count at +0x40
    unsigned int k;  // src: GUESS (high) loop index
    int shiftCount;  // src: GUESS (medium) number of elements to move
    BSTEventSource* target;  // src: GUESS (medium) holder passed to removal helper
    if (!item)
        return;
    MiscStatIncrementer* itemCopy = item;  // src: GUESS (low)
    LockGuard g(((char*)self));
    if (self->notifying) {
        target = (BSTEventSource*)&self->pendingRegisters;
        foundIdx = 0xFFFFFFFF;
        countA = self->pendingRegisters.size;
        i = 0;
        if (countA) {
            while (foundIdx == 0xFFFFFFFF) {
                if (((void**)target->sinks.data)[(size_t)i] == item)
                    foundIdx = i;
                if (++i >= countA) {
                    if (foundIdx != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        foundIdxB = 0xFFFFFFFF;
        countB = self->sinks.size;
        j = 0;
        if (countB) {
            while (foundIdxB == 0xFFFFFFFF) {
                if (((void**)self->sinks.data)[(size_t)j] == item)
                    foundIdxB = j;
                if (++j >= countB) {
                    if (foundIdxB != 0xFFFFFFFF)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        target = self;
    }
L17:
    BSTArray_PushBackPointer_69a20(target, &itemCopy);
L18:
    foundIdxC = 0xFFFFFFFF;
    countC = self->pendingUnregisters.size;
    k = 0;
    if (countC) {
        while (foundIdxC == 0xFFFFFFFF) {
            if (((void**)self->pendingUnregisters.data)[(size_t)k] == item)
                foundIdxC = k;
            if (++k >= countC) {
                if (foundIdxC == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        shiftCount = 1;
        if (countC - foundIdxC == 1)
            shiftCount = countC - foundIdxC - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, foundIdxC, countC - shiftCount, shiftCount, 8);
        --self->pendingUnregisters.size;
    }
}
