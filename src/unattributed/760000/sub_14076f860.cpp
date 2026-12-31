// name: ReconcileEntryLists  // src: GUESS (confidence: low) (under owner lock, adds entry to the +0x00/+0x18 array if absent, then removes it from the +0x30 arra)
// Under the owner's recursive lock: add a2 to the a1 (or a1+0x18) pointer array if absent, and remove it from the a1+0x30 array.
#include "types/_nested.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned int BSTArray_push_back_696a0(void* self, void* p);  // 1407696a0

namespace {
struct LockRel {
    void** g;  // src: GUESS (low) guard slot that holds the owner thread id and recursion count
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

extern "C" void sub_14076f860(BSTEventSource* owner /* src: GUESS (medium) */, void* entry /* src: GUESS (medium) */) {
    unsigned idx18;  // src: GUESS (medium) index of entry in the +0x18 array, -1 if absent
    unsigned count28;  // src: GUESS (medium) element count at +0x28
    unsigned scan18;  // src: GUESS (low) loop index over the +0x18 array
    unsigned idx00;  // src: GUESS (medium) index of entry in the +0x00 array, -1 if absent
    unsigned count10;  // src: GUESS (medium) element count at +0x10
    unsigned scan00;  // src: GUESS (low) loop index over the +0x00 array
    unsigned idx30;  // src: GUESS (medium) index of entry in the +0x30 array, -1 if absent
    unsigned count40;  // src: GUESS (medium) element count at +0x40
    unsigned scan30;  // src: GUESS (low) loop index over the +0x30 array
    unsigned tailCount;  // src: GUESS (low) number of elements after the removed one
    char* self;  // src: GUESS (medium) array holder that receives the add
    if (!entry)
        return;
    void* entryPtr = entry;  // src: GUESS (low) by-address copy passed to the add helper
    LockRel r;  // src: GUESS (medium) scope guard that releases the owner lock on exit
    // Owner lock is held for the whole mutation.
    BSAutoLock_BSSpinLock_ctor(&r.g, &owner->lock);
    if (owner->notifying) {
        self = (char*)&owner->pendingRegisters;
        idx18 = 0xFFFFFFFF;
        count28 = owner->pendingRegisters.size;
        scan18 = 0;
        if (count28) {
            while (idx18 == 0xFFFFFFFF) {
                if ((owner->pendingRegisters.items)[scan18] == entry)
                    idx18 = scan18;
                if (++scan18 >= count28) {
                    if (idx18 != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        idx00 = 0xFFFFFFFF;
        count10 = owner->sinks.size;
        scan00 = 0;
        if (count10) {
            while (idx00 == 0xFFFFFFFF) {
                if ((owner->sinks.items)[scan00] == entry)
                    idx00 = scan00;
                if (++scan00 >= count10) {
                    if (idx00 != 0xFFFFFFFF)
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
    BSTArray_push_back_696a0(self, &entryPtr);
L18:
    idx30 = 0xFFFFFFFF;
    count40 = owner->pendingUnregisters.size;
    scan30 = 0;
    if (count40) {
        while (idx30 == 0xFFFFFFFF) {
            if ((owner->pendingUnregisters.items)[scan30] == entry)
                idx30 = scan30;
            if (++scan30 >= count40) {
                if (idx30 == 0xFFFFFFFF)
                    goto L27;
                break;
            }
        }
        {
            unsigned t = count40 - idx30 - 1;  // src: GUESS (low) elements after the removed index
            tailCount = 1;
            if (t < 1u)
                tailCount = t;
        }
        BSTArrayBase_MoveItems(&owner->pendingUnregisters.size, owner->pendingUnregisters.data, idx30, count40 - tailCount, tailCount, 8);
        --*(int*)&owner->pendingUnregisters.size;
    }
L27:;
}
