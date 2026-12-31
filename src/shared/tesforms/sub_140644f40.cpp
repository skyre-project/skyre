// name: BSTEventSource::RegisterSink  // src: GUESS (confidence: high) (takes the sink from the pending removals and adds it to the array; the constructors of the player controls and the movie player pass their own sink)
// Removes a thread-id-owned entry from two pointer arrays (a1+0x18/0x10 and a1+0x30/0x40) under the lock at a1+0x48.
#include "types/_nested.h"
#include "types/BSTEventSink.h"
#include "types/Struct_140644f40.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned int BSTArray_push_back_44bb0(void* self, void* pv);  // 140644bb0

namespace {
struct LockScope {
    void* owner;
    __forceinline LockScope(volatile unsigned long* lock) { BSAutoLock_BSSpinLock_ctor(&owner, (void*)lock); }
    __forceinline ~LockScope() {
        void* v15 = owner;
        if (v15) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)v15)->owningThread == GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)v15)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)v15)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)v15)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)v15)->lockCount);
                }
            }
        }
    }
};
}

extern "C" void sub_140644f40(Struct_140644f40* self /* src: GUESS (medium) */, BSTEventSink* entry /* src: GUESS (medium) */) {
    unsigned int idxA;  // src: GUESS (low)
    unsigned int countA;  // src: GUESS (low)
    unsigned int iA;  // src: GUESS (low)
    unsigned int idxB;  // src: GUESS (low)
    unsigned int countB;  // src: GUESS (low)
    unsigned int iB;  // src: GUESS (low)
    unsigned int idxC;  // src: GUESS (low)
    unsigned int countC;  // src: GUESS (low)
    unsigned int iC;  // src: GUESS (low)
    Struct_140644f40* arr;  // src: GUESS (medium)
    int moveCount;  // src: GUESS (low)
    BSTEventSink* entryArg;  // src: GUESS (medium)
    if (!entry)
        return;
    entryArg = entry;
    LockScope g((volatile unsigned long*)&self->unk48[0]);
    if (self->unk50) {
        arr = (Struct_140644f40*)&self->pendingRegisters;
        idxA = 0xFFFFFFFF;
        countA = self->pendingRegisterCount;
        iA = 0;
        if (countA) {
            while (idxA == 0xFFFFFFFF) {
                if ((((void**)arr->sinks))[iA] == entry)
                    idxA = iA;
                if (++iA >= countA) {
                    if (idxA != 0xFFFFFFFF)
                        goto LABEL_18;
                    goto LABEL_17;
                }
            }
            goto LABEL_18;
        }
    } else {
        idxB = 0xFFFFFFFF;
        countB = self->sinkCount;
        iB = 0;
        if (countB) {
            while (idxB == 0xFFFFFFFF) {
                if ((((void**)self->sinks))[iB] == entry)
                    idxB = iB;
                if (++iB >= countB) {
                    if (idxB != 0xFFFFFFFF)
                        goto LABEL_18;
                    goto LABEL_16;
                }
            }
            goto LABEL_18;
        }
    LABEL_16:
        arr = self;
    }
LABEL_17:
    BSTArray_push_back_44bb0(arr, &entryArg);
LABEL_18:
    idxC = 0xFFFFFFFF;
    countC = self->pendingUnregisterCount;
    iC = 0;
    if (countC) {
        while (idxC == 0xFFFFFFFF) {
            if (((void**)self->pendingUnregisters)[iC] == entry)
                idxC = iC;
            if (++iC >= countC) {
                if (idxC == 0xFFFFFFFF)
                    goto LABEL_27;
                break;
            }
        }
        moveCount = 1;
        if (countC - idxC == 1)
            moveCount = countC - idxC - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisterCount, (char*)self->pendingUnregisters, idxC, countC - moveCount, moveCount, 8);
        --self->pendingUnregisterCount;
    }
LABEL_27:;
}
