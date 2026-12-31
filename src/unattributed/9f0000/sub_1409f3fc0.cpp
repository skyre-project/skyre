// name: RemovePointerFromLockedArrays  // src: GUESS (confidence: medium) (removes ptr from two arrays under lock at +0x48)
// Removes pointer ptr from the arrays in self under the recursive lock at self+0x48.
#include "types/_nested.h"
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void BSTArray_push_back_b4710(void* arr, void* val);  // 1401b4710
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockGuard {
    char* p;
    __forceinline LockGuard(char* q) : p(q) {}
    __forceinline ~LockGuard() {
        if (p) {
            _mm_lfence();
            if (((clib::BSSpinLock*)p)->owningThread == GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)p)->lockCount == 1) {
                    ((clib::BSSpinLock*)p)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)p)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)p)->lockCount);
                }
            }
        }
    }
};
}

extern "C" void sub_1409f3fc0(BSTEventSource* self /* src: GUESS (medium) */, BSTEventSink* ptr /* src: GUESS (high) */) {
    if (!ptr)
        return;
    BSTEventSink* ptrCopy = ptr;  // copy passed by address to the array helper  // src: GUESS (medium)
    BSRecursiveLock_Lock(&self->lock, 0);  // BSRecursiveLock::Lock
    LockGuard guard(((char*)&self->lock));  // src: GUESS (low)
    BSTEventSource* arrBase;  // src: GUESS (low)
    unsigned foundIdxA, countA, idxA, foundIdxB, foundIdxC, countC, idxC, moveCount;  // src: GUESS (low)
    int moveCountSigned;  // src: GUESS (low)
    if (self->notifying) {
        arrBase = (BSTEventSource*)&self->pendingRegisters;
        foundIdxA = 0xFFFFFFFFu;
        countA = self->pendingRegisters.size;
        idxA = 0;
        if (countA) {
            while (foundIdxA == 0xFFFFFFFFu) {
                if (((long long*)arrBase->sinks.data)[idxA] == (long long)ptr)
                    foundIdxA = idxA;
                idxA = idxA + 1;
                if (idxA >= countA) {
                    if (foundIdxA != 0xFFFFFFFFu)
                        goto LABEL_18;
                    goto LABEL_17;
                }
            }
            goto LABEL_18;
        }
    } else {
        foundIdxB = 0xFFFFFFFFu;
        idxA = self->sinks.size;
        foundIdxA = 0;
        if (idxA) {
            while (foundIdxB == 0xFFFFFFFFu) {
                if (((long long*)self->sinks.data)[foundIdxA] == (long long)ptr)
                    foundIdxB = foundIdxA;
                foundIdxA = foundIdxA + 1;
                if (foundIdxA >= idxA) {
                    if (foundIdxB != 0xFFFFFFFFu)
                        goto LABEL_18;
                    goto LABEL_16;
                }
            }
            goto LABEL_18;
        }
    LABEL_16:
        arrBase = self;
    }
LABEL_17:
    BSTArray_push_back_b4710(arrBase, &ptrCopy);  // BSTArray::Push
LABEL_18:
    foundIdxC = 0xFFFFFFFFu;
    countC = self->pendingUnregisters.size;
    idxC = 0;
    if (countC) {
        while (foundIdxC == 0xFFFFFFFFu) {
            if (((long long*)self->pendingUnregisters.data)[idxC] == (long long)ptr)
                foundIdxC = idxC;
            if (++idxC >= countC) {
                if (foundIdxC == 0xFFFFFFFFu)
                    goto LABEL_27;
                break;
            }
        }
        {
            unsigned t = countC - foundIdxC - 1;  // src: GUESS (low)
            moveCountSigned = (t < 1) ? (int)t : 1;
        }
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, foundIdxC, countC - moveCountSigned, moveCountSigned, 8);  // ArrayBase::MoveElements
        --self->pendingUnregisters.size;
    }
LABEL_27:;
}
