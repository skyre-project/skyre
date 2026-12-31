// name: RemovePointerFromLockedArrays  // src: GUESS (confidence: low) (takes a spin lock at +0x48, removes target from one of two pointer arrays flag-selected and then fro)
// sub_140771060: lock-guarded removal of pointer a2 from the array at a1 (or the one at a1+0x18 when the flag at +0x50 is set),
// then from the pointer array at a1+0x30; the guard on a1+0x48 is released on exit.
#include "types/_nested.h"
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned int BSTArray_push_back_69e10(void* arr, void* value);  // 140769e10
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockGuard {
    void* owner;
    __forceinline LockGuard(char* a1) {
        BSAutoLock_BSSpinLock_ctor(&owner, a1 + 0x48);
    }
    __forceinline ~LockGuard() {
        void* v15 = owner;
        if (v15) {
            _mm_lfence();
            if (((clib::BSSpinLock*)v15)->owningThread == GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)v15)->lockCount == 1) {
                    ((clib::BSSpinLock*)v15)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)v15)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)v15)->lockCount);
                }
            }
        }
    }
};
}

extern "C" void sub_140771060(BSTEventSource* self /* src: GUESS (medium) */, BSTEventSink* target /* src: GUESS (medium) */) {
    unsigned int matchIdxA;  // src: GUESS (low)
    unsigned int countA;  // src: GUESS (low)
    unsigned int iA;  // src: GUESS (low)
    unsigned int matchIdxB;  // src: GUESS (low)
    unsigned int countB;  // src: GUESS (low)
    unsigned int iB;  // src: GUESS (low)
    unsigned int matchIdxC;  // src: GUESS (low)
    unsigned int countC;  // src: GUESS (low)
    unsigned int iC;  // src: GUESS (low)
    int moveCount;  // src: GUESS (medium)
    BSTEventSource* arrayField;  // src: GUESS (medium)
    if (!target)
        return;
    BSTEventSink* targetCopy = target;  // src: GUESS (medium)
    LockGuard g(((char*)self));
    if (self->notifying) {
        arrayField = (BSTEventSource*)&self->pendingRegisters;
        matchIdxA = 0xFFFFFFFF;
        countA = self->pendingRegisters.size;
        iA = 0;
        if (countA) {
            while (matchIdxA == 0xFFFFFFFF) {
                if (((void**)arrayField->sinks.data)[(size_t)iA] == target)
                    matchIdxA = iA;
                if (++iA >= countA) {
                    if (matchIdxA != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        matchIdxB = 0xFFFFFFFF;
        countB = self->sinks.size;
        iB = 0;
        if (countB) {
            while (matchIdxB == 0xFFFFFFFF) {
                if (((void**)self->sinks.data)[(size_t)iB] == target)
                    matchIdxB = iB;
                if (++iB >= countB) {
                    if (matchIdxB != 0xFFFFFFFF)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        arrayField = self;
    }
L17:
    BSTArray_push_back_69e10(arrayField, &targetCopy);
L18:
    matchIdxC = 0xFFFFFFFF;
    countC = self->pendingUnregisters.size;
    iC = 0;
    if (countC) {
        while (matchIdxC == 0xFFFFFFFF) {
            if (((void**)self->pendingUnregisters.data)[(size_t)iC] == target)
                matchIdxC = iC;
            if (++iC >= countC) {
                if (matchIdxC == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        moveCount = 1;  // src: GUESS (low)
        if (countC - matchIdxC == 1)
            moveCount = countC - matchIdxC - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, matchIdxC, countC - moveCount, moveCount, 8);
        --self->pendingUnregisters.size;
    }
}
