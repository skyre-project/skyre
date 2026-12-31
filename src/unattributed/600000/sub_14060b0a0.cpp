// name: UpdateKeyLists  // src: GUESS (confidence: low) (locks self+0x48, adds key to one of two arrays if absent, then removes it from the +0x30 array)
// sub_14060b0a0: search arrays at +0x18/+0x28 or +0x00/+0x10, compact array at +0x30/+0x40, release lock guard
#include "types/_nested.h"
#include "types/InstalledContent.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0: BSAutoLock<BSSpinLock>::BSAutoLock
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980: ArrayBase::MoveElements
extern "C" void BSTArray_push_back_0af70(void* self, unsigned long long* item);  // 14060af70: BSTArray_PushQword

namespace {
struct Guard {
    void* p;
    __forceinline ~Guard() {
        if (!p) return;
        _mm_lfence();
        if (((volatile clib::BSSpinLock*)p)->owningThread == GetCurrentThreadId()) {
            if (*(volatile unsigned*)&((clib::BSSpinLock*)p)->lockCount == 1) {
                ((volatile clib::BSSpinLock*)p)->owningThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)p)->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)p)->lockCount);
            }
        }
    }
};
}

// Looks up key in one of two arrays (selected by flag at +0x50); if absent, appends it, then removes key from the +0x30 array.
extern "C" void sub_14060b0a0(BSTEventSource* self /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */) {
    if (!key)
        return;
    Guard g;
    InstalledContent* item = (InstalledContent*)key;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor(&g.p, &self->lock);

    unsigned foundIdx0;  // src: GUESS (low)
    unsigned foundIdx1;  // src: GUESS (low)
    unsigned foundIdx2;  // src: GUESS (low)
    unsigned count0;  // src: GUESS (low)
    unsigned count1;  // src: GUESS (low)
    unsigned count2;  // src: GUESS (low)
    unsigned idx0;  // src: GUESS (low)
    unsigned idx1;  // src: GUESS (low)
    unsigned idx2;  // src: GUESS (low)
    BSTEventSource* keyArr;  // src: GUESS (medium)  // array that receives key if it is absent
    if (self->notifying) {
        keyArr = (BSTEventSource*)&self->pendingRegisters;
        foundIdx1 = 0xFFFFFFFF;
        count1 = self->pendingRegisters.size;
        idx1 = 0;
        if (count1) {
            while (foundIdx1 == 0xFFFFFFFF) {
                if (((unsigned long long*)keyArr->sinks.data)[idx1] == key)
                    foundIdx1 = idx1;
                if (++idx1 >= count1) {
                    if (foundIdx1 != 0xFFFFFFFF)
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
                if (((unsigned long long*)self->sinks.data)[idx0] == key)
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
        keyArr = self;
    }
L17:
    BSTArray_push_back_0af70(keyArr, (unsigned long long*)&item);
L18:
    // Remove key from the +0x30 array: shift the tail down over its slot.
    foundIdx2 = 0xFFFFFFFF;
    count2 = self->pendingUnregisters.size;
    idx2 = 0;
    if (count2) {
        while (foundIdx2 == 0xFFFFFFFF) {
            if (((unsigned long long*)self->pendingUnregisters.data)[idx2] == key)
                foundIdx2 = idx2;
            if (++idx2 >= count2) {
                if (foundIdx2 == 0xFFFFFFFF)
                    goto L27;
                break;
            }
        }
        {
            unsigned remaining = count2 - foundIdx2 - 1;  // src: GUESS (low)
            int moveCount = 1;  // src: GUESS (low)
            if (remaining < 1)
                moveCount = remaining;
            BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, foundIdx2, count2 - moveCount, moveCount, 8);
        }
        --self->pendingUnregisters.size;
    }
L27:;
}
