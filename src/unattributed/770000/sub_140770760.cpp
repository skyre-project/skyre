// name: ProcessLists::RemoveEntryLocked  // src: GUESS (confidence: low) (takes BSSpinLock at +0x48, scans two arrays then main array at +0x30, shifts elements out via sub_14)
// sub_140770760: find ptr in one of two arrays under lock, remove via sub_140ce0980, release lock guard (RAII).
#include "types/_nested.h"
#include "types/MiscStatIncrementer.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned int BSTArray_push_back_69b00(void* self, void* out);  // 140769b00

namespace {
struct LockRelease {
    void* g;
    ~LockRelease() {
        void* lockWord = g;  // src: GUESS (medium) lock word pointer
        if (lockWord) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)lockWord)->owningThread == GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)lockWord)->lockCount == 1) {
                    ((clib::BSSpinLock*)lockWord)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)lockWord)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)lockWord)->lockCount);
                }
            }
        }
    }
};
}

extern "C" void sub_140770760(BSTEventSource* self /* src: GUESS (medium) */, MiscStatIncrementer* target /* src: GUESS (high) */) {
    if (!target) return;
    MiscStatIncrementer* ptrCopy = target;  // src: GUESS (medium) copy passed by address to sub_140769b00
    LockRelease guard;
    unsigned foundIdx1;  // src: GUESS (medium) index of target in first array
    unsigned count1;  // src: GUESS (medium) element count of first array
    unsigned idx1;  // src: GUESS (medium) scan index
    unsigned foundIdx2;  // src: GUESS (medium) index of target in second array
    unsigned count2;  // src: GUESS (medium) element count of second array
    unsigned idx2;  // src: GUESS (medium) scan index
    unsigned foundIdx3;  // src: GUESS (medium) index of target in main array
    unsigned count3;  // src: GUESS (medium) element count of main array
    unsigned idx3;  // src: GUESS (medium) scan index
    unsigned remaining;  // src: GUESS (low) elements after found index
    int moveCount;  // src: GUESS (low) number of elements to shift
    BSTEventSource* slotArr;  // src: GUESS (medium) array-of-pointers slot chosen for removal
    BSAutoLock_BSSpinLock_ctor(&guard.g, &self->lock);
    if (self->notifying) {
        slotArr = (BSTEventSource*)&self->pendingRegisters;
        foundIdx1 = 0xFFFFFFFF;
        count1 = self->pendingRegisters.size;
        idx1 = 0;
        if (count1) {
            while (foundIdx1 == 0xFFFFFFFF) {
                if (((void**)slotArr->sinks.data)[idx1] == target) foundIdx1 = idx1;
                if (++idx1 >= count1) {
                    if (foundIdx1 != 0xFFFFFFFF) goto LABEL_18;
                    goto LABEL_17;
                }
            }
            goto LABEL_18;
        }
    } else {
        foundIdx2 = 0xFFFFFFFF;
        count2 = self->sinks.size;
        idx2 = 0;
        if (count2) {
            while (foundIdx2 == 0xFFFFFFFF) {
                if (((void**)self->sinks.items)[idx2] == target) foundIdx2 = idx2;
                if (++idx2 >= count2) {
                    if (foundIdx2 != 0xFFFFFFFF) goto LABEL_18;
                    goto LABEL_16;
                }
            }
            goto LABEL_18;
        }
    LABEL_16:
        slotArr = self;
    }
LABEL_17:
    BSTArray_push_back_69b00(slotArr, &ptrCopy);
LABEL_18:
    foundIdx3 = 0xFFFFFFFF;
    count3 = self->pendingUnregisters.size;
    idx3 = 0;
    if (count3) {
        while (foundIdx3 == 0xFFFFFFFF) {
            if (((void**)self->pendingUnregisters.items)[idx3] == target) foundIdx3 = idx3;
            if (++idx3 >= count3) {
                if (foundIdx3 == 0xFFFFFFFF) return;
                break;
            }
        }
        // shift the tail down over the removed entry, moving at most one element
        remaining = count3 - foundIdx3 - 1;
        moveCount = 1;
        if (remaining < (unsigned)moveCount) moveCount = remaining;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, foundIdx3, count3 - moveCount, moveCount, 8);
        --*(int*)&self->pendingUnregisters.size;
    }
}
