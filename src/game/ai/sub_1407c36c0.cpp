// name: AIListOwner::RemoveItemFromLists  // src: GUESS (confidence: low) (locks at +0x48, linearly searches up to three pointer arrays for item, removes it, compacts the +0x3)
// Removes item from one of two pointer arrays (guarded by lock at +0x48), compacts array at +0x30, then releases the lock.
#include "types/_nested.h"
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned int BSTArray_BSTEventSink_Trespass_Event_BSTArrayHeapAllocator_Add(void* array, void* value);  // 1407c32d0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockGuard {
    void* guardPtr;  // src: GUESS (medium) (lock-owner record pointer)
    __forceinline LockGuard(char* self /* src: GUESS (medium) */) {
        // BSAutoLock<BSSpinLock> on the lock at +0x48
        BSAutoLock_BSSpinLock_ctor(&guardPtr, self + 0x48);
    }
    __forceinline ~LockGuard() {
        void* owner = guardPtr;  // src: GUESS (medium) (lock-owner record)
        if (owner) {
            _mm_lfence();
            if (((clib::BSSpinLock*)owner)->owningThread == GetCurrentThreadId()) {
                if (*((unsigned int*)owner + 1) == 1) {
                    ((clib::BSSpinLock*)owner)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)owner)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)owner)->lockCount);
                }
            }
        }
    }
};
}

extern "C" void sub_1407c36c0(BSTEventSource* self /* src: GUESS (high) */, unsigned long long item /* src: GUESS (medium) */) {
    BSTEventSource* listBase;  // src: GUESS (low) (list header chosen for removal)
    unsigned int idxA;  // src: GUESS (medium) (index of item in list A)
    unsigned int countA;  // src: GUESS (medium) (length of list A)
    unsigned int iA;  // src: GUESS (low) (loop counter)
    unsigned int idxB;  // src: GUESS (medium) (index of item in list B)
    unsigned int countB;  // src: GUESS (medium) (length of list B)
    unsigned int iB;  // src: GUESS (low) (loop counter)
    unsigned int idxC;  // src: GUESS (medium) (index of item in array +0x30)
    unsigned int countC;  // src: GUESS (medium) (count at +0x40)
    unsigned int iC;  // src: GUESS (low) (loop counter)
    int shift;  // src: GUESS (medium) (elements to move during compaction)
    BSTEventSink* itemCopy;  // src: GUESS (medium) (local copy passed by address)

    if (!item)
        return;
    itemCopy = (BSTEventSink*)item;
    LockGuard g(((char*)self));  // src: GUESS (low) (RAII lock scope for the whole removal)
    if (self->notifying) {
        listBase = (BSTEventSource*)&self->pendingRegisters;
        idxA = 0xFFFFFFFF;
        countA = self->pendingRegisters.size;
        iA = 0;
        if (countA) {
            while (idxA == 0xFFFFFFFF) {
                if (((unsigned long long*)listBase->sinks.data)[iA] == item)
                    idxA = iA;
                if (++iA >= countA) {
                    if (idxA != 0xFFFFFFFF)
                        goto LABEL_18;
                    goto LABEL_17;
                }
            }
            goto LABEL_18;
        }
    } else {
        idxB = 0xFFFFFFFF;
        countB = self->sinks.size;
        iB = 0;
        if (countB) {
            while (idxB == 0xFFFFFFFF) {
                if (((unsigned long long*)self->sinks.data)[iB] == item)
                    idxB = iB;
                if (++iB >= countB) {
                    if (idxB != 0xFFFFFFFF)
                        goto LABEL_18;
                    goto LABEL_16;
                }
            }
            goto LABEL_18;
        }
    LABEL_16:
        listBase = self;
    }
LABEL_17:
    BSTArray_BSTEventSink_Trespass_Event_BSTArrayHeapAllocator_Add(listBase, &itemCopy);
LABEL_18:
    idxC = 0xFFFFFFFF;
    countC = self->pendingUnregisters.size;
    iC = 0;
    if (countC) {
        while (idxC == 0xFFFFFFFF) {
            if (((unsigned long long*)self->pendingUnregisters.data)[iC] == item)
                idxC = iC;
            if (++iC >= countC) {
                if (idxC == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        shift = 1;
        if (countC - idxC == 1)
            shift = countC - idxC - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, idxC, countC - shift, shift, 8);
        --self->pendingUnregisters.size;
    }
}
