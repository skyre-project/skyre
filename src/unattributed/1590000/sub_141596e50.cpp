// name: UnregisterItem  // src: GUESS (confidence: low) (takes BSSpinLock at +0x48, removes item from two pointer arrays, compacts with sub_140ce0980)
// sub_141596e50: under a lock, removes a2 from the two pointer arrays (a1+0x30/+0x10 and +0x18) and compacts with sub_140ce0980.
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArray_RemoveFast_96df0(BSTEventSource* self, int idx, int flag);  // 141596df0
extern "C" void BSTArray_Add_967f0(void* self, long long* p);  // 1415967f0

namespace {
struct LockRef {
    void* p;
    __forceinline LockRef(volatile unsigned long* lk) { BSAutoLock_BSSpinLock_ctor(&p, (void*)lk); }
    __forceinline ~LockRef() {
        unsigned* o = (unsigned*)p;
        if (o) {
            _mm_lfence();
            if (*o == GetCurrentThreadId()) {
                if (o[1] == 1) {
                    o[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(o + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(o + 1));
                }
            }
        }
    }
};
}

extern "C" void sub_141596e50(BSTEventSource* self /* src: GUESS (medium) */, long long item /* src: GUESS (medium) */) {
    if (item) {
        int foundIdxB;  // src: GUESS (medium)
        unsigned countB, iB, countA1, iA1;  // src: GUESS (medium)
        int foundIdxA;  // src: GUESS (medium)
        unsigned foundPosA, countA, iA;  // src: GUESS (medium)
        int moveCount;  // src: GUESS (medium)
        LockRef guard((volatile unsigned long*)&self->lock);  // src: GUESS (medium)
        if (self->notifying) {
            foundPosA = 0xFFFFFFFFu;
            countA = self->pendingUnregisters.size;
            iA = 0;
            if (countA) {
                while (foundPosA == 0xFFFFFFFFu) {
                    if (*(long long*)((long long*)self->pendingUnregisters.data + iA) == item)
                        foundPosA = iA;
                    if (++iA >= countA) {
                        if (foundPosA != 0xFFFFFFFFu)
                            break;
                        goto LABEL_9;
                    }
                }
            } else {
            LABEL_9:
                BSTArray_Add_967f0(&self->pendingUnregisters, &item);
            }
        } else {
            foundIdxA = -1;
            countA1 = self->sinks.size;
            iA1 = 0;
            if (countA1) {
                while (foundIdxA == -1) {
                    if (*(long long*)((long long*)self->sinks.data + iA1) == item)
                        foundIdxA = iA1;
                    if (++iA1 >= countA1) {
                        if (foundIdxA == -1)
                            goto LABEL_17;
                        break;
                    }
                }
                BSTArray_RemoveFast_96df0(self, foundIdxA, 1);
            }
        }
    LABEL_17:
        foundIdxB = -1;
        countB = self->pendingRegisters.size;
        iB = 0;
        if (countB) {
            while (foundIdxB == -1) {
                if (*(long long*)((long long*)self->pendingRegisters.data + iB) == item)
                    foundIdxB = iB;
                if (++iB >= countB) {
                    if (foundIdxB == -1)
                        goto LABEL_26;
                    break;
                }
            }
            {
                unsigned d = countB - (unsigned)foundIdxB - 1u;  // src: GUESS (low)
                moveCount = d < 1u ? (int)d : 1;
            }
            BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data, foundIdxB, countB - moveCount, moveCount, 8);
            --self->pendingRegisters.size;
        }
    LABEL_26:;
    }
}
