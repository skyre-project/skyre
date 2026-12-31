// name: RemoveItemFromTrackedLists  // src: GUESS (confidence: low) (scans three pointer arrays for item under lock at +0x48, removes matches, releases lock)
// Remove matching entry from one of two pointer arrays under a recursive-style lock at +0x48, then release it.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" unsigned int BSTArray_push_back_08a80(void* array, void* value);  // 140908a80
extern "C" void sub_1409f6590(BSTEventSource* self, int a2, unsigned int count);
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockRel {
    unsigned* p;
    explicit LockRel(unsigned* l) : p(l) { BSRecursiveLock_Lock(l, 0); }
    ~LockRel() {
        if (p) {
            _mm_lfence();
            if (((clib::BSSpinLock*)p)->owningThread == (unsigned)GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)p)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)p)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)p)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)p)->lockCount);
                }
            }
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1409f7bb0(BSTEventSource* self /* src: GUESS (medium) */, __int64 item /* src: GUESS (medium) */) {
    if (!item)
        return;
    __int64 itemCopy = item;  // src: GUESS (medium) -- copy whose address is passed to sub_140908a80
    LockRel g((unsigned*)&self->lock);
    unsigned foundIdx;  // src: GUESS (medium) -- index in +0x30 array, 0xFFFFFFFF = not found
    unsigned count;  // src: GUESS (medium) -- element count at +0x40
    unsigned i;  // src: GUESS (low) -- loop index
    int moveCount;  // src: GUESS (medium) -- elements to shift on removal
    unsigned foundIdx2;  // src: GUESS (medium) -- index in +0x00 array, 0xFFFFFFFF = not found
    unsigned count2;  // src: GUESS (medium) -- element count at +0x10
    unsigned sinkIndex;  // src: GUESS (low) -- loop index
    unsigned foundIdx3;  // src: GUESS (medium) -- index in +0x18 array, 0xFFFFFFFF = not found
    unsigned count3;  // src: GUESS (medium) -- element count at +0x28
    unsigned registerIndex;  // src: GUESS (low) -- loop index
    if (self->notifying) {
        foundIdx = 0xFFFFFFFF;
        count = self->pendingUnregisters.size;
        i = 0;
        if (count) {
            while (foundIdx == 0xFFFFFFFF) {
                if (((__int64*)self->pendingUnregisters.data)[i] == item)
                    foundIdx = i;
                if (++i >= count) {
                    if (foundIdx != 0xFFFFFFFF)
                        break;
                    goto LABEL_9;
                }
            }
        } else {
        LABEL_9:
            BSTArray_push_back_08a80(&self->pendingUnregisters, &itemCopy);
        }
    } else {
        foundIdx2 = 0xFFFFFFFF;
        count2 = self->sinks.size;
        sinkIndex = 0;
        if (count2) {
            while (foundIdx2 == 0xFFFFFFFF) {
                if (((__int64*)self->sinks.data)[sinkIndex] == item)
                    foundIdx2 = sinkIndex;
                if (++sinkIndex >= count2) {
                    if (foundIdx2 == 0xFFFFFFFF)
                        goto LABEL_17;
                    break;
                }
            }
            sub_1409f6590(self, foundIdx2, 1u);
        }
    }
LABEL_17:
    foundIdx3 = 0xFFFFFFFF;
    count3 = self->pendingRegisters.size;
    registerIndex = 0;
    if (count3) {
        while (foundIdx3 == 0xFFFFFFFF) {
            if (((__int64*)self->pendingRegisters.data)[registerIndex] == item)
                foundIdx3 = registerIndex;
            if (++registerIndex >= count3) {
                if (foundIdx3 == 0xFFFFFFFF)
                    goto LABEL_26;
                break;
            }
        }
        moveCount = 1;
        if (count3 - foundIdx3 == 1)
            moveCount = count3 - foundIdx3 - 1;
        BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data, foundIdx3, count3 - moveCount, moveCount, 8);
        --self->pendingRegisters.size;
    }
LABEL_26:;
}
