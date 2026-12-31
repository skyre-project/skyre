// name: UnregisterFromLockedArrays  // src: GUESS (confidence: low) (lock-guarded removal of target from two pointer arrays, with counts at +0x10/+0x28/+0x40; owner clas)
// sub_140950c90: lock-guarded removal of pointer a2 from the array at a1 (or the one at a1+0x18 when the flag at +0x50 is set),
// then from the pointer array at a1+0x30; the guard on a1+0x48 is released on exit.
#include "types/_nested.h"
#include "types/MiscStatIncrementer.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArray_push_back_50830(BSTEventSource* self, void** item);  // 140950830
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockGuard {
    void* owner;
    __forceinline LockGuard(char* self /* src: GUESS (medium) */) {
        BSAutoLock_BSSpinLock_ctor(&owner, self + 0x48);
    }
    __forceinline ~LockGuard() {
        void* guardOwner = owner;  // src: GUESS (medium)
        if (guardOwner) {
            _mm_lfence();
            if (((clib::BSSpinLock*)guardOwner)->owningThread == GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)guardOwner)->lockCount == 1) {
                    ((clib::BSSpinLock*)guardOwner)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)guardOwner)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)guardOwner)->lockCount);
                }
            }
        }
    }
};
}

extern "C" void sub_140950c90(BSTEventSource* self /* src: GUESS (medium) */, MiscStatIncrementer* target /* src: GUESS (medium) */) {
    unsigned int foundIdx;  // src: GUESS (low)
    unsigned int countA;  // src: GUESS (low)
    unsigned int scanIdxA;  // src: GUESS (low)
    unsigned int foundIdxB;  // src: GUESS (low)
    unsigned int countB;  // src: GUESS (low)
    unsigned int scanIdxB;  // src: GUESS (low)
    unsigned int foundIdxC;  // src: GUESS (low)
    unsigned int countC;  // src: GUESS (low)
    unsigned int scanIdxC;  // src: GUESS (low)
    int moveCount;  // src: GUESS (low)
    BSTEventSource* arrayBase;  // src: GUESS (low)
    if (!target)
        return;
    MiscStatIncrementer* targetCopy = target;  // src: GUESS (medium)
    LockGuard g(((char*)self));
    if (self->notifying) {
        arrayBase = (BSTEventSource*)&self->pendingRegisters;
        foundIdx = 0xFFFFFFFF;
        countA = self->pendingRegisters.size;
        scanIdxA = 0;
        if (countA) {
            while (foundIdx == 0xFFFFFFFF) {
                if (((void**)arrayBase->sinks.data)[(size_t)scanIdxA] == target)
                    foundIdx = scanIdxA;
                if (++scanIdxA >= countA) {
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
        scanIdxB = 0;
        if (countB) {
            while (foundIdxB == 0xFFFFFFFF) {
                if (((void**)self->sinks.data)[(size_t)scanIdxB] == target)
                    foundIdxB = scanIdxB;
                if (++scanIdxB >= countB) {
                    if (foundIdxB != 0xFFFFFFFF)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        arrayBase = self;
    }
L17:
    BSTArray_push_back_50830(arrayBase, (void**)&targetCopy);  // BSTArray_PushBack
L18:
    foundIdxC = 0xFFFFFFFF;
    countC = self->pendingUnregisters.size;
    scanIdxC = 0;
    if (countC) {
        while (foundIdxC == 0xFFFFFFFF) {
            if (((void**)self->pendingUnregisters.data)[(size_t)scanIdxC] == target)
                foundIdxC = scanIdxC;
            if (++scanIdxC >= countC) {
                if (foundIdxC == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        moveCount = 1;
        if (countC - foundIdxC == 1)
            moveCount = countC - foundIdxC - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, foundIdxC, countC - moveCount, moveCount, 8);  // ArrayBase::MoveElements
        --self->pendingUnregisters.size;
    }
}
