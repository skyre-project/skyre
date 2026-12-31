// name: ObjectTracker::UpdateTrackingList  // src: GUESS (confidence: low) (lock at +0x48, two arrays at +0 and +0x18, removal array at +0x30)
// sub_140ceb960 -- under the object's recursive spin lock (+0x48): make sure `item` is present
// in the active tracking array (array at +0x18 when byte +0x50 is set, else the one at +0),
// appending it if missing; then remove it from the array at +0x30 (swap-tail removal of one
// element via sub_140ce0980) if found.  Arrays are {T** data; ...; unsigned size @ +0x10}.
#include "types/BSTEventSource.h"
#include <intrin.h>
#include <windows.h>

// Opaque_140ceb960_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ceb960_item;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0: BSAutoLock<BSSpinLock>::BSAutoLock; acquire -> guard holds lock ptr
extern "C" void BSTArray_push_back_eb670(void* arr, void** item);  // 140ceb670: BSTArray_Push; append
extern "C" void BSTArrayBase_MoveItems(void* arr, void* data, int idx, int a, int n, int esz);  // 140ce0980: ArrayBase::MoveElements

namespace {
struct LockGuard {
    volatile unsigned* lk;  // src: GUESS (medium)
    LockGuard(void* lock) : lk(0) { BSAutoLock_BSSpinLock_ctor(&lk, lock); }
    ~LockGuard() {
        volatile unsigned* l = lk;  // src: GUESS (medium)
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

extern "C" void sub_140ceb960(BSTEventSource* self, Opaque_140ceb960_item* item /* src: GUESS (medium) */) {
    if (!item) return;
    Opaque_140ceb960_item* item_slot = item;  // src: GUESS (medium)  -- copy so its address can be passed to append
    LockGuard g(((char*)&self->lock));  // src: GUESS (medium)
    BSTEventSource* arr;  // src: GUESS (medium)  -- selected tracking array
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium)  -- index of item, -1 when not found
    unsigned n, i = 0;  // src: GUESS (medium)  -- n: element count, i: scan index
    if (self->notifying) {
        arr = (BSTEventSource*)&self->pendingRegisters;
        n = self->pendingRegisters.size;
        if (!n) goto append;
    } else {
        arr = self;
        n = self->sinks.size;
        if (!n) goto append;
    }
    while (idx == 0xFFFFFFFFu) {
        if (((void**)arr->sinks.items)[i] == item) idx = i;
        if (++i >= n) {
            if (idx != 0xFFFFFFFFu) goto found;
            goto append;
        }
    }
    goto found;
append:
    BSTArray_push_back_eb670(arr, (void**)&item_slot);
found: {
    int j = -1;  // src: GUESS (medium)  -- index of item in the removal array
    unsigned m = self->pendingUnregisters.size;  // src: GUESS (medium)  -- removal array count
    unsigned k = 0;  // src: GUESS (medium)  -- scan index
    if (m) {
        while (j == -1) {
            if (((void**)self->pendingUnregisters.items)[k] == item) j = k;
            if (++k >= m) {
                if (j == -1) return;
                break;
            }
        }
        unsigned c = m - (unsigned)j - 1;  // src: GUESS (low)  -- number of elements after j, capped at 1
        if (c > 1) c = 1;
        BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, j, m - c, c, 8);
        --self->pendingUnregisters.size;
    }
}
}
