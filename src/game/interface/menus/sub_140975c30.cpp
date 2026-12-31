// name: MenuItemList::AddItem  // src: GUESS (confidence: low) (locks owner+0x48, appends item to array if absent, removes it from the +0x30 array)
// Under the owner's recursive lock: add a2 to the a1 (or a1+0x18) pointer array if absent, and remove it from the a1+0x30 array.
#include "types/_nested.h"
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned int BSTArray_push_back_75700(void* self, void* p);  // 140975700

namespace {
struct LockRel {
    void** g;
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

extern "C" void sub_140975c30(BSTEventSource* owner /* src: GUESS (medium) */, void* item /* src: GUESS (medium) */) {
    unsigned idxA;  // src: GUESS (medium) index of item in array A, 0xFFFFFFFF = absent
    unsigned countA;  // src: GUESS (medium) count of array A
    unsigned iA;  // src: GUESS (medium) loop index over A
    unsigned idxB;  // src: GUESS (medium) index of item in array B, 0xFFFFFFFF = absent
    unsigned countB;  // src: GUESS (medium) count of array B
    unsigned iB;  // src: GUESS (medium) loop index over B
    unsigned idxC;  // src: GUESS (medium) index of item in removal array, 0xFFFFFFFF = absent
    unsigned countC;  // src: GUESS (medium) count of removal array
    unsigned iC;  // src: GUESS (medium) loop index over removal array
    unsigned moveCount;  // src: GUESS (medium) number of trailing elements to shift
    char* self;  // src: GUESS (medium) array-owning object the item is added to
    if (!item)
        return;
    BSTEventSink* itemCopy = (BSTEventSink*)item;  // src: GUESS (high) passed by address to sub_140975700
    LockRel lockGuard;  // src: GUESS (medium) RAII release of owner lock on scope exit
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
    BSTArray_push_back_75700(self, &itemCopy);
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
            // remove the item: shift the tail down by one slot (clamped to the tail length)
            unsigned tailCount = countC - idxC - 1;  // src: GUESS (low)
            moveCount = 1;
            if (tailCount < 1u)
                moveCount = tailCount;
        }
        BSTArrayBase_MoveItems(&owner->pendingUnregisters.size, owner->pendingUnregisters.data, idxC, countC - moveCount, moveCount, 8);
        --*(int*)&owner->pendingUnregisters.size;
    }
L27:;
}
