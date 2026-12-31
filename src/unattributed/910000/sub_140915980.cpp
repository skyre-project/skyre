// name: ProcessDeferredAddRemove  // src: GUESS (confidence: low) (locks a1+0x48, inserts a2 into an array if absent, then erases it from the a1+0x30 array)
// sub_140915980: under the recursive lock at a1+0x48, add a2 to the primary array if absent (callee), then remove it from the a1+0x30 array (memmove helper).
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArray_push_back_14f30(void* self, long long* v);  // 140914f30

namespace {
struct LockGuard {
    void* p;  // src: GUESS (low) lock record pointer filled by sub_140199fa0
    LockGuard(volatile unsigned long* lk /* src: GUESS (medium) */) { BSAutoLock_BSSpinLock_ctor(&p, (void*)lk); }
    ~LockGuard() {
        void* r = p;  // src: GUESS (medium) copy of the lock record pointer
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

extern "C" void sub_140915980(BSTEventSource* self /* src: GUESS (medium) */, long long item /* src: GUESS (medium) */) {
    unsigned foundInPrimary;  // src: GUESS (medium) index of item in primary array, or -1
    unsigned primaryCount;  // src: GUESS (medium) count at self+0x28
    unsigned primaryIdx;  // src: GUESS (medium) scan index
    unsigned foundInSecondary;  // src: GUESS (medium) index of item in secondary array, or -1
    unsigned secondaryCount;  // src: GUESS (medium) count at self+0x10
    unsigned secondaryIdx;  // src: GUESS (medium) scan index
    unsigned foundInRemove;  // src: GUESS (medium) index of item in remove array, or -1
    unsigned removeCount;  // src: GUESS (medium) count at self+0x40
    unsigned removeIdx;  // src: GUESS (medium) scan index
    unsigned moveCount;  // src: GUESS (medium) elements to shift after removal
    BSTEventSource* insertTarget;  // src: GUESS (low) array header chosen for the insert
    if (!item)
        return;
    s64 itemCopy = item;  // src: GUESS (medium) address taken for sub_140914f30
    LockGuard g((volatile unsigned long*)&self->lock);
    if (self->notifying) {
        insertTarget = (BSTEventSource*)&self->pendingRegisters;
        foundInPrimary = 0xFFFFFFFF;
        primaryCount = self->pendingRegisters.size;
        primaryIdx = 0;
        if (primaryCount) {
            while (foundInPrimary == 0xFFFFFFFF) {
                if (*(long long*)((long long*)insertTarget->sinks.data + primaryIdx) == item)
                    foundInPrimary = primaryIdx;
                if (++primaryIdx >= primaryCount) {
                    if (foundInPrimary != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        foundInSecondary = 0xFFFFFFFF;
        secondaryCount = self->sinks.size;
        secondaryIdx = 0;
        if (secondaryCount) {
            while (foundInSecondary == 0xFFFFFFFF) {
                if (*(long long*)((long long*)self->sinks.data + secondaryIdx) == item)
                    foundInSecondary = secondaryIdx;
                if (++secondaryIdx >= secondaryCount) {
                    if (foundInSecondary != 0xFFFFFFFF)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        insertTarget = self;
    }
L17:
    BSTArray_push_back_14f30(insertTarget, &itemCopy);
L18:
    // Remove the item from the a1+0x30 array if present, then shift the tail down.
    foundInRemove = 0xFFFFFFFF;
    removeCount = self->pendingUnregisters.size;
    removeIdx = 0;
    if (removeCount) {
        while (foundInRemove == 0xFFFFFFFF) {
            if (*(long long*)((long long*)self->pendingUnregisters.data + removeIdx) == item)
                foundInRemove = removeIdx;
            if (++removeIdx >= removeCount) {
                if (foundInRemove == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        moveCount = 1;
        if (removeCount - foundInRemove - 1 < moveCount)
            moveCount = removeCount - foundInRemove - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, foundInRemove, removeCount - moveCount, moveCount, 8);
        --self->pendingUnregisters.size;
    }
}
