// name: BSTEventSource::UnregisterSink  // src: GUESS (confidence: medium) (takes a recursive lock, erases listener from active list, defers removal via pending-remove list whi)
// sub_14029e1f0: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14029e1f0 -- listener-set remove: under the recursive lock at +0x48, erase `listener` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_14029cd80); then drop it from the pending-add list (+0x18).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14029e1f0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14029e1f0_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdd[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemove[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14029e1f0_self_2) == 0x50, "Struct_14029e1f0_self_2 layout");
}

namespace {
// Struct_14029e1f0_self: the part of an object this function uses; src: SHAPE (a view, the class is taken to be BSTEventSource (confidence: medium), field names from there)
struct Struct_14029e1f0_self {
    unsigned char _pad_0[0x50];
    char notifying;  // 50
};
static_assert(sizeof(Struct_14029e1f0_self) == 0x51, "Struct_14029e1f0_self layout");
}

// Opaque_1402980c0_locationCleared: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402980c0_locationCleared;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" unsigned int BSTArray_push_back_9cd80(void*, void*);  // 14029cd80
extern "C" void BSTArray_RemoveRange_9df90(void*, unsigned, unsigned);  // 14029df90
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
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
__forceinline unsigned Find(Arr* a /* src: GUESS (high) */, void* v /* src: GUESS (high) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (high) (-1 = not found)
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
    unsigned n = size - idx - 1;  // src: GUESS (medium)
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_14029e1f0(Struct_14029e1f0_self* self, Opaque_1402980c0_locationCleared* listener /* src: GUESS (medium) */) {
    if (!listener) return;
    LockGuard g((char*)((Struct_14029e1f0_self_2*)self)->lock);  // src: GUESS (high) (scope guard holding the recursive lock)
    if (self->notifying) {
        Arr* pendingRemove = (Arr*)((Struct_14029e1f0_self_2*)self)->pendingRemove;  // src: GUESS (high) (+0x30 queue, used when iterating)
        if (Find(pendingRemove, listener) == 0xFFFFFFFFu) BSTArray_push_back_9cd80(pendingRemove, &listener);
    } else {
        unsigned idx = Find((Arr*)self, listener);  // src: GUESS (high) (index in active list, -1 if absent)
        if (idx != 0xFFFFFFFFu) BSTArray_RemoveRange_9df90(self, idx, 1);
    }
    Arr* pendingAdd = (Arr*)((Struct_14029e1f0_self_2*)self)->pendingAdd;  // src: GUESS (high) (+0x18 pending-add list)
    unsigned idx = Find(pendingAdd, listener);  // src: GUESS (high) (index in pending-add list, -1 if absent)
    if (idx != 0xFFFFFFFFu) EraseOne(pendingAdd, idx);
}
