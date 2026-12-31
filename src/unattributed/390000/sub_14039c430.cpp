// name: ManagedList::MoveItemToActiveList  // src: GUESS (confidence: low) (under self+0x48 lock, adds item to one array if absent, then removes it from the self+0x30 array via)
// sub_14039c430: under the recursive lock at a1+0x48, add a2 to the primary array if absent (callee), then remove it from the a1+0x30 array (memmove helper).
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArray_push_back_9bfd0(void* self, long long* v);  // 14039bfd0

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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14039c430(BSTEventSource* self /* src: GUESS (high) */, long long item /* src: GUESS (high) */) {
    unsigned foundIdx;  // src: GUESS (medium) index in primary array, 0xFFFFFFFF = absent
    unsigned count1;  // src: GUESS (medium) count at self+0x28
    unsigned registerScan;  // src: GUESS (low) loop index
    unsigned foundIdx2;  // src: GUESS (medium) index in fallback array, 0xFFFFFFFF = absent
    unsigned count2;  // src: GUESS (medium) count at self+0x10
    unsigned sinkScan;  // src: GUESS (low) loop index
    unsigned foundIdx3;  // src: GUESS (medium) index in self+0x30 array, 0xFFFFFFFF = absent
    unsigned count3;  // src: GUESS (medium) count at self+0x40
    unsigned unregScan;  // src: GUESS (low) loop index
    unsigned removeCount;  // src: GUESS (medium) elements to shift after removal
    BSTEventSource* list;  // src: GUESS (medium) array field chosen for insertion
    s64 itemCopy;  // src: GUESS (medium) local copy of item passed by address
    if (!item)
        return;
    itemCopy = item;
    LockGuard g((volatile unsigned long*)&self->lock);
    if (self->notifying) {
        list = (BSTEventSource*)&self->pendingRegisters;
        foundIdx = 0xFFFFFFFF;
        count1 = self->pendingRegisters.size;
        registerScan = 0;
        if (count1) {
            while (foundIdx == 0xFFFFFFFF) {
                if (*(long long*)((long long*)list->sinks.data + registerScan) == item)
                    foundIdx = registerScan;
                if (++registerScan >= count1) {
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
        sinkScan = 0;
        if (count2) {
            while (foundIdx2 == 0xFFFFFFFF) {
                if (*(long long*)((long long*)self->sinks.data + sinkScan) == item)
                    foundIdx2 = sinkScan;
                if (++sinkScan >= count2) {
                    if (foundIdx2 != 0xFFFFFFFF)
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
    BSTArray_push_back_9bfd0(list, &itemCopy);
L18:
    foundIdx3 = 0xFFFFFFFF;
    count3 = self->pendingUnregisters.size;
    unregScan = 0;
    if (count3) {
        while (foundIdx3 == 0xFFFFFFFF) {
            if (*(long long*)((long long*)self->pendingUnregisters.data + unregScan) == item)
                foundIdx3 = unregScan;
            if (++unregScan >= count3) {
                if (foundIdx3 == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        removeCount = 1;
        if (count3 - foundIdx3 - 1 < removeCount)
            removeCount = count3 - foundIdx3 - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, foundIdx3, count3 - removeCount, removeCount, 8);
        --self->pendingUnregisters.size;
    }
}
