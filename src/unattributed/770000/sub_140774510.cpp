// name: ListenerSet::Remove  // src: GUESS (confidence: medium) (recursive lock at +0x48, active/pending list erase)
// sub_140774510: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140774510 -- listener-set remove: under the recursive lock at +0x48, erase `item` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_140769be0); then drop it from the pending-add list (+0x18).
#include "types/BSTEventSink.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140774510_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140774510_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdd[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemove[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140774510_self_2) == 0x50, "Struct_140774510_self_2 layout");
}

namespace {
// Struct_140774510_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140774510_self {
    unsigned char _pad_0[0x50];
    char isNotifying;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140774510_self) == 0x51, "Struct_140774510_self layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArray_T_push_back_69be0(void*, void*);  // 140769be0
extern "C" void BSTArrayBase_RemoveRange_727a0(void*, unsigned, unsigned);  // 1407727a0
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (medium) lock word pair: owner thread id, recursion count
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
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (high) sentinel for "not found"
    unsigned n = a->size;  // src: GUESS (high) element count
    unsigned i = 0;  // src: GUESS (high) loop index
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
    unsigned size = c->size;  // src: GUESS (high) element count
    unsigned n = size - idx - 1;  // src: GUESS (medium) elements after idx
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_140774510(Struct_140774510_self* self, BSTEventSink* item /* src: GUESS (medium) */) {
    if (!item) return;
    LockGuard guard((char*)((Struct_140774510_self_2*)self)->lock);  // src: GUESS (medium) recursive lock
    if (self->isNotifying) {
        // iterating: defer removal to the pending-remove list
        Arr* pendingRemove = (Arr*)((Struct_140774510_self_2*)self)->pendingRemove;  // src: GUESS (medium)
        if (Find(pendingRemove, item) == 0xFFFFFFFFu) BSTArray_T_push_back_69be0(pendingRemove, &item);
    } else {
        unsigned idx = Find((Arr*)self, item);  // src: GUESS (high) index in active list
        if (idx != 0xFFFFFFFFu) BSTArrayBase_RemoveRange_727a0(self, idx, 1);
    }
    Arr* pendingAdd = (Arr*)((Struct_140774510_self_2*)self)->pendingAdd;  // src: GUESS (medium)
    unsigned idx = Find(pendingAdd, item);  // src: GUESS (high) index in pending-add list
    if (idx != 0xFFFFFFFFu) EraseOne(pendingAdd, idx);
}
