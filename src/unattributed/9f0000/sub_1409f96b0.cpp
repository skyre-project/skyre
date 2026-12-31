// name: RemovePointerFromTrackedArrays  // src: GUESS (confidence: low) (locks self+0x48, scans arrays at +0x30/+0x18/+0x00 for ptr, then erases or compacts the match)
// Removes a pointer entry from the two tracked arrays under a recursive lock (release via guard dtor).
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" void BSTArray_push_back_b4710(void* arr, void* val);  // 1401b4710
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArray_RemoveRange_f6c50(BSTEventSource* self, int index, unsigned int removeCount);  // 1409f6c50
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockGuard {
    unsigned* lk;
    __forceinline LockGuard(unsigned* p) : lk(p) {}
    __forceinline ~LockGuard() {
        if (lk) {
            _mm_lfence();
            if (lk[0] == GetCurrentThreadId()) {
                if (lk[1] == 1) {
                    lk[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lk + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lk + 1));
                }
            }
        }
    }
};
}

extern "C" void sub_1409f96b0(BSTEventSource* self /* src: GUESS (medium) */, long long ptr /* src: GUESS (medium) */) {
    unsigned found /* src: GUESS (medium) */;
    unsigned count1 /* src: GUESS (medium) */;
    unsigned i /* src: GUESS (medium) */;
    unsigned foundB /* src: GUESS (medium) */;
    unsigned count2 /* src: GUESS (medium) */;
    unsigned j /* src: GUESS (medium) */;
    unsigned found2 /* src: GUESS (medium) */;
    unsigned count3 /* src: GUESS (medium) */;
    unsigned k /* src: GUESS (medium) */;
    unsigned moveCount /* src: GUESS (low) */;
    s64 savedPtr /* src: GUESS (medium) */;
    if (ptr) {
        savedPtr = ptr;
        LockGuard g((unsigned*)&self->lock);
        // BSRecursiveLock::Lock
        BSRecursiveLock_Lock(&self->lock, 0);
        if (self->notifying) {
            found = 0xFFFFFFFFu;
            count1 = self->pendingUnregisters.size;
            i = 0;
            if (count1) {
                while (found == 0xFFFFFFFFu) {
                    if (((long long*)self->pendingUnregisters.data)[i] == ptr)
                        found = i;
                    i = i + 1;
                    if (i >= count1) {
                        if (found != 0xFFFFFFFFu)
                            break;
                        goto LABEL_9;
                    }
                }
            } else {
            LABEL_9:
                // BSTArray::Push: no match found, append the pointer
                BSTArray_push_back_b4710(&self->pendingUnregisters, &savedPtr);
            }
        } else {
            foundB = 0xFFFFFFFFu;
            count2 = self->sinks.size;
            j = 0;
            if (count2) {
                while (foundB == 0xFFFFFFFFu) {
                    if (((long long*)self->sinks.data)[j] == ptr)
                        foundB = j;
                    if (++j >= count2) {
                        if (foundB == 0xFFFFFFFFu)
                            goto LABEL_17;
                        break;
                    }
                }
                // BSTArray::RemoveRange of the matched entry
                BSTArray_RemoveRange_f6c50(self, foundB, 1u);
            }
        }
    LABEL_17:
        found2 = 0xFFFFFFFFu;
        count3 = self->pendingRegisters.size;
        k = 0;
        if (count3) {
            while (found2 == 0xFFFFFFFFu) {
                if (((long long*)self->pendingRegisters.data)[k] == ptr)
                    found2 = k;
                if (++k >= count3) {
                    if (found2 == 0xFFFFFFFFu)
                        goto LABEL_26;
                    break;
                }
            }
            {
                unsigned t = count3 - found2 - 1;
                moveCount = (t < 1) ? t : 1u;
            }
            // ArrayBase::MoveElements: compact the tail over the matched slot
            BSTArrayBase_MoveItems((char*)&self->pendingRegisters.size, self->pendingRegisters.data, found2,
                                   count3 - moveCount, moveCount, 8);
            --self->pendingRegisters.size;
        }
    LABEL_26:;
    }
}
