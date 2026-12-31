// name: BSTEventSource<BGSSaveLoadManagerEvent>::RegisterSink  // src: LE_MAP (matched by reading the code, confidence: high: adds a sink once under the lock; every caller passes its BGSSaveLoadManagerEvent sink; LE map method name)
// Under a re-entrant spin lock, ensure a pointer is registered in the primary/secondary array and remove it from the third.
#include "types/_nested.h"
#include "types/Struct_1405b9680.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard /* src: GUESS (medium) */, void* lock /* src: GUESS (medium) */);  // 140199fa0: BSAutoLock<BSSpinLock>::BSAutoLock
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (medium) */, void* base /* src: GUESS (medium) */, int dstIdx /* src: GUESS (low) */, int srcIdx /* src: GUESS (low) */, int count /* src: GUESS (low) */, int elemSize /* src: GUESS (medium) */);  // 140ce0980: ArrayBase::MoveElements
extern "C" unsigned int BSTArray_push_back_b93c0(void* self /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */);  // 1405b93c0: BSTArray::Push

namespace {
struct LockGuard {
    char* p;  // src: GUESS (low) pointer to the spin lock record
    ~LockGuard() {
        char* lockRec = p;  // src: GUESS (medium) spin lock record
        if (lockRec) {
            _mm_lfence();
            if (((clib::BSSpinLock*)lockRec)->owningThread == GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)lockRec)->lockCount == 1) {
                    ((clib::BSSpinLock*)lockRec)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)lockRec)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)lockRec)->lockCount);
                }
            }
        }
    }
};
}

extern "C" void sub_1405b9680(Struct_1405b9680* self /* src: GUESS (medium) */, char* item /* src: GUESS (medium) */) {
    if (!item)
        return;
    void* itemPtr = item;  // src: GUESS (medium) copy of item passed by address
    LockGuard lockGuard;  // src: GUESS (medium) RAII holder that releases the spin lock on scope exit
    BSAutoLock_BSSpinLock_ctor(&lockGuard.p, &self->unk48[0]);
    Struct_1405b9680* target;  // src: GUESS (medium) array base chosen for insertion
    unsigned idxA, countA, iA;  // src: GUESS (low) search index, count, loop index
    if (self->unk50) {
        target = (Struct_1405b9680*)&self->pendingRegisters;
        idxA = 0xFFFFFFFF;
        countA = self->pendingRegisterCount;
        iA = 0;
        if (countA) {
            while (idxA == 0xFFFFFFFF) {
                if (((char**)target->sinks)[iA] == item)
                    idxA = iA;
                if (++iA >= countA) {
                    if (idxA != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        unsigned idxB = 0xFFFFFFFF;  // src: GUESS (low) search index in primary array
        unsigned countB = self->unk10;  // src: GUESS (low) primary count
        unsigned iB = 0;  // src: GUESS (low) loop index
        if (countB) {
            while (idxB == 0xFFFFFFFF) {
                if (((char**)self->sinks)[iB] == item)
                    idxB = iB;
                if (++iB >= countB) {
                    if (idxB != 0xFFFFFFFF)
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
    BSTArray_push_back_b93c0(target, &itemPtr);
L18: {
    unsigned idxC = 0xFFFFFFFF;  // src: GUESS (low) search index in third array
    unsigned countC = self->pendingUnregisterCount;  // src: GUESS (medium) third array count
    unsigned iC = 0;  // src: GUESS (low) loop index
    if (countC) {
        while (idxC == 0xFFFFFFFF) {
            if (((char**)*(char**)&self->pendingUnregisters)[iC] == item)
                idxC = iC;
            if (++iC >= countC) {
                if (idxC == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        unsigned moveCount = 1;  // src: GUESS (medium) number of elements to shift
        if (countC - idxC == 1)
            moveCount = countC - idxC - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisterCount, (char*)self->pendingUnregisters, idxC, countC - moveCount, moveCount, 8);
        --self->pendingUnregisterCount;
    }
}
}
