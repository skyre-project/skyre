// name: BSResourceContext::RemoveEntry  // src: GUESS (confidence: medium) (locks self, removes item from one of two pointer arrays by flag at +0x50, then compacts a third arra)
// sub_14063d8d0: remove item from one of two pointer arrays under a lock, then compact the second array.
#include "types/Struct_1401c81a0.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "skd_ints.h"

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned long long BSTArray_push_back_3ce90(void* self, void* item);  // 14063ce90
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockGuard {
    void* p;  // src: GUESS (medium) lock record pointer filled by sub_140199fa0
    LockGuard(char* owner /* src: GUESS (high) */) {
        BSAutoLock_BSSpinLock_ctor(&p, owner + 0x48);
    }
    ~LockGuard() {
        char* lockRec = (char*)p;  // src: GUESS (medium) lock record pointer
        if (lockRec) {
            _mm_lfence();
            if (*(unsigned int*)lockRec == GetCurrentThreadId()) {
                if (*(long*)(lockRec + 4) == 1) {
                    *(unsigned int*)lockRec = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lockRec + 4), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lockRec + 4));
                }
            }
        }
    }
};
}

extern "C" void sub_14063d8d0(Struct_1401c81a0* self /* src: GUESS (high) */, long long item /* src: GUESS (medium) */) {
    if (!item) return;
    s64 itemCopy = item;  // src: GUESS (medium) address taken for the removal helper
    LockGuard g((char*)self);  // held until return so the arrays cannot change mid-scan
    Struct_1401c81a0* target;  // src: GUESS (medium) array-owner pointer passed to the helper
    unsigned int foundIdxA;  // src: GUESS (medium) index of item in first array
    unsigned int countA;  // src: GUESS (medium) count of first array
    unsigned int iA;  // src: GUESS (low) loop index
    unsigned int foundIdxB;  // src: GUESS (medium) index of item in second array
    unsigned int countB;  // src: GUESS (medium) count of second array
    unsigned int iB;  // src: GUESS (low) loop index
    unsigned int foundIdxC;  // src: GUESS (medium) index of item in the compacted array
    unsigned int countC;  // src: GUESS (medium) count of the compacted array
    unsigned int iC;  // src: GUESS (low) loop index
    int shift;  // src: GUESS (low) number of trailing elements moved
    if (self->unk50) {
        target = (Struct_1401c81a0*)&self->pendingRegisters;
        foundIdxA = 0xFFFFFFFF;
        countA = self->pendingRegisterCount;
        iA = 0;
        if (countA) {
            while (foundIdxA == 0xFFFFFFFF) {
                if (((long long*)target->unk00)[(size_t)iA] == item) foundIdxA = iA;
                if (++iA >= countA) {
                    if (foundIdxA != 0xFFFFFFFF) goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        foundIdxB = 0xFFFFFFFF;
        countB = self->unk10;
        iB = 0;
        if (countB) {
            while (foundIdxB == 0xFFFFFFFF) {
                if (((long long*)self->unk00)[(size_t)iB] == item) foundIdxB = iB;
                if (++iB >= countB) {
                    if (foundIdxB != 0xFFFFFFFF) goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        target = self;
    }
L17:
    BSTArray_push_back_3ce90(target, &itemCopy);
L18:
    foundIdxC = 0xFFFFFFFF;
    countC = self->pendingUnregisterCount;
    iC = 0;
    if (countC) {
        while (foundIdxC == 0xFFFFFFFF) {
            if (*(long long*)((char*)self->unk30 + 8 * (size_t)iC) == item) foundIdxC = iC;
            if (++iC >= countC) {
                if (foundIdxC == 0xFFFFFFFF) goto L27;
                break;
            }
        }
        shift = 1;
        if (countC - foundIdxC == 1) shift = countC - foundIdxC - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisterCount, (char*)self->unk30, foundIdxC, countC - shift, shift, 8);
        --*(int*)&self->pendingUnregisterCount;
    }
L27:;
}
