// name: Menu::AddItemUnlistPending  // src: GUESS (confidence: low) (under owner lock, adds item to one array if absent and removes it from another array)
// Under the owner's recursive lock: add item to the owner (or owner+0x18) pointer array if absent, and remove it from the owner+0x30 array.
#include "types/_nested.h"
#include "types/MiscStatIncrementer.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned int BSTArray_push_back_86300(void* self, void* p);  // 140986300

namespace {
struct LockRel {
    void** g;  // src: GUESS (medium) lock-state block, owned by the BSAutoLock guard
    __forceinline ~LockRel() {
        char* v = (char*)g;
        if (v) {
            _mm_lfence();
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

extern "C" void sub_140986850(BSTEventSource* owner /* src: GUESS (medium) */, MiscStatIncrementer* item /* src: GUESS (medium) */) {
    unsigned idxA /* src: GUESS (low) */;
    unsigned countA /* src: GUESS (low) */;
    unsigned iA /* src: GUESS (low) */;
    unsigned idxB /* src: GUESS (low) */;
    unsigned countB /* src: GUESS (low) */;
    unsigned iB /* src: GUESS (low) */;
    unsigned idxC /* src: GUESS (low) */;
    unsigned countC /* src: GUESS (low) */;
    unsigned iC /* src: GUESS (low) */;
    unsigned n /* src: GUESS (low) */;
    char* self;
    if (!item)
        return;
    MiscStatIncrementer* itemCopy /* src: GUESS (medium) */ = item;
    LockRel lockGuard /* src: GUESS (medium) */;
    BSAutoLock_BSSpinLock_ctor(&lockGuard.g, &owner->lock);
    if (owner->notifying) {
        self = (char*)&owner->pendingRegisters;
        idxA = 0xFFFFFFFF;
        countA = owner->pendingRegisters.size;
        iA = 0;
        if (countA) {
            while (idxA == 0xFFFFFFFF) {
                if ((owner->pendingRegisters.items)[iA] == item)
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
        idxB = 0xFFFFFFFF;
        countB = owner->sinks.size;
        iB = 0;
        if (countB) {
            while (idxB == 0xFFFFFFFF) {
                if ((owner->sinks.items)[iB] == item)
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
        self = (char*)owner;
    }
L17:
    BSTArray_push_back_86300(self, &itemCopy);
L18:
    idxC = 0xFFFFFFFF;
    countC = owner->pendingUnregisters.size;
    iC = 0;
    if (countC) {
        while (idxC == 0xFFFFFFFF) {
            if ((owner->pendingUnregisters.items)[iC] == item)
                idxC = iC;
            if (++iC >= countC) {
                if (idxC == 0xFFFFFFFF)
                    goto L27;
                break;
            }
        }
        {
            unsigned t /* src: GUESS (low) */ = countC - idxC - 1;
            n = 1;
            if (t < 1u)
                n = t;
        }
        // shift the tail of the owner+0x30 array down over the removed slot
        BSTArrayBase_MoveItems(&owner->pendingUnregisters.size, owner->pendingUnregisters.data, idxC, countC - n, n, 8);
        --*(int*)&owner->pendingUnregisters.size;
    }
L27:;
}
