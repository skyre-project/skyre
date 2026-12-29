// name: UnregisterItemFromLists  // src: GUESS (confidence: low) (locks self+0x48, removes item from arrays at +0x00/+0x18, appends to +0x30 when flag set)
// sub_1409c3070: lock-guarded removal of item from the two pointer arrays (a1+0x30 / a1+0x18), then lock release.
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArray_RemoveFast_c3010(BSTEventSource* self, int dstIdx, unsigned int count);  // 1409c3010
extern "C" void BSTArray_BSTEventSink_BSPathEvent_BSTArrayHeapAllocator_Add(void* self, void* item);  // 1409c2b40

namespace {
struct LockRel {
    void* lockPtr;  // src: GUESS (medium)
    __forceinline ~LockRel() {
        unsigned* lock = (unsigned*)lockPtr;  // src: GUESS (medium)
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lock + 1));
                }
            }
        }
    }
};
}

// BSAutoLock<BSSpinLock> guards the arrays at self+0x48 while they are edited.
extern "C" void sub_1409c3070(BSTEventSource* self /* src: GUESS (medium) */, BSTEventSink* item /* src: GUESS (medium) */) {
    if (!item) return;
    BSTEventSink* itemCopy = item;  // src: GUESS (medium)
    LockRel guard;  // src: GUESS (medium)
    guard.lockPtr = 0;
    BSAutoLock_BSSpinLock_ctor(&guard.lockPtr, &self->lock);
    if (self->notifying) {
        // flag set: search array at self+0x30 (count at +0x40), append if absent
        char* fieldA = (char*)&self->pendingUnregisters;  // src: GUESS (medium)
        unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
        unsigned countA = self->pendingUnregisters.size;  // src: GUESS (medium)
        unsigned i = 0;  // src: GUESS (high)
        if (countA) {
            do {
                if (foundIdx != 0xFFFFFFFF) break;
                if ((*(void***)fieldA)[i] == item) foundIdx = i;
                i++;
            } while (i < countA);
        }
        if (foundIdx == 0xFFFFFFFF)
            BSTArray_BSTEventSink_BSPathEvent_BSTArrayHeapAllocator_Add(fieldA, &itemCopy);  // BSTArrayBase::PushBack
    } else {
        // flag clear: search array at self+0x00 (count at +0x10), remove if found
        unsigned foundIdxB = 0xFFFFFFFF;  // src: GUESS (medium)
        unsigned countB = self->sinks.size;  // src: GUESS (medium)
        unsigned j = 0;  // src: GUESS (high)
        if (countB) {
            do {
                if (foundIdxB != 0xFFFFFFFF) break;
                if ((self->sinks.items)[j] == item) foundIdxB = j;
                j++;
            } while (j < countB);
            if (foundIdxB != 0xFFFFFFFF)
                BSTArray_RemoveFast_c3010(self, foundIdxB, 1);  // BSTArrayBase::RemoveRange
        }
    }
    // search array at self+0x18 (count at +0x28), remove and shift tail down
    unsigned foundIdxC = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned countC = self->pendingRegisters.size;  // src: GUESS (medium)
    unsigned k = 0;  // src: GUESS (high)
    if (countC) {
        do {
            if (foundIdxC != 0xFFFFFFFF) break;
            if ((self->pendingRegisters.items)[k] == item) foundIdxC = k;
            k++;
        } while (k < countC);
        if (foundIdxC != 0xFFFFFFFF) {
            unsigned remaining = countC - foundIdxC - 1;  // src: GUESS (medium)
            int moveCount = (remaining < 1) ? (int)remaining : 1;  // src: GUESS (medium)
            BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data, foundIdxC, countC - moveCount, moveCount, 8);  // ArrayBase::MoveElements
            --self->pendingRegisters.size;
        }
    }
}
