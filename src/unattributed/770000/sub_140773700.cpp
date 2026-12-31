// name: BSTEventSource::RemoveListener  // src: GUESS (confidence: medium) (recursive lock at +0x48, defers removal when iterating flag set, pending add/remove lists, classic e)
// sub_140773700: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140773700 -- listener-set remove: under the recursive lock at +0x48, erase `p` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_1407697f0); then drop it from the pending-add list (+0x18).
#include "types/BSTEventSink.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140773700_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSTEventSource (confidence: medium), field names from there)
struct Struct_140773700_self {
    unsigned char _pad_0[0x18];
    unsigned char pendingRegisters[0x18];          // 18  src: SHAPE (embedded object: address only)
    unsigned char pendingUnregisters[0x18];          // 30  src: SHAPE (embedded object: address only)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only)
    char notifying;                         // 50
};
static_assert(sizeof(Struct_140773700_self) == 0x51, "Struct_140773700_self layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" unsigned int BSTArray_push_back_697f0(void*, void*);  // 1407697f0
extern "C" void BSTArrayBase_RemoveRange_72440(void*, unsigned, unsigned);  // 140772440
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (medium) lock owner/count words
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
    void** data;  // src: GUESS (high) element storage
    unsigned cap;  // src: GUESS (medium) capacity
    unsigned pad;  // src: GUESS (low) unknown field
    unsigned size;  // src: GUESS (high) element count
};
__forceinline unsigned Find(Arr* a /* src: GUESS (high) */, void* v /* src: GUESS (high) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (high) not-found sentinel
    unsigned n = a->size;  // src: GUESS (high)
    unsigned i = 0;  // src: GUESS (high)
    if (n) {
        do {
            if (idx != 0xFFFFFFFFu) break;
            if (a->data[i] == v) idx = i;
            i++;
        } while (i < n);
    }
    return idx;
}
__forceinline void EraseOne(Arr* c /* src: GUESS (high) */, unsigned idx /* src: GUESS (high) */) {
    unsigned size = c->size;  // src: GUESS (high)
    unsigned n = size - idx - 1;  // src: GUESS (medium) elements after idx
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_140773700(Struct_140773700_self* self, BSTEventSink* listener /* src: GUESS (medium) */) {
    if (!listener) return;
    LockGuard guard((char*)&self->lock);  // src: GUESS (low) recursive lock at +0x48
    if (self->notifying) {  // "iterating" flag: defer the removal
        Arr* pendingRemove = (Arr*)&self->pendingUnregisters;  // src: GUESS (medium)
        if (Find(pendingRemove, listener) == 0xFFFFFFFFu) BSTArray_push_back_697f0(pendingRemove, &listener);
    } else {
        unsigned idx = Find((Arr*)self, listener);  // src: GUESS (high)
        if (idx != 0xFFFFFFFFu) BSTArrayBase_RemoveRange_72440(self, idx, 1);
    }
    Arr* pendingAdd = (Arr*)&self->pendingRegisters;  // src: GUESS (medium)
    unsigned idx = Find(pendingAdd, listener);  // src: GUESS (high)
    if (idx != 0xFFFFFFFFu) EraseOne(pendingAdd, idx);
}
