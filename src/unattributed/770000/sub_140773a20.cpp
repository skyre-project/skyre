// name: BSTEventSource::RemoveEventSink  // src: GUESS (confidence: medium) (locks self+0x48, defers removal while iterating +0x50, erases from listener list, drops pending-add )
// sub_140773a20: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140773a20 -- listener-set remove: under the recursive lock at +0x48, erase `p` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_1407698d0); then drop it from the pending-add list (+0x18).
#include "types/BSTEventSink.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140773a20_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSTEventSource (confidence: medium), field names from there)
struct Struct_140773a20_self {
    unsigned char _pad_0[0x18];
    unsigned char pendingRegisters[0x18];          // 18  src: SHAPE (embedded object: address only)
    unsigned char pendingUnregisters[0x18];          // 30  src: SHAPE (embedded object: address only)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only)
    char notifying;                         // 50
};
static_assert(sizeof(Struct_140773a20_self) == 0x51, "Struct_140773a20_self layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" long long BSTArray_push_back_698d0(void*, void*);  // 1407698d0
extern "C" void BSTArrayBase_RemoveRange_72500(void*, unsigned, unsigned);  // 140772500
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;
    LockGuard(void* lock /* src: GUESS (medium) */) { BSAutoLock_BSSpinLock_ctor(&p, lock); }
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
__forceinline unsigned Find(Arr* a /* src: GUESS (medium) */, void* v /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium) -- found index, -1 if absent
    unsigned n = a->size;  // src: GUESS (medium) -- element count
    unsigned i = 0;  // src: GUESS (medium) -- loop index
    if (n) {
        do {
            if (idx != 0xFFFFFFFFu) break;
            if (a->data[i] == v) idx = i;
            i++;
        } while (i < n);
    }
    return idx;
}
__forceinline void EraseOne(Arr* c /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */) {
    unsigned size = c->size;  // src: GUESS (medium) -- element count before erase
    unsigned n = size - idx - 1;  // src: GUESS (medium) -- elements after idx
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_140773a20(Struct_140773a20_self* self, BSTEventSink* listener /* src: GUESS (medium) */) {
    if (!listener) return;
    LockGuard g((char*)&self->lock);  // src: GUESS (low) -- scoped lock guard
    if (self->notifying) {
        Arr* pendingRemove = (Arr*)&self->pendingUnregisters;  // src: GUESS (medium) -- +0x30 list queued while iterating
        if (Find(pendingRemove, listener) == 0xFFFFFFFFu) BSTArray_push_back_698d0(pendingRemove, &listener);
    } else {
        unsigned idx = Find((Arr*)self, listener);  // src: GUESS (medium) -- index in active list
        if (idx != 0xFFFFFFFFu) BSTArrayBase_RemoveRange_72500(self, idx, 1);
    }
    Arr* pendingAdd = (Arr*)&self->pendingRegisters;  // src: GUESS (medium) -- +0x18 pending-add list
    unsigned idx = Find(pendingAdd, listener);  // src: GUESS (medium) -- index in pending-add list
    if (idx != 0xFFFFFFFFu) EraseOne(pendingAdd, idx);
}
