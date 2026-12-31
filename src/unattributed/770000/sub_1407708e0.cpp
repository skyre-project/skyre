// name: BSTDualArray::RemoveEntry  // src: GUESS (confidence: low) (linear search and removal from arrays at +0x00/+0x18 and +0x30, guarded by the lock at +0x48)
// sub_1407708e0: lock-guarded. Searches the first array (at a1+0x18 when the flag at +0x50 is set, else at a1)
// for pointer a2 and pushes it there if absent, then removes a2 from the pointer array at a1+0x30.
// Lock acquisition is sub_140199fa0 (BSAutoLock<BSSpinLock>::BSAutoLock).
#include "types/_nested.h"
#include "types/MiscStatIncrementer.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned int BSTArray_push_back_69b70(void* array, void* value);  // 140769b70
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockGuard {
    void* owner;
    __forceinline LockGuard(char* base /* src: GUESS (high) */) {
        BSAutoLock_BSSpinLock_ctor(&owner, base + 0x48);
    }
    __forceinline ~LockGuard() {
        void* owner_ = owner;  // src: GUESS (medium)
        if (owner_) {
            _mm_lfence();
            if (((clib::BSSpinLock*)owner_)->owningThread == GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)owner_)->lockCount == 1) {
                    ((clib::BSSpinLock*)owner_)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)owner_)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)owner_)->lockCount);
                }
            }
        }
    }
};
}

extern "C" void sub_1407708e0(BSTEventSource* self /* src: GUESS (high) */, MiscStatIncrementer* entry /* src: GUESS (high) */) {
    unsigned int foundA, countA, iA;  // src: GUESS (medium)
    unsigned int foundB, countB, iB;  // src: GUESS (medium)
    unsigned int foundC, countC, iC;  // src: GUESS (medium)
    int moveCount;  // src: GUESS (medium)
    BSTEventSource* container;  // src: GUESS (medium)
    MiscStatIncrementer* entryCopy = entry;  // src: GUESS (medium)
    if (!entry)
        return;
    LockGuard g(((char*)self));
    if (self->notifying) {
        container = (BSTEventSource*)&self->pendingRegisters;
        foundA = 0xFFFFFFFF;
        countA = self->pendingRegisters.size;
        iA = 0;
        if (countA) {
            while (foundA == 0xFFFFFFFF) {
                if (((void**)container->sinks.data)[(size_t)iA] == entry)
                    foundA = iA;
                if (++iA >= countA) {
                    if (foundA != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        foundB = 0xFFFFFFFF;
        countB = self->sinks.size;
        iB = 0;
        if (countB) {
            while (foundB == 0xFFFFFFFF) {
                if (((void**)self->sinks.data)[(size_t)iB] == entry)
                    foundB = iB;
                if (++iB >= countB) {
                    if (foundB != 0xFFFFFFFF)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        container = self;
    }
L17:
    // entry was not in the first array: append it there
    BSTArray_push_back_69b70(container, &entryCopy);
L18:
    // remove entry from the pointer array at +0x30 (shift the tail down by one)
    foundC = 0xFFFFFFFF;
    countC = self->pendingUnregisters.size;
    iC = 0;
    if (countC) {
        while (foundC == 0xFFFFFFFF) {
            if (((void**)self->pendingUnregisters.data)[(size_t)iC] == entry)
                foundC = iC;
            if (++iC >= countC) {
                if (foundC == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        moveCount = 1;
        if (countC - foundC == 1)
            moveCount = countC - foundC - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, foundC, countC - moveCount, moveCount, 8);
        --self->pendingUnregisters.size;
    }
}
