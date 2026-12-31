// name: RemoveItemFromLockedLists  // src: GUESS (confidence: low) (scans and removes item from three arrays under a spin-lock guard at +0x48; class unknown)
// sub_140770d60: lock-guarded removal of pointer a2 from the array at a1 (or the one at a1+0x18 when the flag at +0x50 is set),
// then from the pointer array at a1+0x30; the guard on a1+0x48 is released on exit.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

// Opaque_140770d60_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140770d60_item;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0: BSAutoLock<BSSpinLock>::BSAutoLock
extern "C" unsigned int BSTArray_push_back_69cc0(void* array, void* value);  // 140769cc0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockGuard {
    void* owner;
    __forceinline LockGuard(char* self /* src: GUESS (medium) */) {
        BSAutoLock_BSSpinLock_ctor(&owner, self + 0x48);
    }
    // releases the spin lock on every exit path
    __forceinline ~LockGuard() {
        void* held = owner;  // src: GUESS (medium) copy of the spin-lock owner record
        if (held) {
            _mm_lfence();
            if (((clib::BSSpinLock*)held)->owningThread == GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)held)->lockCount == 1) {
                    ((clib::BSSpinLock*)held)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)held)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)held)->lockCount);
                }
            }
        }
    }
};
}

extern "C" void sub_140770d60(BSTEventSource* self /* src: GUESS (medium) */, Opaque_140770d60_item* item /* src: GUESS (medium) */) {
    unsigned int foundIdxFlag;  // src: GUESS (medium) index in the flagged array, 0xFFFFFFFF = not found
    unsigned int count1;  // src: GUESS (medium) element count at +0x28
    unsigned int idx1;  // src: GUESS (medium) scan index
    unsigned int foundIdx0;  // src: GUESS (medium) index in the default array, 0xFFFFFFFF = not found
    unsigned int count0;  // src: GUESS (medium) element count at +0x10
    unsigned int idx0;  // src: GUESS (medium) scan index
    unsigned int foundIdx2;  // src: GUESS (medium) index in the pointer array at +0x30, 0xFFFFFFFF = not found
    unsigned int count2;  // src: GUESS (medium) element count at +0x40
    unsigned int idx2;  // src: GUESS (medium) scan index
    int moveCount;  // src: GUESS (medium) number of elements to shift
    BSTEventSource* slotBase;  // src: GUESS (medium) array holder passed to the removal helper
    if (!item)
        return;
    Opaque_140770d60_item* itemCopy = item;  // src: GUESS (medium) address-taken copy passed to sub_140769cc0
    LockGuard g(((char*)self));
    if (self->notifying) {
        slotBase = (BSTEventSource*)&self->pendingRegisters;
        foundIdxFlag = 0xFFFFFFFF;
        count1 = self->pendingRegisters.size;
        idx1 = 0;
        if (count1) {
            while (foundIdxFlag == 0xFFFFFFFF) {
                if (((void**)slotBase->sinks.data)[(size_t)idx1] == item)
                    foundIdxFlag = idx1;
                if (++idx1 >= count1) {
                    if (foundIdxFlag != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        foundIdx0 = 0xFFFFFFFF;
        count0 = self->sinks.size;
        idx0 = 0;
        if (count0) {
            while (foundIdx0 == 0xFFFFFFFF) {
                if (((void**)self->sinks.data)[(size_t)idx0] == item)
                    foundIdx0 = idx0;
                if (++idx0 >= count0) {
                    if (foundIdx0 != 0xFFFFFFFF)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        slotBase = self;
    }
L17:
    BSTArray_push_back_69cc0(slotBase, &itemCopy);
L18:
    foundIdx2 = 0xFFFFFFFF;
    count2 = self->pendingUnregisters.size;
    idx2 = 0;
    if (count2) {
        while (foundIdx2 == 0xFFFFFFFF) {
            if (((void**)self->pendingUnregisters.data)[(size_t)idx2] == item)
                foundIdx2 = idx2;
            if (++idx2 >= count2) {
                if (foundIdx2 == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        moveCount = 1;
        if (count2 - foundIdx2 == 1)
            moveCount = count2 - foundIdx2 - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, foundIdx2, count2 - moveCount, moveCount, 8);
        --self->pendingUnregisters.size;
    }
}
