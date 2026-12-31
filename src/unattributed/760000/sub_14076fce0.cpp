// name: UpdateItemListMembership  // src: GUESS (confidence: low) (Under the lock at self+0x48, adds item to one array if absent and removes it from the self+0x30 arra)
// sub_14076fce0: under the recursive lock at a1+0x48, add a2 to the primary array if absent (callee), then remove it from the a1+0x30 array (memmove helper).
#include "types/_nested.h"
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned int BSTArray_push_back_697f0(void* self, void* v);  // 1407697f0

namespace {
struct LockGuard {
    void* lockRecord;  // src: GUESS (medium)
    LockGuard(volatile unsigned long* lk) { BSAutoLock_BSSpinLock_ctor(&lockRecord, (void*)lk); }
    ~LockGuard() {
        void* r = lockRecord;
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

extern "C" void sub_14076fce0(BSTEventSource* self /* src: GUESS (medium) */, long long item /* src: GUESS (medium) */) {
    unsigned foundIdxA;  // src: GUESS (medium)
    unsigned countA;  // src: GUESS (medium)
    unsigned idxA;  // src: GUESS (medium)
    unsigned foundIdxB;  // src: GUESS (medium)
    unsigned countB;  // src: GUESS (medium)
    unsigned idxB;  // src: GUESS (medium)
    unsigned foundIdxC;  // src: GUESS (medium)
    unsigned countC;  // src: GUESS (medium)
    unsigned idxC;  // src: GUESS (medium)
    unsigned moveCount;  // src: GUESS (medium)
    BSTEventSource* targetArr;  // src: GUESS (medium)
    if (!item)
        return;
    BSTEventSink* itemCopy = (BSTEventSink*)item;  // src: GUESS (medium)
    // Lock at self+0x48 guards both arrays.
    LockGuard guard((volatile unsigned long*)&self->lock);
    if (self->notifying) {
        targetArr = (BSTEventSource*)&self->pendingRegisters;
        foundIdxA = 0xFFFFFFFF;
        countA = self->pendingRegisters.size;
        idxA = 0;
        if (countA) {
            while (foundIdxA == 0xFFFFFFFF) {
                if (*(long long*)((long long*)targetArr->sinks.data + idxA) == item)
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
        targetArr = self;
    }
L17:
    // Item not found in the chosen array: append it.
    BSTArray_push_back_697f0(targetArr, &itemCopy);
L18:
    // Remove the item from the self+0x30 array by shifting the tail down.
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
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, foundIdxC, countC - moveCount, moveCount, 8);
        --self->pendingUnregisters.size;
    }
}
