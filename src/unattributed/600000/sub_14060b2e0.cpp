// name: BSTEventSource::RemoveSink  // src: GUESS (confidence: medium) (locks +0x48, erases from active list or defers to pending-remove list while iterating, then clears p)
// sub_14060b2e0: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14060b2e0 -- listener-set remove: under the recursive lock at +0x48, erase `p` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_14060af70); then drop it from the pending-add list (+0x18).
#include "types/BSTEventSink.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14060b2e0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14060b2e0_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdd[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemove[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14060b2e0_self_2) == 0x50, "Struct_14060b2e0_self_2 layout");
}

namespace {
// Struct_14060b2e0_self: the part of an object this function uses; src: SHAPE (a view, the class is taken to be BSTEventSource (confidence: medium), field names from there)
struct Struct_14060b2e0_self {
    unsigned char _pad_0[0x50];
    char notifying;  // 50
};
static_assert(sizeof(Struct_14060b2e0_self) == 0x51, "Struct_14060b2e0_self layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArray_push_back_0af70(void*, void*);  // 14060af70
extern "C" void sub_14060b280(void*, unsigned, unsigned);
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (medium)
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
};  // src: GUESS (low)
// Linear search; returns index of v or 0xFFFFFFFF.
__forceinline unsigned Find(Arr* a /* src: GUESS (medium) */, void* v /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned n = a->size;  // src: GUESS (medium)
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
// Removes the element at idx by shifting the tail down, then decrements size.
__forceinline void EraseOne(Arr* c /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */) {
    unsigned size = c->size;  // src: GUESS (medium)
    unsigned n = size - idx - 1;  // src: GUESS (medium)
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_14060b2e0(Struct_14060b2e0_self* self /* src: GUESS (high) */, BSTEventSink* p /* src: GUESS (high) */) {
    if (!p) return;
    LockGuard g((char*)((Struct_14060b2e0_self_2*)self)->lock);
    if (self->notifying) {
        Arr* q = (Arr*)((Struct_14060b2e0_self_2*)self)->pendingRemove;  // src: GUESS (medium)
        if (Find(q, p) == 0xFFFFFFFFu) BSTArray_push_back_0af70(q, &p);
    } else {
        unsigned idx = Find((Arr*)self, p);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu) sub_14060b280(self, idx, 1);
    }
    Arr* c = (Arr*)((Struct_14060b2e0_self_2*)self)->pendingAdd;  // src: GUESS (medium)
    unsigned idx = Find(c, p);  // src: GUESS (medium)
    if (idx != 0xFFFFFFFFu) EraseOne(c, idx);
}
