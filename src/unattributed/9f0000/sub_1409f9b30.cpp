// name: RemoveEntryFromLocked3Lists  // src: GUESS (confidence: low) (takes recursive lock at +0x48, then removes target pointer from three pointer arrays at +0x30, +0x10)
// sub_1409f9b30: under the recursive lock at +0x48, remove pointer target from the lists at +0x30, +0x10 and +0x18.
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80: BSRecursiveLock::Lock
extern "C" void BSTArray_push_back_1d340(void* self, void* v);  // 14071d340: BSTArray::Push
extern "C" void BSTArrayBase_RemoveRange_f6d70(BSTEventSource* self, int idx, unsigned flag);  // 1409f6d70: BSTArrayBase::RemoveRange
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980: ArrayBase::MoveElements

namespace {
struct LockGuard {
    unsigned* p;
    LockGuard(unsigned* q) : p(q) {}
    __forceinline ~LockGuard() {
        if (p) {
            _mm_lfence();
            if (*(unsigned*)p == GetCurrentThreadId()) {
                if (*((unsigned*)p + 1) == 1) {
                    *(unsigned*)p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)((unsigned*)p + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)((unsigned*)p + 1));
                }
            }
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1409f9b30(BSTEventSource* self /* src: GUESS (high) */, unsigned long long target /* src: GUESS (medium) */) {
    if (target) {
        unsigned long long targetSlot = target;  // src: GUESS (medium) copy whose address is passed to sub_14071d340
        LockGuard g((unsigned*)&self->lock);
        BSRecursiveLock_Lock(&self->lock, 0);
        if (self->notifying) {
            unsigned foundIdx30 = 0xFFFFFFFFu;  // src: GUESS (medium) index found in list at +0x30
            unsigned count30 = self->pendingUnregisters.size;  // src: GUESS (medium) element count of list at +0x30
            unsigned unregisterIndex = 0;  // src: GUESS (medium) loop index
            if (count30) {
                while (foundIdx30 == 0xFFFFFFFFu) {
                    if (((unsigned long long*)self->pendingUnregisters.data)[unregisterIndex] == target)
                        foundIdx30 = unregisterIndex;
                    unregisterIndex = unregisterIndex + 1;
                    if (unregisterIndex >= count30) {
                        if (foundIdx30 != 0xFFFFFFFFu) break;
                        goto LABEL_9;
                    }
                }
            } else {
            LABEL_9:
                // not found in list +0x30: push target onto it
                BSTArray_push_back_1d340(&self->pendingUnregisters, &targetSlot);
            }
        } else {
            int foundIdx10 = -1;  // src: GUESS (medium) index found in list at +0x10
            unsigned count10 = self->sinks.size;  // src: GUESS (medium) element count of list at +0x10
            unsigned sinkIndex = 0;  // src: GUESS (medium) loop index
            if (count10) {
                while (foundIdx10 == -1) {
                    if (((unsigned long long*)self->sinks.data)[sinkIndex] == target)
                        foundIdx10 = sinkIndex;
                    if (++sinkIndex >= count10) {
                        if (foundIdx10 == -1) goto LABEL_17;
                        break;
                    }
                }
                BSTArrayBase_RemoveRange_f6d70(self, foundIdx10, 1);
            }
        }
    LABEL_17: {
        unsigned foundIdx18 = 0xFFFFFFFFu;  // src: GUESS (medium) index found in list at +0x18
        unsigned count18 = self->pendingRegisters.size;  // src: GUESS (medium) element count of list at +0x28
        unsigned registerIndex = 0;  // src: GUESS (medium) loop index
        if (count18) {
            while (foundIdx18 == 0xFFFFFFFFu) {
                if (((unsigned long long*)self->pendingRegisters.data)[registerIndex] == target)
                    foundIdx18 = registerIndex;
                if (++registerIndex >= count18) {
                    if (foundIdx18 == 0xFFFFFFFFu) goto LABEL_26;
                    break;
                }
            }
            unsigned tailCount = count18 - foundIdx18 - 1;  // src: GUESS (medium) elements after the found index
            int moveCount = tailCount < 1 ? (int)tailCount : 1;  // src: GUESS (low) clamped move length
            // shift the tail down over the removed slot, then shrink the count
            BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data, foundIdx18, count18 - moveCount, moveCount, 8);
            --*(int*)&self->pendingRegisters.size;
        }
    }
    LABEL_26:;
    }
}
