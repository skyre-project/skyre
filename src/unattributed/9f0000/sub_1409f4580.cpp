// name: RemoveItemFromLockedArrays  // src: GUESS (confidence: low) (takes lock at self+0x48, scans two arrays and a third for item, then shifts out the match)
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void BSRecursiveLock_Lock(void* lock /* src: GUESS (medium) */, unsigned int spins /* src: GUESS (low) */);  // 1401b4d80
extern "C" void BSTArray_push_back_8e540(void* self /* src: GUESS (medium) */, void* val /* src: GUESS (medium) */);  // 14028e540
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (medium) */, void* base /* src: GUESS (medium) */, int dstIdx /* src: GUESS (low) */, int srcIdx /* src: GUESS (low) */, int count /* src: GUESS (low) */, int elemSize /* src: GUESS (medium) */);  // 140ce0980

namespace {
struct LockGuard {
    unsigned* l;  // src: GUESS (medium) lock word pair held by this guard
    explicit LockGuard(char* p /* src: GUESS (medium) */) : l((unsigned*)p) { BSRecursiveLock_Lock(l, 0); }
    ~LockGuard() {
        unsigned* lk = l;  // src: GUESS (medium)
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

// remove item from the two pointer arrays under lock self+0x48
extern "C" void sub_1409f4580(BSTEventSource* self /* src: GUESS (high) */, BSTEventSink* item /* src: GUESS (high) */) {
    if (!item)
        return;
    BSTEventSink* itemCopy = item;  // src: GUESS (high) address-taken copy for sub_14028e540
    LockGuard g(((char*)&self->lock));  // src: GUESS (medium) RAII lock over the arrays
    BSTEventSource* arr;  // src: GUESS (medium) array that holds the item
    unsigned idxA;  // src: GUESS (low) index found in first array
    unsigned countA;  // src: GUESS (low) count of first array
    unsigned idxB;  // src: GUESS (low) index found in second array
    unsigned countB;  // src: GUESS (low) count of second array
    unsigned idxC;  // src: GUESS (low) index found in third array
    unsigned i;  // src: GUESS (low) scan counter
    unsigned shiftCount;  // src: GUESS (low) number of elements to shift
    unsigned countC;  // src: GUESS (low) count of third array at self+0x40
    if (self->notifying) {
        arr = (BSTEventSource*)&self->pendingRegisters;
        idxA = 0xFFFFFFFFu;
        countA = self->pendingRegisters.size;
        i = 0;
        if (countA) {
            while (idxA == 0xFFFFFFFFu) {
                if (((long long*)arr->sinks.data)[i] == (long long)item)
                    idxA = i;
                i++;
                if (i >= countA) {
                    if (idxA != 0xFFFFFFFFu) goto LABEL_18;
                    goto LABEL_17;
                }
            }
            goto LABEL_18;
        }
    } else {
        idxB = 0xFFFFFFFFu;
        countB = self->sinks.size;
        i = 0;
        if (countB) {
            while (idxB == 0xFFFFFFFFu) {
                if (((long long*)self->sinks.data)[i] == (long long)item)
                    idxB = i;
                i++;
                if (i >= countB) {
                    if (idxB != 0xFFFFFFFFu) goto LABEL_18;
                    goto LABEL_16;
                }
            }
            goto LABEL_18;
        }
    LABEL_16:
        arr = self;
    }
LABEL_17:
    BSTArray_push_back_8e540(arr, &itemCopy);
LABEL_18:
    idxC = 0xFFFFFFFFu;
    countC = self->pendingUnregisters.size;
    i = 0;
    if (countC) {
        while (idxC == 0xFFFFFFFFu) {
            if (((long long*)self->pendingUnregisters.data)[i] == (long long)item)
                idxC = i;
            if (++i >= countC) {
                if (idxC == 0xFFFFFFFFu)
                    return;
                break;
            }
        }
        shiftCount = 1;
        unsigned t = countC - idxC - 1;  // src: GUESS (low) elements after the removed one
        if (t < shiftCount)
            shiftCount = t;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, idxC, countC - shiftCount, shiftCount, 8);
        --self->pendingUnregisters.size;
    }
}
