// name: LockedList::RemovePointer  // src: GUESS (confidence: medium) (lock-guarded removal of a pointer from two arrays)
// sub_14073bb60: lock-guarded removal of pointer a2 from the array at a1 (or the one at a1+0x18 when the flag at +0x50 is set),
// then from the pointer array at a1+0x30; the guard on a1+0x48 is released on exit.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

// Opaque_14073bb60_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073bb60_item;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArray_push_back_3b290(void* array, void** value);  // 14073b290
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

namespace {
struct LockGuard {
    void* owner;  // src: GUESS (low)
    __forceinline LockGuard(char* list /* src: GUESS (medium) */) {
        BSAutoLock_BSSpinLock_ctor(&owner, list + 0x48);
    }
    __forceinline ~LockGuard() {
        void* lockRec = owner;  // src: GUESS (medium)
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

extern "C" void sub_14073bb60(BSTEventSource* list /* src: GUESS (medium) */, Opaque_14073bb60_item* item /* src: GUESS (medium) */) {
    unsigned int foundIdx1;  // src: GUESS (medium)
    unsigned int count1;  // src: GUESS (medium)
    unsigned int i;  // src: GUESS (medium)
    unsigned int foundIdx0;  // src: GUESS (medium)
    unsigned int count0;  // src: GUESS (medium)
    unsigned int j;  // src: GUESS (medium)
    unsigned int foundIdxB;  // src: GUESS (medium)
    unsigned int countB;  // src: GUESS (medium)
    unsigned int k;  // src: GUESS (medium)
    int moveCount;  // src: GUESS (medium)
    BSTEventSource* target;  // src: GUESS (low)
    if (!item)
        return;
    Opaque_14073bb60_item* itemCopy = item;  // src: GUESS (medium)
    LockGuard g(((char*)list));  // src: GUESS (low)
    if (list->notifying) {
        target = (BSTEventSource*)&list->pendingRegisters;
        foundIdx1 = 0xFFFFFFFF;
        count1 = list->pendingRegisters.size;
        i = 0;
        if (count1) {
            while (foundIdx1 == 0xFFFFFFFF) {
                if (((void**)target->sinks.data)[(size_t)i] == item)
                    foundIdx1 = i;
                if (++i >= count1) {
                    if (foundIdx1 != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        foundIdx0 = 0xFFFFFFFF;
        count0 = list->sinks.size;
        j = 0;
        if (count0) {
            while (foundIdx0 == 0xFFFFFFFF) {
                if (((void**)list->sinks.data)[(size_t)j] == item)
                    foundIdx0 = j;
                if (++j >= count0) {
                    if (foundIdx0 != 0xFFFFFFFF)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        target = list;
    }
L17:
    BSTArray_push_back_3b290(target, (void**)&itemCopy);
L18:
    foundIdxB = 0xFFFFFFFF;
    countB = list->pendingUnregisters.size;
    k = 0;
    if (countB) {
        while (foundIdxB == 0xFFFFFFFF) {
            if (((void**)list->pendingUnregisters.data)[(size_t)k] == item)
                foundIdxB = k;
            if (++k >= countB) {
                if (foundIdxB == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        moveCount = 1;
        if (countB - foundIdxB == 1)
            moveCount = countB - foundIdxB - 1;
        BSTArrayBase_MoveItems(&list->pendingUnregisters.size, list->pendingUnregisters.data, foundIdxB, countB - moveCount, moveCount, 8);
        --list->pendingUnregisters.size;
    }
}
