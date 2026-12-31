// name: BSScript::Internal::RemoveHandlerEntry  // src: GUESS (confidence: low) (removes item from one of two lock-guarded arrays, then compacts a 0x30 array with count at 0x40 unde)
// Remove pointer from one of two lock-guarded arrays under a recursive lock (sub_1414cb210).
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" unsigned int BSTArray_push_back_c8ba0(void* self, void* p);  // 1414c8ba0
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockGuard {
    unsigned* lk;  // src: GUESS (low) -- recursive lock word pair
    explicit LockGuard(unsigned* l /* src: GUESS (low) */) : lk(l) { BSRecursiveLock_Lock(l, 0); }
    ~LockGuard() {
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

extern "C" void sub_1414cb210(BSTEventSource* self /* src: GUESS (medium) */, BSTEventSink* item /* src: GUESS (medium) */) {
    if (!item)
        return;
    BSTEventSink* itemCopy = item;  // src: GUESS (medium) -- copy whose address is passed to sub_1414c8ba0
    LockGuard g((unsigned*)&self->lock);  // src: GUESS (medium) -- RAII release of the lock at 0x48

    BSTEventSource* arrayBase;  // src: GUESS (medium) -- array selected by the 0x50 flag
    unsigned foundIdx;  // src: GUESS (medium)
    unsigned count;  // src: GUESS (medium)
    unsigned i;  // src: GUESS (medium)
    unsigned foundIdx2;  // src: GUESS (medium)
    unsigned count2;  // src: GUESS (medium)
    unsigned j;  // src: GUESS (medium)
    if (self->notifying) {
        arrayBase = (BSTEventSource*)&self->pendingRegisters;
        foundIdx = 0xFFFFFFFFu;
        count = self->pendingRegisters.size;
        i = 0;
        if (count) {
            while (foundIdx == 0xFFFFFFFFu) {
                if ((arrayBase->sinks.items)[i] == item)
                    foundIdx = i;
                if (++i >= count) {
                    if (foundIdx != 0xFFFFFFFFu)
                        goto LABEL_18;
                    goto LABEL_17;
                }
            }
            goto LABEL_18;
        }
    } else {
        foundIdx2 = 0xFFFFFFFFu;
        count2 = self->sinks.size;
        j = 0;
        if (count2) {
            while (foundIdx2 == 0xFFFFFFFFu) {
                if ((self->sinks.items)[j] == item)
                    foundIdx2 = j;
                if (++j >= count2) {
                    if (foundIdx2 != 0xFFFFFFFFu)
                        goto LABEL_18;
                    goto LABEL_16;
                }
            }
            goto LABEL_18;
        }
    LABEL_16:
        arrayBase = self;
    }
LABEL_17:
    BSTArray_push_back_c8ba0(arrayBase, &itemCopy);
LABEL_18: {
    int handlerIdx = -1;  // src: GUESS (medium) -- index of item in the 0x30 array
    unsigned listCount = self->pendingUnregisters.size;  // src: GUESS (medium)
    unsigned k = 0;  // src: GUESS (medium)
    if (listCount) {
        while (handlerIdx == -1) {
            if ((self->pendingUnregisters.items)[k] == item)
                handlerIdx = k;
            if (++k >= listCount) {
                if (handlerIdx == -1)
                    goto LABEL_27;
                break;
            }
        }
        unsigned tailCount = listCount - (unsigned)handlerIdx - 1u;  // src: GUESS (medium)
        unsigned moveCount = tailCount < 1u ? tailCount : 1u;  // src: GUESS (medium)
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, handlerIdx,
                               listCount - moveCount, moveCount, 8);
        --*(int*)&self->pendingUnregisters.size;
    }
}
LABEL_27:;
}
