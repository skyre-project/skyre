// name: RemoveEntryFromTrackingArrays  // src: GUESS (confidence: low) (Locks a+0x48, removes entry from one of two arrays BSTArray::Append on miss, then erases it from a t)
// sub_1409f4130: remove pointer a2 from a1's two pointer arrays, then release the recursive lock at a1+0x48.
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void BSRecursiveLock_Lock(void* lock /* src: GUESS (medium) */, unsigned int spins /* src: GUESS (low) */);  // 1401b4d80: BSRecursiveLock::Lock
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (medium) */, void* base /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, int srcIdx /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce0980: ArrayBase::MoveElements
extern "C" unsigned int BSTArray_push_back_d3ca0(void* self /* src: GUESS (medium) */, void* arg /* src: GUESS (medium) */);  // 1402d3ca0: BSTArray::Append

namespace {
struct LockRel {
    unsigned* p;
    ~LockRel() {
        if (p) {
            _mm_lfence();
            if (p[0] == (unsigned)GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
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

extern "C" void sub_1409f4130(BSTEventSource* self, BSTEventSink* entry /* src: GUESS (medium) */) {
    if (!entry)
        return;
    BSTEventSource* base = self;  // src: GUESS (medium)
    BSTEventSink* entryRef = entry;  // src: GUESS (low)
    unsigned* lock = (unsigned*)&base->lock;  // src: GUESS (medium)
    LockRel lockGuard{lock};  // src: GUESS (medium)
    BSRecursiveLock_Lock(lock, 0);
    if (base->notifying) {
        void*** tableA = (void***)&base->pendingRegisters;  // src: GUESS (medium)
        unsigned foundA = 0xFFFFFFFFu;  // src: GUESS (medium)
        unsigned countA = base->pendingRegisters.size;  // src: GUESS (medium)
        unsigned idxA = 0;  // src: GUESS (medium)
        if (countA) {
            while (foundA == 0xFFFFFFFFu) {
                if ((*tableA)[idxA] == entry)
                    foundA = idxA;
                if (++idxA >= countA)
                    break;
            }
        }
        if (foundA == 0xFFFFFFFFu)
            BSTArray_push_back_d3ca0(tableA, &entryRef);
    } else {
        unsigned foundB = 0xFFFFFFFFu;  // src: GUESS (medium)
        unsigned countB = base->sinks.size;  // src: GUESS (medium)
        unsigned idxB = 0;  // src: GUESS (medium)
        if (countB) {
            void** arr = base->sinks.items;  // src: GUESS (medium)
            while (foundB == 0xFFFFFFFFu) {
                if (arr[idxB] == entry)
                    foundB = idxB;
                if (++idxB >= countB)
                    break;
            }
        }
        if (foundB == 0xFFFFFFFFu)
            BSTArray_push_back_d3ca0(self, &entryRef);
    }
    unsigned foundC = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned countC = base->pendingUnregisters.size;  // src: GUESS (medium)
    unsigned idxC = 0;  // src: GUESS (medium)
    if (countC) {
        void** arr = base->pendingUnregisters.items;  // src: GUESS (medium)
        while (foundC == 0xFFFFFFFFu) {
            if (arr[idxC] == entry)
                foundC = idxC;
            if (++idxC >= countC)
                break;
        }
        if (foundC != 0xFFFFFFFFu) {
            int cnt = 1;  // src: GUESS (medium)
            unsigned d = countC - foundC - 1;  // src: GUESS (low)
            if (d < 1u)
                cnt = d;
            BSTArrayBase_MoveItems(&base->pendingUnregisters.size, base->pendingUnregisters.items, foundC,
                                   countC - cnt, cnt, 8);
            --base->pendingUnregisters.size;
        }
    }
}
