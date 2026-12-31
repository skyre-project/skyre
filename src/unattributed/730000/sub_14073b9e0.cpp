// name: ProcessLists_RemoveItem  // src: GUESS (confidence: low) (removes item from one of two lists under a spin lock, then from a third pointer array at +0x30)
// sub_14073b9e0: lock-guarded removal of pointer a2 from the array at a1 (or the one at a1+0x18 when the flag at +0x50 is set),
// then from the pointer array at a1+0x30; the guard on a1+0x48 is released on exit.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

// Opaque_14073af80_eventSink: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073af80_eventSink;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArray_push_back_3b220(void* self, void** value);  // 14073b220
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockGuard {
    void* owner;
    // Acquires the spin lock at obj+0x48 (BSAutoLock<BSSpinLock>).
    __forceinline LockGuard(char* obj /* src: GUESS (medium) */) {
        BSAutoLock_BSSpinLock_ctor(&owner, obj + 0x48);
    }
    // Releases the recursive lock if this thread owns it.
    __forceinline ~LockGuard() {
        void* lockOwner = owner;  // src: GUESS (medium)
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

extern "C" void sub_14073b9e0(BSTEventSource* self /* src: GUESS (medium) */, Opaque_14073af80_eventSink* item /* src: GUESS (medium) */) {
    unsigned int foundIdx;  // src: GUESS (low)
    unsigned int count1;  // src: GUESS (low)
    unsigned int idx1;  // src: GUESS (low)
    unsigned int foundIdx2;  // src: GUESS (low)
    unsigned int count2;  // src: GUESS (low)
    unsigned int idx2;  // src: GUESS (low)
    unsigned int foundIdx3;  // src: GUESS (low)
    unsigned int count3;  // src: GUESS (low)
    unsigned int idx3;  // src: GUESS (low)
    int moveCount;  // src: GUESS (low)
    BSTEventSource* arr;  // src: GUESS (medium)
    Opaque_14073af80_eventSink* itemSlot;  // src: GUESS (medium)
    if (!item)
        return;
    itemSlot = item;
    LockGuard g(((char*)self));
    // The flag at +0x50 selects the secondary array at +0x18 (count at +0x28) instead of the primary one.
    if (self->notifying) {
        arr = (BSTEventSource*)&self->pendingRegisters;
        foundIdx = 0xFFFFFFFF;
        count1 = self->pendingRegisters.size;
        idx1 = 0;
        if (count1) {
            while (foundIdx == 0xFFFFFFFF) {
                if (((void**)arr->sinks.data)[(size_t)idx1] == item)
                    foundIdx = idx1;
                if (++idx1 >= count1) {
                    if (foundIdx != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        foundIdx2 = 0xFFFFFFFF;
        count2 = self->sinks.size;
        idx2 = 0;
        if (count2) {
            while (foundIdx2 == 0xFFFFFFFF) {
                if (((void**)self->sinks.data)[(size_t)idx2] == item)
                    foundIdx2 = idx2;
                if (++idx2 >= count2) {
                    if (foundIdx2 != 0xFFFFFFFF)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        arr = self;
    }
L17:
    BSTArray_push_back_3b220(arr, (void**)&itemSlot);
L18:
    // Second stage: remove the item from the pointer array at +0x30 (count at +0x40).
    foundIdx3 = 0xFFFFFFFF;
    count3 = self->pendingUnregisters.size;
    idx3 = 0;
    if (count3) {
        while (foundIdx3 == 0xFFFFFFFF) {
            if (((void**)self->pendingUnregisters.data)[(size_t)idx3] == item)
                foundIdx3 = idx3;
            if (++idx3 >= count3) {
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
