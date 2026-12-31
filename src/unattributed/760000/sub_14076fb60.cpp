// name: UpdateItemArrays  // src: GUESS (confidence: low) (Recursive-lock guarded add-if-absent to one array and removal from another; no owning class is ident)
// Under the owner's recursive lock: add a2 to the a1 (or a1+0x18) pointer array if absent, and remove it from the a1+0x30 array.
#include "types/_nested.h"
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard /* src: GUESS (medium) */, void* lock /* src: GUESS (medium) */);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (medium) */, void* base /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, int srcIdx /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce0980
extern "C" unsigned int BSTArray_push_back_69780(void* self /* src: GUESS (medium) */, void* p /* src: GUESS (medium) */);  // 140769780

namespace {
struct LockRel {
    void** g;  // src: GUESS (medium) lock state pointer filled by BSAutoLock
    __forceinline ~LockRel() {
        char* v = (char*)g;  // src: GUESS (medium) lock state block
        if (v) {
            _mm_lfence();
            // Owner thread id at +0, recursion count at +4.
            if (((volatile clib::BSSpinLock*)v)->owningThread == (int)GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)v)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)v)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)v)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)v)->lockCount);
                }
            }
        }
    }
};
}

extern "C" void sub_14076fb60(BSTEventSource* owner /* src: GUESS (medium) */, void* item /* src: GUESS (medium) */) {
    unsigned foundIdxA;  // src: GUESS (medium) index of item in +0x18 array, ~0 if absent
    unsigned countA;  // src: GUESS (medium) count at +0x28
    unsigned iA;  // src: GUESS (medium) loop index over +0x18 array
    unsigned foundIdxB;  // src: GUESS (medium) index of item in +0x00 array, ~0 if absent
    unsigned countB;  // src: GUESS (medium) count at +0x10
    unsigned iB;  // src: GUESS (medium) loop index over +0x00 array
    unsigned foundIdxC;  // src: GUESS (medium) index of item in +0x30 array, ~0 if absent
    unsigned countC;  // src: GUESS (medium) count at +0x40
    unsigned iC;  // src: GUESS (medium) loop index over +0x30 array
    unsigned shiftCount;  // src: GUESS (low) elements to move on removal
    char* self;  // src: GUESS (medium) array header chosen for insertion
    if (!item)
        return;
    BSTEventSink* itemSlot = (BSTEventSink*)item;  // src: GUESS (low) address-taken copy passed to sub_140769780
    LockRel r;  // src: GUESS (medium) RAII release of the recursive lock
    BSAutoLock_BSSpinLock_ctor(&r.g, &owner->lock);
    if (owner->notifying) {
        self = (char*)&owner->pendingRegisters;
        foundIdxA = 0xFFFFFFFF;
        countA = owner->pendingRegisters.size;
        iA = 0;
        if (countA) {
            while (foundIdxA == 0xFFFFFFFF) {
                if ((owner->pendingRegisters.items)[iA] == item)
                    foundIdxA = iA;
                if (++iA >= countA) {
                    if (foundIdxA != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        foundIdxB = 0xFFFFFFFF;
        countB = owner->sinks.size;
        iB = 0;
        if (countB) {
            while (foundIdxB == 0xFFFFFFFF) {
                if ((owner->sinks.items)[iB] == item)
                    foundIdxB = iB;
                if (++iB >= countB) {
                    if (foundIdxB != 0xFFFFFFFF)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        self = (char*)owner;
    }
L17:
    BSTArray_push_back_69780(self, &itemSlot);
L18:
    foundIdxC = 0xFFFFFFFF;
    countC = owner->pendingUnregisters.size;
    iC = 0;
    if (countC) {
        while (foundIdxC == 0xFFFFFFFF) {
            if ((owner->pendingUnregisters.items)[iC] == item)
                foundIdxC = iC;
            if (++iC >= countC) {
                if (foundIdxC == 0xFFFFFFFF)
                    goto L27;
                break;
            }
        }
        {
            unsigned t = countC - foundIdxC - 1;  // src: GUESS (low) elements after the removed slot
            shiftCount = 1;
            if (t < 1u)
                shiftCount = t;
        }
        BSTArrayBase_MoveItems(&owner->pendingUnregisters.size, owner->pendingUnregisters.data, foundIdxC, countC - shiftCount, shiftCount, 8);
        --*(int*)&owner->pendingUnregisters.size;
    }
L27:;
}
