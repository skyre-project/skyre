// name: ListManager::TransferItemToPrimary  // src: GUESS (confidence: low) (under a1+0x48 spinlock, appends item to primary array if absent, then removes it from the 0x30 array)
// sub_140915800: under the recursive lock at a1+0x48, add a2 to the primary array if absent (callee), then remove it from the a1+0x30 array (memmove helper).
#include "types/_nested.h"
#include "types/MiscStatIncrementer.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArray_push_back_14ec0(void* self, long long* v);  // 140914ec0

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

extern "C" void sub_140915800(BSTEventSource* self /* src: GUESS (medium) */, long long item /* src: GUESS (medium) */) {
    unsigned primaryFound;  // src: GUESS (medium)
    unsigned primaryCount;  // src: GUESS (medium)
    unsigned primaryIdx;  // src: GUESS (high)
    unsigned fallbackFound;  // src: GUESS (medium)
    unsigned fallbackCount;  // src: GUESS (medium)
    unsigned fallbackIdx;  // src: GUESS (high)
    unsigned removeFound;  // src: GUESS (medium)
    unsigned removeCount;  // src: GUESS (medium)
    unsigned removeIdx;  // src: GUESS (high)
    unsigned shiftCount;  // src: GUESS (medium)
    BSTEventSource* targetArr;  // src: GUESS (medium)
    if (!item)
        return;
    MiscStatIncrementer* itemArg = (MiscStatIncrementer*)item;  // src: GUESS (low) (copy passed to append helper by pointer)
    LockGuard g((volatile unsigned long*)&self->lock);
    if (self->notifying) {
        targetArr = (BSTEventSource*)&self->pendingRegisters;
        primaryFound = 0xFFFFFFFF;
        primaryCount = self->pendingRegisters.size;
        primaryIdx = 0;
        if (primaryCount) {
            while (primaryFound == 0xFFFFFFFF) {
                if (*(long long*)((long long*)targetArr->sinks.data + primaryIdx) == item)
                    primaryFound = primaryIdx;
                if (++primaryIdx >= primaryCount) {
                    if (primaryFound != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        fallbackFound = 0xFFFFFFFF;
        fallbackCount = self->sinks.size;
        fallbackIdx = 0;
        if (fallbackCount) {
            while (fallbackFound == 0xFFFFFFFF) {
                if (*(long long*)((long long*)self->sinks.data + fallbackIdx) == item)
                    fallbackFound = fallbackIdx;
                if (++fallbackIdx >= fallbackCount) {
                    if (fallbackFound != 0xFFFFFFFF)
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
    // not yet present in the array: append it
    BSTArray_push_back_14ec0(targetArr, (long long*)&itemArg);
L18:
    // remove the item from the 0x30 array if it is there
    removeFound = 0xFFFFFFFF;
    removeCount = self->pendingUnregisters.size;
    removeIdx = 0;
    if (removeCount) {
        while (removeFound == 0xFFFFFFFF) {
            if (*(long long*)((long long*)self->pendingUnregisters.data + removeIdx) == item)
                removeFound = removeIdx;
            if (++removeIdx >= removeCount) {
                if (removeFound == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        shiftCount = 1;
        if (removeCount - removeFound - 1 < shiftCount)
            shiftCount = removeCount - removeFound - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, removeFound, removeCount - shiftCount, shiftCount, 8);
        --self->pendingUnregisters.size;
    }
}
