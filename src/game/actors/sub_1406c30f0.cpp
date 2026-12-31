// name: BSTEventSource::RemoveEventSink  // src: GUESS (confidence: medium) (recursive lock guard, deferred removal while iterating, pending-add cleanup; listener-set remove pat)
// sub_1406c30f0: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1406c30f0 -- listener-set remove: under the recursive lock at +0x48, erase `p` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_1406bc960); then drop it from the pending-add list (+0x18).
#include "types/BSTEventSink.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1406c30f0_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSTEventSource (confidence: medium), field names from there)
struct Struct_1406c30f0_self {
    unsigned char _pad_0[0x18];
    unsigned char pendingRegisters[0x18];          // 18  src: SHAPE (embedded object: address only)
    unsigned char pendingUnregisters[0x18];          // 30  src: SHAPE (embedded object: address only)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only)
    char notifying;                         // 50
};
static_assert(sizeof(Struct_1406c30f0_self) == 0x51, "Struct_1406c30f0_self layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" unsigned int BSTArray_push_back_bc960(void*, void*);  // 1406bc960
extern "C" void BSTArrayBase_RemoveRange_c26a0(void*, int, unsigned int);  // 1406c26a0
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
// BSAutoLock<BSSpinLock>-style recursive lock guard
struct LockGuard {
    unsigned* p;
    LockGuard(void* lock /* src: GUESS (high) */) { BSAutoLock_BSSpinLock_ctor(&p, lock); }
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
// linear search; returns index of v or 0xFFFFFFFF
__forceinline unsigned Find(Arr* a /* src: GUESS (medium) */, void* v /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned n = a->size;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    if (n) {
        do {
            if (idx != 0xFFFFFFFFu) break;
            if (a->data[i] == v) idx = i;
            i++;
        } while (i < n);
    }
    return idx;
}
// erase element at idx by shifting the tail down
__forceinline void EraseOne(Arr* c /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */) {
    unsigned size = c->size;  // src: GUESS (medium)
    unsigned n = size - idx - 1;  // src: GUESS (medium)
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_1406c30f0(Struct_1406c30f0_self* self, BSTEventSink* listener /* src: GUESS (medium) */) {
    if (!listener) return;
    LockGuard guard((char*)&self->lock);  // src: GUESS (low)
    if (self->notifying) {
        // list is being iterated: defer removal to the pending-remove list
        Arr* pendingRemove = (Arr*)&self->pendingUnregisters;  // src: GUESS (medium)
        if (Find(pendingRemove, listener) == 0xFFFFFFFFu) BSTArray_push_back_bc960(pendingRemove, &listener);
    } else {
        unsigned idx = Find((Arr*)self, listener);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu) BSTArrayBase_RemoveRange_c26a0(self, idx, 1);
    }
    // also drop any pending add for this listener
    Arr* pendingAdd = (Arr*)&self->pendingRegisters;  // src: GUESS (medium)
    unsigned idx = Find(pendingAdd, listener);  // src: GUESS (medium)
    if (idx != 0xFFFFFFFFu) EraseOne(pendingAdd, idx);
}
