// name: RemoveItemFromLockedLists  // src: GUESS (confidence: low) (spin-lock guard on self+0x48, linear pointer search and shift-removal across three arrays, unknown o)
// sub_140770160: lock-guarded removal of pointer item from the array at self (or the one at self+0x18 when the flag at +0x50 is set),
// then from the pointer array at self+0x30; the guard on self+0x48 is released on exit.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

// Opaque_140770160_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140770160_item;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned int BSTArray_push_back_69940(void* arr, void* value);  // 140769940
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockGuard {
    void* owner;  // src: GUESS (medium) lock owner record filled by BSAutoLock
    // BSAutoLock<BSSpinLock> on the lock at +0x48 of the object
    __forceinline LockGuard(char* self /* src: GUESS (high) */) {
        BSAutoLock_BSSpinLock_ctor(&owner, self + 0x48);
    }
    __forceinline ~LockGuard() {
        void* lockOwner = owner;  // src: GUESS (medium) lock owner record
        if (lockOwner) {
            _mm_lfence();
            if (((clib::BSSpinLock*)lockOwner)->owningThread == GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)lockOwner)->lockCount == 1) {
                    ((clib::BSSpinLock*)lockOwner)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)lockOwner)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)lockOwner)->lockCount);
                }
            }
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140770160(BSTEventSource* self /* src: GUESS (high) */, Opaque_140770160_item* item /* src: GUESS (medium) */) {
    unsigned int foundIdx1;  // src: GUESS (medium) index of item in the first array
    unsigned int count1;  // src: GUESS (medium) element count at +0x28 or +0x10
    unsigned int registerIndex;  // src: GUESS (low) loop index
    unsigned int foundIdx2;  // src: GUESS (medium) index of item in the +0x10 array
    unsigned int count2;  // src: GUESS (medium) element count at +0x10
    unsigned int sinkIndex;  // src: GUESS (low) loop index
    unsigned int foundIdx3;  // src: GUESS (medium) index of item in the +0x30 array
    unsigned int count3;  // src: GUESS (medium) element count at +0x40
    unsigned int unregisterIndex;  // src: GUESS (low) loop index
    int moveCount;  // src: GUESS (medium) number of trailing elements to shift
    BSTEventSource* container;  // src: GUESS (medium) array-owner passed to sub_140769940
    if (!item)
        return;
    Opaque_140770160_item* itemPtr = item;  // src: GUESS (medium) local copy whose address is passed on
    LockGuard lockGuard(((char*)self));  // src: GUESS (low) RAII lock held for the whole removal
    if (self->notifying) {
        container = (BSTEventSource*)&self->pendingRegisters;
        foundIdx1 = 0xFFFFFFFF;
        count1 = self->pendingRegisters.size;
        registerIndex = 0;
        if (count1) {
            while (foundIdx1 == 0xFFFFFFFF) {
                if (((void**)container->sinks.data)[(size_t)registerIndex] == item)
                    foundIdx1 = registerIndex;
                if (++registerIndex >= count1) {
                    if (foundIdx1 != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        foundIdx2 = 0xFFFFFFFF;
        count2 = self->sinks.size;
        sinkIndex = 0;
        if (count2) {
            while (foundIdx2 == 0xFFFFFFFF) {
                if (((void**)self->sinks.data)[(size_t)sinkIndex] == item)
                    foundIdx2 = sinkIndex;
                if (++sinkIndex >= count2) {
                    if (foundIdx2 != 0xFFFFFFFF)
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
    BSTArray_push_back_69940(container, &itemPtr);
L18:
    foundIdx3 = 0xFFFFFFFF;
    count3 = self->pendingUnregisters.size;
    unregisterIndex = 0;
    if (count3) {
        while (foundIdx3 == 0xFFFFFFFF) {
            if (((void**)self->pendingUnregisters.data)[(size_t)unregisterIndex] == item)
                foundIdx3 = unregisterIndex;
            if (++unregisterIndex >= count3) {
                if (foundIdx3 == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        moveCount = 1;
        if (count3 - foundIdx3 == 1)
            moveCount = count3 - foundIdx3 - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, foundIdx3, count3 - moveCount, moveCount, 8);
        --self->pendingUnregisters.size;
    }
}
