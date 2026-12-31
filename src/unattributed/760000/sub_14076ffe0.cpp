// name: UpdateItemListMembership  // src: GUESS (confidence: low) (locks self+0x48, appends item to one array if absent, then removes it from the self+0x30 array via m)
// sub_14076ffe0: under the recursive lock at a1+0x48, add a2 to the primary array if absent (callee), then remove it from the a1+0x30 array (memmove helper).
#include "types/_nested.h"
#include "types/MiscStatIncrementer.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" long long BSTArray_push_back_698d0(void* self, void* v);  // 1407698d0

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

extern "C" void sub_14076ffe0(BSTEventSource* self /* src: GUESS (medium) */, long long item /* src: GUESS (low) */) {
    unsigned foundIdx;  // src: GUESS (medium) index of item in primary array
    unsigned count1;  // src: GUESS (medium) primary array count
    unsigned idx1;  // src: GUESS (medium) primary scan index
    unsigned foundIdx0;  // src: GUESS (medium) index of item in fallback array
    unsigned count0;  // src: GUESS (medium) fallback array count
    unsigned idx0;  // src: GUESS (medium) fallback scan index
    unsigned removeIdx;  // src: GUESS (medium) index of item in removal array
    unsigned removeCount;  // src: GUESS (medium) removal array count
    unsigned scanIdx;  // src: GUESS (medium) removal scan index
    unsigned moveCount;  // src: GUESS (medium) number of elements shifted
    BSTEventSource* list;  // src: GUESS (medium) array header chosen for insertion
    MiscStatIncrementer* itemCopy;  // src: GUESS (medium) stack copy of item passed by pointer

    if (!item)
        return;
    itemCopy = (MiscStatIncrementer*)item;
    LockGuard g((volatile unsigned long*)&self->lock);
    if (self->notifying) {
        list = (BSTEventSource*)&self->pendingRegisters;
        foundIdx = 0xFFFFFFFF;
        count1 = self->pendingRegisters.size;
        idx1 = 0;
        if (count1) {
            while (foundIdx == 0xFFFFFFFF) {
                if (*(long long*)((long long*)list->sinks.data + idx1) == item)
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
        foundIdx0 = 0xFFFFFFFF;
        count0 = self->sinks.size;
        idx0 = 0;
        if (count0) {
            while (foundIdx0 == 0xFFFFFFFF) {
                if (*(long long*)((long long*)self->sinks.data + idx0) == item)
                    foundIdx0 = idx0;
                if (++idx0 >= count0) {
                    if (foundIdx0 != 0xFFFFFFFF)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        list = self;
    }
L17:
    BSTArray_push_back_698d0(list, &itemCopy);
L18:
    removeIdx = 0xFFFFFFFF;
    removeCount = self->pendingUnregisters.size;
    scanIdx = 0;
    if (removeCount) {
        while (removeIdx == 0xFFFFFFFF) {
            if (*(long long*)((long long*)self->pendingUnregisters.data + scanIdx) == item)
                removeIdx = scanIdx;
            if (++scanIdx >= removeCount) {
                if (removeIdx == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        moveCount = 1;
        if (removeCount - removeIdx - 1 < moveCount)
            moveCount = removeCount - removeIdx - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, removeIdx, removeCount - moveCount, moveCount, 8);
        --self->pendingUnregisters.size;
    }
}
