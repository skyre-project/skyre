// name: TaskQueue::AddAndRemovePending  // src: GUESS (confidence: low) (locks self+0x48, adds item to a list if absent, then erases it from the self+0x30 array via memmove )
// sub_14076fe60: under the recursive lock at self+0x48, add item to the primary array if absent (callee), then remove it from the self+0x30 array (memmove helper).
#include "types/_nested.h"
#include "types/MiscStatIncrementer.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArray_T_push_back_69860(void* self, void* v);  // 140769860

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

extern "C" void sub_14076fe60(BSTEventSource* self /* src: GUESS (high) */, long long item /* src: GUESS (high) */) {
    // Entries are stored as 8-byte pointers; search is linear.
    unsigned foundIdx /* src: GUESS (medium) */;
    unsigned count1 /* src: GUESS (medium) */;
    unsigned i /* src: GUESS (medium) */;
    unsigned foundIdx2 /* src: GUESS (medium) */;
    unsigned count2 /* src: GUESS (medium) */;
    unsigned j /* src: GUESS (medium) */;
    unsigned removeIdx /* src: GUESS (medium) */;
    unsigned count3 /* src: GUESS (medium) */;
    unsigned k /* src: GUESS (medium) */;
    unsigned shiftCount /* src: GUESS (medium) */;
    BSTEventSource* listOwner /* src: GUESS (low) */;
    MiscStatIncrementer* itemCopy /* src: GUESS (medium) */;
    if (!item)
        return;
    itemCopy = (MiscStatIncrementer*)item;
    // Recursive lock guarding both arrays for the whole operation.
    LockGuard lock((volatile unsigned long*)&self->lock);  // src: GUESS (medium)
    if (self->notifying) {
        listOwner = (BSTEventSource*)&self->pendingRegisters;
        foundIdx = 0xFFFFFFFF;
        count1 = self->pendingRegisters.size;
        i = 0;
        if (count1) {
            while (foundIdx == 0xFFFFFFFF) {
                if (*(long long*)((long long*)listOwner->sinks.data + i) == item)
                    foundIdx = i;
                if (++i >= count1) {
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
        j = 0;
        if (count2) {
            while (foundIdx2 == 0xFFFFFFFF) {
                if (*(long long*)((long long*)self->sinks.data + j) == item)
                    foundIdx2 = j;
                if (++j >= count2) {
                    if (foundIdx2 != 0xFFFFFFFF)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        listOwner = self;
    }
L17:
    // Item not yet present: append it to the list.
    BSTArray_T_push_back_69860(listOwner, &itemCopy);
L18:
    removeIdx = 0xFFFFFFFF;
    count3 = self->pendingUnregisters.size;
    k = 0;
    if (count3) {
        while (removeIdx == 0xFFFFFFFF) {
            if (*(long long*)((long long*)self->pendingUnregisters.data + k) == item)
                removeIdx = k;
            if (++k >= count3) {
                if (removeIdx == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        // Shift the tail down over the removed slot.
        shiftCount = 1;
        if (count3 - removeIdx - 1 < shiftCount)
            shiftCount = count3 - removeIdx - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, removeIdx, count3 - shiftCount, shiftCount, 8);
        --self->pendingUnregisters.size;
    }
}
