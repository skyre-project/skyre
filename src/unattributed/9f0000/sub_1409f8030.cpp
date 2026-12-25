// name: UnregisterEntryFromArrays  // src: GUESS (confidence: low) (finds entry in three pointer arrays at self+0x0/+0x18/+0x30 under recursive lock at +0x48, then remo)
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned int BSTArray_PushBackQword_64990(void* self, void* p);  // 140564990
extern "C" void BSTArray_RemoveRange_f66b0(void* self, unsigned idx, unsigned flag);  // 1409f66b0

namespace {
struct LockRel {
    unsigned* p;
    ~LockRel() {
        if (p) {
            _mm_lfence();
            if (*p == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 1));
                }
            }
        }
    }
};
}

// Removes a pointer entry from the two pointer arrays under a recursive lock at +0x48.
extern "C" void sub_1409f8030(BSTEventSource* self /* src: GUESS (high) */, BSTEventSink* entry /* src: GUESS (medium) */) {
    if (!entry)
        return;
    BSTEventSink* itemSlot = entry;  // src: GUESS (medium)
    unsigned* lock = (unsigned*)&self->lock;  // src: GUESS (medium)
    BSRecursiveLock_Lock(lock, 0);
    LockRel lockGuard = {lock};  // src: GUESS (medium)
    if (self->notifying) {
        void** ptrArray = (void**)&self->pendingUnregisters;  // src: GUESS (medium)
        unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
        unsigned count = self->pendingUnregisters.size;  // src: GUESS (medium)
        unsigned i = 0;  // src: GUESS (medium)
        if (count) {
            while (foundIdx == 0xFFFFFFFF) {
                if (((void**)*ptrArray)[i] == entry)
                    foundIdx = i;
                if (++i >= count) {
                    if (foundIdx != 0xFFFFFFFF)
                        break;
                    goto LABEL_9;
                }
            }
        } else {
        LABEL_9:
            BSTArray_PushBackQword_64990(ptrArray, &itemSlot);
        }
    } else {
        unsigned foundIdxB = 0xFFFFFFFF;  // src: GUESS (medium)
        unsigned countB = self->sinks.size;  // src: GUESS (medium)
        unsigned iB = 0;  // src: GUESS (medium)
        if (countB) {
            while (foundIdxB == 0xFFFFFFFF) {
                if (((void**)self->sinks.data)[iB] == entry)
                    foundIdxB = iB;
                if (++iB >= countB) {
                    if (foundIdxB == 0xFFFFFFFF)
                        goto LABEL_17;
                    break;
                }
            }
            BSTArray_RemoveRange_f66b0(self, foundIdxB, 1);
        }
    }
LABEL_17: {
    unsigned foundIdxC = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned countC = self->pendingRegisters.size;  // src: GUESS (medium)
    unsigned iC = 0;  // src: GUESS (medium)
    if (countC) {
        while (foundIdxC == 0xFFFFFFFF) {
            if (((void**)self->pendingRegisters.data)[iC] == entry)
                foundIdxC = iC;
            if (++iC >= countC) {
                if (foundIdxC == 0xFFFFFFFF)
                    goto LABEL_26;
                break;
            }
        }
        unsigned moveCount = 1;  // src: GUESS (medium)
        unsigned tail = countC - foundIdxC - 1;  // src: GUESS (medium)
        if (tail < moveCount)
            moveCount = tail;
        BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data, foundIdxC, countC - moveCount, moveCount, 8);
        --self->pendingRegisters.size;
    }
}
LABEL_26:
    return;
}
