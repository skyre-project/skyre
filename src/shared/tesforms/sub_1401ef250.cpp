// name: ItemListPair::UpdateItemMembership  // src: GUESS (confidence: low) (takes a recursive lock, adds item to one of two pointer arrays, then removes it from a third array)
// Under the owner's recursive lock: add item to the list (or list+0x18) pointer array if absent, and remove it from the list+0x30 array.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

// Opaque_1401ee3e0_harvestedEvent: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401ee3e0_harvestedEvent;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned int BSTArray_PushBack8_eee70(void* self, void* p);  // 1401eee70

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

extern "C" void sub_1401ef250(BSTEventSource* list /* src: GUESS (low) */, Opaque_1401ee3e0_harvestedEvent* item /* src: GUESS (medium) */) {
    unsigned foundInHead /* src: GUESS (low) */;
    unsigned headCount /* src: GUESS (medium) */;
    unsigned headI /* src: GUESS (low) */;
    unsigned foundInTail /* src: GUESS (low) */;
    unsigned tailCount /* src: GUESS (medium) */;
    unsigned tailI /* src: GUESS (low) */;
    unsigned foundIdx /* src: GUESS (medium) */;
    unsigned count /* src: GUESS (medium) */;
    unsigned i /* src: GUESS (low) */;
    unsigned shiftCount /* src: GUESS (low) */;
    char* slot /* src: GUESS (low) */;
    if (!item)
        return;
    Opaque_1401ee3e0_harvestedEvent* itemPtr /* src: GUESS (medium) */ = item;
    LockRel lockGuard /* src: GUESS (medium) */;
    // Take the owner's recursive lock (list+0x48); released by LockRel's destructor.
    BSAutoLock_BSSpinLock_ctor(&lockGuard.g, &list->lock);
    if (list->notifying) {
        // Flag set: the head array is at list+0x18, count at list+0x28.
        slot = (char*)&list->pendingRegisters;
        foundInHead = 0xFFFFFFFF;
        headCount = list->pendingRegisters.size;
        headI = 0;
        if (headCount) {
            while (foundInHead == 0xFFFFFFFF) {
                if ((list->pendingRegisters.items)[headI] == item)
                    foundInHead = headI;
                if (++headI >= headCount) {
                    if (foundInHead != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        // Flag clear: the tail array is at list+0x0, count at list+0x10.
        foundInTail = 0xFFFFFFFF;
        tailCount = list->sinks.size;
        tailI = 0;
        if (tailCount) {
            while (foundInTail == 0xFFFFFFFF) {
                if ((list->sinks.items)[tailI] == item)
                    foundInTail = tailI;
                if (++tailI >= tailCount) {
                    if (foundInTail != 0xFFFFFFFF)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        slot = (char*)list;
    }
L17:
    // Item was not found in the selected array, so it is appended there.
    BSTArray_PushBack8_eee70(slot, &itemPtr);
L18:
    // Remove the item from the list+0x30 array if present.
    foundIdx = 0xFFFFFFFF;
    count = list->pendingUnregisters.size;
    i = 0;
    if (count) {
        while (foundIdx == 0xFFFFFFFF) {
            if ((list->pendingUnregisters.items)[i] == item)
                foundIdx = i;
            if (++i >= count) {
                if (foundIdx == 0xFFFFFFFF)
                    goto L27;
                break;
            }
        }
        {
            unsigned remaining /* src: GUESS (low) */ = count - foundIdx - 1;
            shiftCount = 1;
            if (remaining < 1u)
                shiftCount = remaining;
        }
        BSTArrayBase_MoveItems(&list->pendingUnregisters.size, list->pendingUnregisters.data, foundIdx, count - shiftCount, shiftCount, 8);
        --*(int*)&list->pendingUnregisters.size;
    }
L27:;
}
