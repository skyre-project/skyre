// name: ObjectTracker::UpdateTrackingListSecondary  // src: GUESS (confidence: low) (sibling of UpdateTrackingList under same spin lock; swaps array roles, adds or removes item, then re)
// sub_140cebb40 -- sibling of sub_140ceb960 with the array roles swapped: under the object's
// recursive spin lock (+0x48): when byte +0x50 is set, make sure `item` is in the array at +0x30
// (append if missing); otherwise, if it is in the array at +0, remove it through sub_140cebae0.
// Then remove it from the array at +0x18 (swap-tail removal of one element via sub_140ce0980).
#include "types/BSTEventSource.h"
#include <intrin.h>
#include <windows.h>

// Opaque_140cebb40_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cebb40_item;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArray_push_back_eb670(void* arr, void** item);  // 140ceb670
extern "C" void BSTArray_T_Erase(void* self, unsigned idx, unsigned n);  // 140cebae0
extern "C" void BSTArrayBase_MoveItems(void* arr, void* data, int idx, int a, int n, int esz);  // 140ce0980

namespace {
struct LockGuard {
    volatile unsigned* lk;
    LockGuard(void* lock) : lk(0) { BSAutoLock_BSSpinLock_ctor(&lk, lock); }
    ~LockGuard() {
        volatile unsigned* l = lk;
        if (l) {
            _mm_lfence();
            if (*l == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    *l = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(l + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(l + 1));
                }
            }
        }
    }
};
}

extern "C" void sub_140cebb40(BSTEventSource* self /* src: GUESS (medium) */, Opaque_140cebb40_item* item /* src: GUESS (medium) */) {
    if (!item) return;
    Opaque_140cebb40_item* item_slot = item;  // src: GUESS (medium) -- stable address of item for the append call
    LockGuard spin_guard(((char*)&self->lock));  // src: GUESS (high) -- RAII release of the recursive spin lock
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (high) -- sentinel "not found"
    unsigned n;  // src: GUESS (medium) -- element count of the active array
    unsigned i = 0;  // src: GUESS (medium) -- scan index
    if (self->notifying) {
        char* arr = (char*)&self->pendingUnregisters;  // src: GUESS (medium) -- array used in append mode
        n = self->pendingUnregisters.size;
        if (n) {
            while (idx == 0xFFFFFFFFu) {
                if (((void**)*(void***)arr)[i] == item) idx = i;
                if (++i >= n) {
                    if (idx != 0xFFFFFFFFu) break;
                    goto append;
                }
            }
        } else {
        append:
            // item not present in the array: append it
            BSTArray_push_back_eb670(arr, (void**)&item_slot);
        }
    } else {
        n = self->sinks.size;
        if (n) {
            while (idx == 0xFFFFFFFFu) {
                if (((void**)self->sinks.items)[i] == item) idx = i;
                if (++i >= n) {
                    if (idx == 0xFFFFFFFFu) goto stage2;
                    break;
                }
            }
            // remove the located item from the array at +0
            BSTArray_T_Erase(self, idx, 1);
        }
    }
stage2: {
    int j = -1;  // src: GUESS (medium) -- index of item in the +0x18 array, -1 if absent
    unsigned m = self->pendingRegisters.size;  // src: GUESS (medium) -- element count of the +0x18 array
    unsigned k = 0;  // src: GUESS (medium) -- scan index
    if (m) {
        while (j == -1) {
            if (((void**)self->pendingRegisters.items)[k] == item) j = k;
            if (++k >= m) {
                if (j == -1) return;
                break;
            }
        }
        unsigned c = m - (unsigned)j - 1;  // src: GUESS (low) -- number of tail elements to shift
        if (c > 1) c = 1;
        BSTArrayBase_MoveItems(&self->pendingRegisters.size, self->pendingRegisters.data, j, m - c, c, 8);
        --self->pendingRegisters.size;
    }
}
}
