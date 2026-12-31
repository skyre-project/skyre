// name: ScopedListRemove_RemoveTargetFromLists  // src: GUESS (confidence: low) (Locks via BSAutoLock at +0x48, scans two pointer arrays for target, removes it from each with a shif)
// sub_140770be0: lock-guarded removal of pointer a2 from the array at a1 (or the one at a1+0x18 when the flag at +0x50 is set),
// then from the pointer array at a1+0x30; the guard on a1+0x48 is released on exit.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned int BSTArray_push_back_69c50(void* arr, void* value);  // 140769c50
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockGuard {
    void* owner;
    __forceinline LockGuard(char* self /* src: GUESS (medium) */) {
        BSAutoLock_BSSpinLock_ctor(&owner, self + 0x48);
    }
    // Releases the spin lock taken in the constructor; only the owning thread may release it.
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140770be0(BSTEventSource* self /* src: GUESS (medium) */, void* target /* src: GUESS (medium) */) {
    unsigned int matchIdx1;  // src: GUESS (medium)
    unsigned int count1;  // src: GUESS (medium)
    unsigned int registerIndex;  // src: GUESS (medium)
    unsigned int matchIdx0;  // src: GUESS (medium)
    unsigned int count0;  // src: GUESS (medium)
    unsigned int sinkIndex;  // src: GUESS (medium)
    unsigned int matchIdx2;  // src: GUESS (medium)
    unsigned int count2;  // src: GUESS (medium)
    unsigned int unregisterIndex;  // src: GUESS (medium)
    int moveCount;  // src: GUESS (medium)
    BSTEventSource* slotArray;  // src: GUESS (medium)
    if (!target)
        return;
    void* targetCopy = target;  // src: GUESS (medium)
    LockGuard g(((char*)self));
    // Flag at +0x50 selects which of the two arrays the first removal searches.
    if (self->notifying) {
        slotArray = (BSTEventSource*)&self->pendingRegisters;
        matchIdx1 = 0xFFFFFFFF;
        count1 = self->pendingRegisters.size;
        registerIndex = 0;
        if (count1) {
            while (matchIdx1 == 0xFFFFFFFF) {
                if (((void**)slotArray->sinks.data)[(size_t)registerIndex] == target)
                    matchIdx1 = registerIndex;
                if (++registerIndex >= count1) {
                    if (matchIdx1 != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        matchIdx0 = 0xFFFFFFFF;
        count0 = self->sinks.size;
        sinkIndex = 0;
        if (count0) {
            while (matchIdx0 == 0xFFFFFFFF) {
                if (((void**)self->sinks.data)[(size_t)sinkIndex] == target)
                    matchIdx0 = sinkIndex;
                if (++sinkIndex >= count0) {
                    if (matchIdx0 != 0xFFFFFFFF)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        slotArray = self;
    }
L17:
    BSTArray_push_back_69c50(slotArray, &targetCopy);
L18:
    // Second pass: remove the target from the pointer array at +0x30 (count at +0x40).
    matchIdx2 = 0xFFFFFFFF;
    count2 = self->pendingUnregisters.size;
    unregisterIndex = 0;
    if (count2) {
        while (matchIdx2 == 0xFFFFFFFF) {
            if (((void**)self->pendingUnregisters.data)[(size_t)unregisterIndex] == target)
                matchIdx2 = unregisterIndex;
            if (++unregisterIndex >= count2) {
                if (matchIdx2 == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        moveCount = 1;
        if (count2 - matchIdx2 == 1)
            moveCount = count2 - matchIdx2 - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, matchIdx2, count2 - moveCount, moveCount, 8);
        --self->pendingUnregisters.size;
    }
}
