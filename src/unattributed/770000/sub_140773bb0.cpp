// name: ListenerSet::RemoveListener  // src: GUESS (confidence: medium) (listener-set remove with pending-remove queue)
// sub_140773bb0: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140773bb0 -- listener-set remove: under the recursive lock at +0x48, erase `p` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_140769940); then drop it from the pending-add list (+0x18).
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140773bb0_self: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of ListenerSet, field names from there)
struct Struct_140773bb0_self {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdd[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemove[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char isNotifying;                         // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140773bb0_self) == 0x51, "Struct_140773bb0_self layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" unsigned int BSTArray_push_back_69940(void*, void*);  // 140769940
extern "C" void ListenerSet_RemoveRange_72560(void*, unsigned, unsigned);  // 140772560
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
// Linear search; returns index of v in a, or 0xFFFFFFFF if absent.
__forceinline unsigned Find(Arr* a /* src: GUESS (high) */, void* v /* src: GUESS (high) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (high) (not-found sentinel)
    unsigned n = a->size;  // src: GUESS (high) (element count)
    unsigned i = 0;  // src: GUESS (high) (loop index)
    if (n) {
        do {
            if (idx != 0xFFFFFFFFu) break;
            if (a->data[i] == v) idx = i;
            i++;
        } while (i < n);
    }
    return idx;
}
// Erase the element at idx by shifting the tail down one slot.
__forceinline void EraseOne(Arr* c /* src: GUESS (high) */, unsigned idx /* src: GUESS (high) */) {
    unsigned size = c->size;  // src: GUESS (high) (element count before erase)
    unsigned n = size - idx - 1;  // src: GUESS (medium) (tail length)
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_140773bb0(Struct_140773bb0_self* self, Actor* listener /* src: GUESS (medium) */) {
    if (!listener) return;
    LockGuard g((char*)&self->lock);  // src: GUESS (high) (scope guard for the lock)
    if (self->isNotifying) {
        Arr* pendingRemove = (Arr*)&self->pendingRemove;  // src: GUESS (medium) (queued while iterating)
        if (Find(pendingRemove, listener) == 0xFFFFFFFFu) BSTArray_push_back_69940(pendingRemove, &listener);
    } else {
        unsigned idx = Find((Arr*)self, listener);  // src: GUESS (high) (found index in active list)
        if (idx != 0xFFFFFFFFu) ListenerSet_RemoveRange_72560(self, idx, 1);
    }
    Arr* pendingAdd = (Arr*)&self->pendingAdd;  // src: GUESS (medium) (drop from pending-add list)
    unsigned idx = Find(pendingAdd, listener);  // src: GUESS (high) (found index in pending-add list)
    if (idx != 0xFFFFFFFFu) EraseOne(pendingAdd, idx);
}
