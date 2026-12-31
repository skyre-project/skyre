// name: LockedArrayRemovePointer  // src: GUESS (confidence: medium) (spinlock-guarded search and shift-removal of target pointer from up to two arrays, then a third arra)
// sub_1407377c0: lock-guarded removal of pointer a2 from the array at a1 (or the one at a1+0x18 when the flag at +0x50 is set),
// then from the pointer array at a1+0x30; the guard on a1+0x48 is released on exit.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

// Opaque_1407377c0_removeVal: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407377c0_removeVal;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArray_push_back_37710(void* array, void** value);  // 140737710
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockGuard {
    void* owner;
    __forceinline LockGuard(char* a1) {
        BSAutoLock_BSSpinLock_ctor(&owner, a1 + 0x48);
    }
    __forceinline ~LockGuard() {
        void* lockInfo = owner;  // src: GUESS (medium)
        if (lockInfo) {
            _mm_lfence();
            if (((clib::BSSpinLock*)lockInfo)->owningThread == GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)lockInfo)->lockCount == 1) {
                    ((clib::BSSpinLock*)lockInfo)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)lockInfo)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)lockInfo)->lockCount);
                }
            }
        }
    }
};
}

extern "C" void sub_1407377c0(BSTEventSource* self /* src: GUESS (medium) */, Opaque_1407377c0_removeVal* target /* src: GUESS (medium) */) {
    unsigned int foundIdxB;  // src: GUESS (medium)
    unsigned int foundIdxA;  // src: GUESS (medium)
    unsigned int countA;  // src: GUESS (medium)
    unsigned int iA;  // src: GUESS (medium)
    unsigned int foundIdxC;  // src: GUESS (medium)
    unsigned int countB;  // src: GUESS (medium)
    unsigned int iB;  // src: GUESS (medium)
    unsigned int countC;  // src: GUESS (medium)
    unsigned int iC;  // src: GUESS (medium)
    unsigned int foundIdxD;  // src: GUESS (medium)
    unsigned int foundIdxE;  // src: GUESS (medium)
    unsigned int iD;  // src: GUESS (medium)
    unsigned int iE;  // src: GUESS (medium)
    int shiftCount;  // src: GUESS (medium)
    BSTEventSource* arrayRef;  // src: GUESS (medium)
    if (!target)
        return;
    Opaque_1407377c0_removeVal* removeVal = target;  // src: GUESS (medium)
    LockGuard guard(((char*)self));  // src: GUESS (medium)
    // Offsets: +0x10/+0x28/+0x40 are element counts, +0x30 is the third pointer array, +0x50 selects the second array.
    if (self->notifying) {
        arrayRef = (BSTEventSource*)&self->pendingRegisters;
        foundIdxA = 0xFFFFFFFF;
        countA = self->pendingRegisters.size;
        iA = 0;
        if (countA) {
            while (foundIdxA == 0xFFFFFFFF) {
                if (((void**)arrayRef->sinks.data)[(size_t)iA] == target)
                    foundIdxA = iA;
                if (++iA >= countA) {
                    if (foundIdxA != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        foundIdxB = 0xFFFFFFFF;
        countB = self->sinks.size;
        iB = 0;
        if (countB) {
            while (foundIdxB == 0xFFFFFFFF) {
                if (((void**)self->sinks.data)[(size_t)iB] == target)
                    foundIdxB = iB;
                if (++iB >= countB) {
                    if (foundIdxB != 0xFFFFFFFF)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        arrayRef = self;
    }
L17:
    BSTArray_push_back_37710(arrayRef, (void**)&removeVal);
L18:
    foundIdxC = 0xFFFFFFFF;
    countC = self->pendingUnregisters.size;
    iC = 0;
    if (countC) {
        while (foundIdxC == 0xFFFFFFFF) {
            if (((void**)self->pendingUnregisters.data)[(size_t)iC] == target)
                foundIdxC = iC;
            if (++iC >= countC) {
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
