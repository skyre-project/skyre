// name: AIListenerSet::RemoveListener  // src: GUESS (confidence: low) (locks at +0x48, removes listener from active list or defers to pending-remove list, then erases from)
// sub_1407c38a0: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1407c38a0 -- listener-set remove: under the recursive lock at +0x48, erase `listener` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_1407c32d0); then drop it from the pending-add list (+0x18).
#include "types/BSTEventSink.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1407c38a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c38a0_self {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdds[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemoves[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char isIterating;                         // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407c38a0_self) == 0x51, "Struct_1407c38a0_self layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" unsigned int BSTArray_BSTEventSink_Trespass_Event_BSTArrayHeapAllocator_Add(void*, void*);  // 1407c32d0
extern "C" void BSTArray_RemoveFast_c3840(void*, int, unsigned int);  // 1407c3840
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;
    LockGuard(void* lock) { BSAutoLock_BSSpinLock_ctor(&p, lock); }
    ~LockGuard() {
        if (p) {
            _mm_lfence();
            if (p[0] == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&p[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&p[1]);
                }
            }
        }
    }
};
struct Arr {
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
// linear search; returns index of v in a, or 0xFFFFFFFF if absent
__forceinline unsigned Find(Arr* a /* src: GUESS (medium) */, void* v /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (low)
    unsigned n = a->size;  // src: GUESS (low)
    unsigned i = 0;  // src: GUESS (low)
    if (n) {
        do {
            if (idx != 0xFFFFFFFFu) break;
            if (a->data[i] == v) idx = i;
            i++;
        } while (i < n);
    }
    return idx;
}
// removes the element at idx by shifting the tail down
__forceinline void EraseOne(Arr* c /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */) {
    unsigned size = c->size;  // src: GUESS (low)
    unsigned n = size - idx - 1;  // src: GUESS (low)
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_1407c38a0(Struct_1407c38a0_self* self, BSTEventSink* listener /* src: GUESS (medium) */) {
    if (!listener) return;
    LockGuard g((char*)&self->lock);  // src: GUESS (medium)
    if (self->isIterating) {
        // iterating: defer removal to the pending-remove list
        Arr* pendingRemove = (Arr*)&self->pendingRemoves;  // src: GUESS (medium)
        if (Find(pendingRemove, listener) == 0xFFFFFFFFu) BSTArray_BSTEventSink_Trespass_Event_BSTArrayHeapAllocator_Add(pendingRemove, &listener);
    } else {
        unsigned idx = Find((Arr*)self, listener);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu) BSTArray_RemoveFast_c3840(self, idx, 1);
    }
    // drop any pending-add entry for this listener
    Arr* pendingAdd = (Arr*)&self->pendingAdds;  // src: GUESS (medium)
    unsigned idx = Find(pendingAdd, listener);  // src: GUESS (medium)
    if (idx != 0xFFFFFFFFu) EraseOne(pendingAdd, idx);
}
