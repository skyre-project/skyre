// name: ProcessItemTransfer  // src: GUESS (confidence: low) (takes lock at +0x48, conditionally appends item to primary array, then erases it from the +0x30 arra)
// sub_1406d1b40: under the recursive lock at a1+0x48, add a2 to the primary array if absent (callee), then remove it from the a1+0x30 array (memmove helper).
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArray_push_back_d0a30(void* self, long long* v);  // 1406d0a30

namespace {
struct LockGuard {
    void* p;
    LockGuard(volatile unsigned long* lk) { BSAutoLock_BSSpinLock_ctor(&p, (void*)lk); }
    ~LockGuard() {
        void* r = p;
        if (r) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)r)->owningThread == (long)GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)r)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)r)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)r)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)r)->lockCount);
                }
            }
        }
    }
};
}

extern "C" void sub_1406d1b40(BSTEventSource* self /* src: GUESS (high) */, long long item /* src: GUESS (medium) */) {
    unsigned foundIdxA;  // src: GUESS (low)
    unsigned countA;  // src: GUESS (low)
    unsigned idxA;  // src: GUESS (low)
    unsigned foundIdxB;  // src: GUESS (low)
    unsigned countB;  // src: GUESS (low)
    unsigned idxB;  // src: GUESS (low)
    unsigned foundIdxC;  // src: GUESS (low)
    unsigned countC;  // src: GUESS (low)
    unsigned idxC;  // src: GUESS (low)
    unsigned moveCount;  // src: GUESS (medium)
    BSTEventSource* targetArray;  // src: GUESS (medium)
    if (!item)
        return;
    s64 itemSlot = item;  // src: GUESS (medium)
    // lock at +0x48 is held until this function returns
    LockGuard lockGuard((volatile unsigned long*)&self->lock);  // src: GUESS (medium)
    if (self->notifying) {
        targetArray = (BSTEventSource*)&self->pendingRegisters;
        foundIdxA = 0xFFFFFFFF;
        countA = self->pendingRegisters.size;
        idxA = 0;
        if (countA) {
            while (foundIdxA == 0xFFFFFFFF) {
                if (*(long long*)((long long*)targetArray->sinks.data + idxA) == item)
                    foundIdxA = idxA;
                if (++idxA >= countA) {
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
        idxB = 0;
        if (countB) {
            while (foundIdxB == 0xFFFFFFFF) {
                if (*(long long*)((long long*)self->sinks.data + idxB) == item)
                    foundIdxB = idxB;
                if (++idxB >= countB) {
                    if (foundIdxB != 0xFFFFFFFF)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        targetArray = self;
    }
L17:
    // add item to the primary array (BSTArray::PushBack)
    BSTArray_push_back_d0a30(targetArray, &itemSlot);
L18:
    foundIdxC = 0xFFFFFFFF;
    countC = self->pendingUnregisters.size;
    idxC = 0;
    if (countC) {
        while (foundIdxC == 0xFFFFFFFF) {
            if (*(long long*)((long long*)self->pendingUnregisters.data + idxC) == item)
                foundIdxC = idxC;
            if (++idxC >= countC) {
                if (foundIdxC == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        moveCount = 1;
        if (countC - foundIdxC - 1 < moveCount)
            moveCount = countC - foundIdxC - 1;
        // erase the found entry by shifting the tail down (ArrayBase::MoveElements)
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, foundIdxC, countC - moveCount, moveCount, 8);
        --self->pendingUnregisters.size;
    }
}
