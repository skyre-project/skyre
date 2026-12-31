// name: ItemListHolder::RemoveItem  // src: GUESS (confidence: low) (scans two pointer arrays for item under lock at +0x48, then erases it from the array)
// Removes an item pointer from two pointer arrays under a recursive lock (sub_1409f2300).
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArray_push_back_f0f80(void* self, void* pv);  // 1409f0f80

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

extern "C" void sub_1409f2300(BSTEventSource* self /* src: GUESS (medium) */, BSTEventSink* item /* src: GUESS (medium) */) {
    if (!item)
        return;
    BSTEventSink* itemArg = item;  // passed by address to sub_1409f0f80 (src: GUESS (low))
    LockRel lockGuard = {(unsigned*)&self->lock};  // src: GUESS (low)
    BSRecursiveLock_Lock(&self->lock, 0);
    void* target;  // src: GUESS (medium)
    unsigned foundIdxA = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned countA;  // src: GUESS (medium)
    unsigned idxA;  // src: GUESS (medium)
    unsigned foundIdxB;  // src: GUESS (medium)
    unsigned countB;  // src: GUESS (medium)
    unsigned idxB;  // src: GUESS (medium)
    unsigned foundIdxC;  // src: GUESS (medium)
    unsigned count;  // src: GUESS (medium)
    unsigned idx;  // src: GUESS (medium)
    int moveCount;  // number of entries shifted after removal (src: GUESS (medium))
    if (self->notifying) {
        target = &self->pendingRegisters;
        countA = self->pendingRegisters.size;
        idxA = 0;
        if (countA) {
            while (foundIdxA == 0xFFFFFFFFu) {
                if (((void**)self->pendingRegisters.data)[(size_t)idxA] == item)
                    foundIdxA = idxA;
                if (++idxA >= countA) {
                    if (foundIdxA != 0xFFFFFFFFu)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        foundIdxB = 0xFFFFFFFFu;
        countB = self->sinks.size;
        idxB = 0;
        if (countB) {
            while (foundIdxB == 0xFFFFFFFFu) {
                if (((void**)self->sinks.data)[(size_t)idxB] == item)
                    foundIdxB = idxB;
                if (++idxB >= countB) {
                    if (foundIdxB != 0xFFFFFFFFu)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        target = self;
    }
L17:
    BSTArray_push_back_f0f80(target, &itemArg);  // src: GUESS (low)
L18:
    foundIdxC = 0xFFFFFFFFu;
    count = self->pendingUnregisters.size;
    idx = 0;
    if (count) {
        while (foundIdxC == 0xFFFFFFFFu) {
            if (((void**)self->pendingUnregisters.data)[(size_t)idx] == item)
                foundIdxC = idx;
            if (++idx >= count) {
                if (foundIdxC == 0xFFFFFFFFu)
                    goto L27;
                break;
            }
        }
        moveCount = 1;
        {
            unsigned tailLen = count - foundIdxC - 1;  // src: GUESS (medium)
            if (tailLen < (unsigned)moveCount)
                moveCount = tailLen;
        }
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, foundIdxC, count - moveCount, moveCount, 8);
        --self->pendingUnregisters.size;
    }
L27:;
}
