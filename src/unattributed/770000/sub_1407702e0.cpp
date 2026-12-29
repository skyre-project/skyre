// name: RemovePointerFromArrays  // src: GUESS (confidence: low) (lock-guarded scan-and-remove of target from arrays at +0x0/+0x18 and +0x30; class unknown)
// sub_1407702e0: lock-guarded removal of pointer a2 from the array at a1 (or the one at a1+0x18 when the flag at +0x50 is set),
// then from the pointer array at a1+0x30; the guard on a1+0x48 is released on exit.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

// Opaque_14073e0c0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073e0c0_arg;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned int BSTArray_AppendValue_699b0(void* arr, void* value);  // 1407699b0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockGuard {
    void* owner;
    __forceinline LockGuard(char* obj /* src: GUESS (medium) */) {
        BSAutoLock_BSSpinLock_ctor(&owner, obj + 0x48);
    }
    __forceinline ~LockGuard() {
        void* lockOwner = owner;  // src: GUESS (high)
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
extern "C" void sub_1407702e0(BSTEventSource* self /* src: GUESS (medium) */, Opaque_14073e0c0_arg* target /* src: GUESS (medium) */) {
    unsigned int foundIdx1;  // src: GUESS (medium)
    unsigned int count1;  // src: GUESS (medium)
    unsigned int registerIndex;  // src: GUESS (medium)
    unsigned int foundIdx2;  // src: GUESS (medium)
    unsigned int count2;  // src: GUESS (medium)
    unsigned int sinkIndex;  // src: GUESS (medium)
    unsigned int foundIdx3;  // src: GUESS (medium)
    unsigned int count3;  // src: GUESS (medium)
    unsigned int unregisterIndex;  // src: GUESS (medium)
    int shift;  // src: GUESS (medium)
    BSTEventSource* base;  // src: GUESS (medium)
    if (!target)
        return;
    Opaque_14073e0c0_arg* targetSlot = target;  // src: GUESS (medium)
    // hold the lock at +0x48 while the arrays are edited; released by ~LockGuard
    LockGuard g(((char*)self));
    if (self->notifying) {
        base = (BSTEventSource*)&self->pendingRegisters;
        foundIdx1 = 0xFFFFFFFF;
        count1 = self->pendingRegisters.size;
        registerIndex = 0;
        if (count1) {
            while (foundIdx1 == 0xFFFFFFFF) {
                if (((void**)base->sinks.data)[(size_t)registerIndex] == target)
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
                if (((void**)self->sinks.data)[(size_t)sinkIndex] == target)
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
        base = self;
    }
L17:
    BSTArray_AppendValue_699b0(base, &targetSlot);
L18:
    foundIdx3 = 0xFFFFFFFF;
    count3 = self->pendingUnregisters.size;
    unregisterIndex = 0;
    if (count3) {
        while (foundIdx3 == 0xFFFFFFFF) {
            if (((void**)self->pendingUnregisters.data)[(size_t)unregisterIndex] == target)
                foundIdx3 = unregisterIndex;
            if (++unregisterIndex >= count3) {
                if (foundIdx3 == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        shift = 1;
        if (count3 - foundIdx3 == 1)
            shift = count3 - foundIdx3 - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, foundIdx3, count3 - shift, shift, 8);
        --self->pendingUnregisters.size;
    }
}
