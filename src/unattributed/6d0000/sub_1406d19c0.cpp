// name: ProcessDeferredItemSwap  // src: GUESS (confidence: low) (recursive lock at +0x48, conditional add to one array, then removal from the +0x30 array via memmove)
// sub_1406d19c0: under the recursive lock at a1+0x48, add a2 to the primary array if absent (callee), then remove it from the a1+0x30 array (memmove helper).
#include "types/_nested.h"
#include "types/MiscStatIncrementer.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArray_push_back_d09c0(void* self, long long* v);  // 1406d09c0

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

extern "C" void sub_1406d19c0(BSTEventSource* self /* src: GUESS (medium) */, long long item /* src: GUESS (medium) */) {
    unsigned idxA;  // src: GUESS (medium) index of item in first array, -1 if absent
    unsigned countA;  // src: GUESS (medium) count at self+0x28
    unsigned iA;  // src: GUESS (medium) loop index
    unsigned idxB;  // src: GUESS (medium) index of item in base array, -1 if absent
    unsigned countB;  // src: GUESS (medium) count at self+0x10
    unsigned iB;  // src: GUESS (medium) loop index
    unsigned idxC;  // src: GUESS (medium) index of item in self+0x30 array, -1 if absent
    unsigned countC;  // src: GUESS (medium) count at self+0x40
    unsigned iC;  // src: GUESS (medium) loop index
    unsigned moveCount;  // src: GUESS (medium) elements to shift after removal
    BSTEventSource* arrBase;  // src: GUESS (medium) array-owner pointer selected for add
    if (!item)
        return;
    MiscStatIncrementer* itemCopy = (MiscStatIncrementer*)item;  // src: GUESS (medium) by-address copy for add helper
    LockGuard lockGuard((volatile unsigned long*)&self->lock);  // src: GUESS (medium) recursive lock at +0x48
    if (self->notifying) {
        arrBase = (BSTEventSource*)&self->pendingRegisters;
        idxA = 0xFFFFFFFF;
        countA = self->pendingRegisters.size;
        iA = 0;
        if (countA) {
            while (idxA == 0xFFFFFFFF) {
                if (*(long long*)((long long*)arrBase->sinks.data + iA) == item)
                    idxA = iA;
                if (++iA >= countA) {
                    if (idxA != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        idxB = 0xFFFFFFFF;
        countB = self->sinks.size;
        iB = 0;
        if (countB) {
            while (idxB == 0xFFFFFFFF) {
                if (*(long long*)((long long*)self->sinks.data + iB) == item)
                    idxB = iB;
                if (++iB >= countB) {
                    if (idxB != 0xFFFFFFFF)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        arrBase = self;
    }
L17:
    BSTArray_push_back_d09c0(arrBase, (long long*)&itemCopy);
L18:
    idxC = 0xFFFFFFFF;
    countC = self->pendingUnregisters.size;
    iC = 0;
    if (countC) {
        while (idxC == 0xFFFFFFFF) {
            if (*(long long*)((long long*)self->pendingUnregisters.data + iC) == item)
                idxC = iC;
            if (++iC >= countC) {
                if (idxC == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        moveCount = 1;
        if (countC - idxC - 1 < moveCount)
            moveCount = countC - idxC - 1;
        // close the gap left by the removed entry (memmove of the tail)
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, idxC, countC - moveCount, moveCount, 8);
        --self->pendingUnregisters.size;
    }
}
