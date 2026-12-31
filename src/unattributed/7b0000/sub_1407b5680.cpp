// name: BSTEventSource::UnregisterSink  // src: GUESS (confidence: medium) (recursive lock at +0x48, erases listener from active list or defers to pending-remove list, called f)
// sub_1407b5680: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1407b5680 -- listener-set remove: under the recursive lock at +0x48, erase `listener` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_140735af0); then drop it from the pending-add list (+0x18).
#include "types/BSTEventSink.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1407b5680_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b5680_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdd[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemove[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407b5680_self_2) == 0x50, "Struct_1407b5680_self_2 layout");
}

namespace {
// Struct_1407b5680_self: the part of an object this function uses; src: SHAPE (a view, the class is taken to be BSTEventSource (confidence: medium), field names from there)
struct Struct_1407b5680_self {
    unsigned char _pad_0[0x50];
    char notifying;  // 50
};
static_assert(sizeof(Struct_1407b5680_self) == 0x51, "Struct_1407b5680_self layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArray_push_back_35af0(void*, void*);  // 140735af0
extern "C" void sub_1407b4cb0(void*, unsigned, unsigned);
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (medium) -- recursive lock owner/count pair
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
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium) -- found index, or -1
    unsigned n = a->size;  // src: GUESS (medium) -- element count
    unsigned i = 0;  // src: GUESS (high) -- loop counter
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
    unsigned n = size - idx - 1;  // src: GUESS (low) -- elements after idx
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_1407b5680(Struct_1407b5680_self* self /* src: GUESS (high) */, BSTEventSink* listener /* src: GUESS (medium) */) {
    if (!listener) return;
    LockGuard guard((char*)((Struct_1407b5680_self_2*)self)->lock);  // src: GUESS (high) -- RAII recursive-lock release
    if (self->notifying) {
        Arr* pendingRemove = (Arr*)((Struct_1407b5680_self_2*)self)->pendingRemove;  // src: GUESS (medium) -- queue used while iterating
        if (Find(pendingRemove, listener) == 0xFFFFFFFFu) BSTArray_push_back_35af0(pendingRemove, &listener);
    } else {
        unsigned idx = Find((Arr*)self, listener);  // src: GUESS (medium) -- index in active list
        if (idx != 0xFFFFFFFFu) sub_1407b4cb0(self, idx, 1);
    }
    Arr* pendingAdd = (Arr*)((Struct_1407b5680_self_2*)self)->pendingAdd;  // src: GUESS (medium) -- pending-add list
    unsigned idx = Find(pendingAdd, listener);  // src: GUESS (medium) -- index in pending-add list
    if (idx != 0xFFFFFFFFu) EraseOne(pendingAdd, idx);
}
