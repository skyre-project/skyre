// name: MoveItemToActiveList  // src: GUESS (confidence: low) (takes owner lock, adds item to one array if absent, then removes it from the +0x30 array)
// Under the owner's recursive lock: add a2 to the a1 (or a1+0x18) pointer array if absent, and remove it from the a1+0x30 array.
#include "types/_nested.h"
#include "types/MiscStatIncrementer.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned int BSTArray_push_back_9cd80(void* self, void* p);  // 14029cd80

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

extern "C" void sub_14029d390(BSTEventSource* owner /* src: GUESS (medium) */, MiscStatIncrementer* item /* src: GUESS (medium) */) {
    unsigned idx18;  // src: GUESS (medium) index of item in the +0x18 array
    unsigned count18;  // src: GUESS (medium) count at +0x28
    unsigned scan18;  // src: GUESS (low) loop index
    unsigned idx10;  // src: GUESS (medium) index of item in the +0x00 array
    unsigned count10;  // src: GUESS (medium) count at +0x10
    unsigned scan10;  // src: GUESS (low) loop index
    unsigned idx30;  // src: GUESS (medium) index of item in the +0x30 array
    unsigned count30;  // src: GUESS (medium) count at +0x40
    unsigned scan30;  // src: GUESS (low) loop index
    unsigned shift;  // src: GUESS (low) number of elements to move
    char* self;
    if (!item)
        return;
    MiscStatIncrementer* itemCopy = item;  // src: GUESS (medium) local copy passed by address
    LockRel ownerLock;  // src: GUESS (medium) RAII release of the owner lock
    // Acquire the owner's recursive lock (guarded by owner+0x48); released by ownerLock's destructor.
    BSAutoLock_BSSpinLock_ctor(&ownerLock.g, &owner->lock);
    if (owner->notifying) {
        self = (char*)&owner->pendingRegisters;
        idx18 = 0xFFFFFFFF;
        count18 = owner->pendingRegisters.size;
        scan18 = 0;
        if (count18) {
            while (idx18 == 0xFFFFFFFF) {
                if ((owner->pendingRegisters.items)[scan18] == item)
                    idx18 = scan18;
                if (++scan18 >= count18) {
                    if (idx18 != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        idx10 = 0xFFFFFFFF;
        count10 = owner->sinks.size;
        scan10 = 0;
        if (count10) {
            while (idx10 == 0xFFFFFFFF) {
                if ((owner->sinks.items)[scan10] == item)
                    idx10 = scan10;
                if (++scan10 >= count10) {
                    if (idx10 != 0xFFFFFFFF)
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
    // Item not present in the add-target array: append it.
    BSTArray_push_back_9cd80(self, &itemCopy);
L18:
    // Remove the item from the +0x30 array if it is there, shifting the tail down by one.
    idx30 = 0xFFFFFFFF;
    count30 = owner->pendingUnregisters.size;
    scan30 = 0;
    if (count30) {
        while (idx30 == 0xFFFFFFFF) {
            if ((owner->pendingUnregisters.items)[scan30] == item)
                idx30 = scan30;
            if (++scan30 >= count30) {
                if (idx30 == 0xFFFFFFFF)
                    goto L27;
                break;
            }
        }
        {
            unsigned t = count30 - idx30 - 1;
            shift = 1;
            if (t < 1u)
                shift = t;
        }
        BSTArrayBase_MoveItems(&owner->pendingUnregisters.size, owner->pendingUnregisters.data, idx30, count30 - shift, shift, 8);
        --*(int*)&owner->pendingUnregisters.size;
    }
L27:;
}
