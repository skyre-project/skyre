// name: ItemSet::MoveToActive  // src: GUESS (confidence: low) (under lock at +0x48, adds item to one array if absent, then removes it from the +0x30 array via memm)
// sub_1406c7770: under the recursive lock at a1+0x48, add a2 to the primary array if absent (callee), then remove it from the a1+0x30 array (memmove helper).
#include "types/_nested.h"
#include "types/MiscStatIncrementer.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" long long BSTArray_Add_c7390(void* self, void* v);  // 1406c7390

namespace {
struct LockGuard {
    void* p;
    LockGuard(volatile unsigned long* lk) { BSAutoLock_BSSpinLock_ctor(&p, (void*)lk); }
    ~LockGuard() {
        void* r = p;
        if (r) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)r)->owningThread == (long)GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)r)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)r)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)r)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)r)->lockCount);
                }
            }
        }
    }
};
}

extern "C" void sub_1406c7770(BSTEventSource* self /* src: GUESS (medium) */, long long item /* src: GUESS (medium) */) {
    unsigned primaryMatch;  // src: GUESS (medium) — index of item in +0x18 array, or -1
    unsigned primaryCount;  // src: GUESS (medium) — count at +0x28
    unsigned primaryScan;  // src: GUESS (medium) — loop index
    unsigned fallbackMatch;  // src: GUESS (medium) — index of item in +0x00 array, or -1
    unsigned fallbackCount;  // src: GUESS (medium) — count at +0x10
    unsigned fallbackScan;  // src: GUESS (medium) — loop index
    unsigned tailMatch;  // src: GUESS (medium) — index of item in +0x30 array, or -1
    unsigned tailCount;  // src: GUESS (medium) — count at +0x40
    unsigned tailScan;  // src: GUESS (medium) — loop index
    unsigned shiftCount;  // src: GUESS (medium) — elements to shift down over removed slot
    BSTEventSource* arraySlot;  // src: GUESS (medium) — array header chosen for the append
    if (!item)
        return;
    MiscStatIncrementer* itemValue = (MiscStatIncrementer*)item;  // src: GUESS (medium) — passed by address to sub_1406c7390
    // Hold the recursive lock across the whole search-and-edit.
    LockGuard g((volatile unsigned long*)&self->lock);
    if (self->notifying) {
        arraySlot = (BSTEventSource*)&self->pendingRegisters;
        primaryMatch = 0xFFFFFFFF;
        primaryCount = self->pendingRegisters.size;
        primaryScan = 0;
        if (primaryCount) {
            while (primaryMatch == 0xFFFFFFFF) {
                if (*(long long*)((long long*)arraySlot->sinks.data + primaryScan) == item)
                    primaryMatch = primaryScan;
                if (++primaryScan >= primaryCount) {
                    if (primaryMatch != 0xFFFFFFFF)
                        goto L18;
                    goto L17;
                }
            }
            goto L18;
        }
    } else {
        fallbackMatch = 0xFFFFFFFF;
        fallbackCount = self->sinks.size;
        fallbackScan = 0;
        if (fallbackCount) {
            while (fallbackMatch == 0xFFFFFFFF) {
                if (*(long long*)((long long*)self->sinks.data + fallbackScan) == item)
                    fallbackMatch = fallbackScan;
                if (++fallbackScan >= fallbackCount) {
                    if (fallbackMatch != 0xFFFFFFFF)
                        goto L18;
                    goto L16;
                }
            }
            goto L18;
        }
    L16:
        arraySlot = self;
    }
L17:
    // Item was absent from the chosen array, so append it.
    BSTArray_Add_c7390(arraySlot, &itemValue);
L18:
    // Remove the item from the +0x30 array if it is present.
    tailMatch = 0xFFFFFFFF;
    tailCount = self->pendingUnregisters.size;
    tailScan = 0;
    if (tailCount) {
        while (tailMatch == 0xFFFFFFFF) {
            if (*(long long*)((long long*)self->pendingUnregisters.data + tailScan) == item)
                tailMatch = tailScan;
            if (++tailScan >= tailCount) {
                if (tailMatch == 0xFFFFFFFF)
                    return;
                break;
            }
        }
        shiftCount = 1;
        if (tailCount - tailMatch - 1 < shiftCount)
            shiftCount = tailCount - tailMatch - 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, tailMatch, tailCount - shiftCount, shiftCount, 8);
        --self->pendingUnregisters.size;
    }
}
