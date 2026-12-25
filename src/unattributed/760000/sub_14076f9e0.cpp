// name: UpdateItemListMembership  // src: GUESS (confidence: low) (under owner lock, adds item to one array if absent and removes it from the a1+0x30 array; owner unid)
// Under the owner's recursive lock: add a2 to the a1 (or a1+0x18) pointer array if absent, and remove it from the a1+0x30 array.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

// Opaque_14073e540_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073e540_arg;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned int BSTArray_PushBackPointer_69710(void* self, void* p);  // 140769710

namespace {
struct LockRel {
    void** g;  // src: GUESS (medium) lock record pointer filled by BSAutoLock
    __forceinline ~LockRel() {
        char* v = (char*)g;  // src: GUESS (medium) lock record pointer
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

extern "C" void sub_14076f9e0(BSTEventSource* owner /* src: GUESS (medium) */, Opaque_14073e540_arg* item /* src: GUESS (high) */) {
    unsigned idxInFirst;  // src: GUESS (medium) index of item in first array, ~0 if absent
    unsigned firstCount;  // src: GUESS (medium) count of first array (a1+0x28)
    unsigned i;  // src: GUESS (high) loop index over first array
    unsigned idxInSecond;  // src: GUESS (medium) index of item in second array, ~0 if absent
    unsigned secondCount;  // src: GUESS (medium) count of second array (a1+0x10)
    unsigned j;  // src: GUESS (high) loop index over second array
    unsigned idxInRemove;  // src: GUESS (medium) index of item in removal array, ~0 if absent
    unsigned removeCount;  // src: GUESS (medium) count of removal array (a1+0x40)
    unsigned k;  // src: GUESS (high) loop index over removal array
    unsigned moveCount;  // src: GUESS (medium) number of trailing elements to shift
    char* self;  // src: GUESS (medium) array owner that receives item
    if (!item)
        return;
    Opaque_14073e540_arg* itemArg = item;  // src: GUESS (medium) copy whose address is passed on
    LockRel lockGuard;  // src: GUESS (medium) releases the owner lock on scope exit
    BSAutoLock_BSSpinLock_ctor(&lockGuard.g, &owner->lock);
    if (owner->notifying) {
        self = (char*)&owner->pendingRegisters;
        idxInFirst = 0xFFFFFFFF;
        firstCount = owner->pendingRegisters.size;
        i = 0;
        if (firstCount) {
            while (idxInFirst == 0xFFFFFFFF) {
                if ((owner->pendingRegisters.items)[i] == item)
                    idxInFirst = i;
                if (++i >= firstCount) {
                    if (idxInFirst != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        idxInSecond = 0xFFFFFFFF;
        secondCount = owner->sinks.size;
        j = 0;
        if (secondCount) {
            while (idxInSecond == 0xFFFFFFFF) {
                if ((owner->sinks.items)[j] == item)
                    idxInSecond = j;
                if (++j >= secondCount) {
                    if (idxInSecond != 0xFFFFFFFF)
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
    BSTArray_PushBackPointer_69710(self, &itemArg);
L18:
    idxInRemove = 0xFFFFFFFF;
    removeCount = owner->pendingUnregisters.size;
    k = 0;
    if (removeCount) {
        while (idxInRemove == 0xFFFFFFFF) {
            if ((owner->pendingUnregisters.items)[k] == item)
                idxInRemove = k;
            if (++k >= removeCount) {
                if (idxInRemove == 0xFFFFFFFF)
                    goto L27;
                break;
            }
        }
        {
            unsigned tail = removeCount - idxInRemove - 1;  // src: GUESS (medium) elements after the removed one
            moveCount = 1;
            if (tail < 1u)
                moveCount = tail;
        }
        BSTArrayBase_MoveItems(&owner->pendingUnregisters.size, owner->pendingUnregisters.data, idxInRemove, removeCount - moveCount, moveCount, 8);
        --*(int*)&owner->pendingUnregisters.size;
    }
L27:;
}
