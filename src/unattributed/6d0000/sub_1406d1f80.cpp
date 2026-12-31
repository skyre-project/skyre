// name: BSTEventSource::UnregisterSink  // src: GUESS (confidence: medium) (locks at +0x48, removes from active list or defers via pending-remove when iterating, drops pending-)
// sub_1406d1f80: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1406d1f80 -- listener-set remove: under the recursive lock at +0x48, erase `p` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_1406d0950); then drop it from the pending-add list (+0x18).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1406d1f80_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406d1f80_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdd[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemove[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d1f80_self_2) == 0x50, "Struct_1406d1f80_self_2 layout");
}

namespace {
// Struct_1406d1f80_self: the part of an object this function uses; src: SHAPE (a view, the class is taken to be BSTEventSource (confidence: medium), field names from there)
struct Struct_1406d1f80_self {
    unsigned char _pad_0[0x50];
    char notifying;  // 50
};
static_assert(sizeof(Struct_1406d1f80_self) == 0x51, "Struct_1406d1f80_self layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" unsigned int BSTArray_push_back_d0950(void*, void*);  // 1406d0950
extern "C" void BSTArrayBase_RemoveRange_d1d70(void*, unsigned, unsigned);  // 1406d1d70
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (medium) (recursive lock owner/count pair)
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
// Linear search; returns index of first match or 0xFFFFFFFF.
__forceinline unsigned Find(Arr* arr /* src: GUESS (high) */, void* value /* src: GUESS (high) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (high)
    unsigned n = arr->size;  // src: GUESS (high)
    unsigned i = 0;  // src: GUESS (high)
    if (n) {
        do {
            if (idx != 0xFFFFFFFFu) break;
            if (arr->data[i] == value) idx = i;
            i++;
        } while (i < n);
    }
    return idx;
}
// Removes one element at idx, shifting the tail down via sub_140ce0980.
__forceinline void EraseOne(Arr* arr /* src: GUESS (high) */, unsigned idx /* src: GUESS (high) */) {
    unsigned size = arr->size;  // src: GUESS (high)
    unsigned n = size - idx - 1;  // src: GUESS (medium) (tail length, clamped below)
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&arr->size, arr->data, idx, size - n, n, 8);
    --arr->size;
}
}
extern "C" void sub_1406d1f80(Struct_1406d1f80_self* self /* src: GUESS (high) */, void* p /* src: GUESS (high) */) {
    if (!p) return;
    LockGuard guard((char*)((Struct_1406d1f80_self_2*)self)->lock);  // src: GUESS (high) (lock at +0x48)
    if (self->notifying) {
        // "iterating" set: defer the removal to the pending-remove list.
        Arr* pendingRemove = (Arr*)((Struct_1406d1f80_self_2*)self)->pendingRemove;  // src: GUESS (medium)
        if (Find(pendingRemove, p) == 0xFFFFFFFFu) BSTArray_push_back_d0950(pendingRemove, &p);
    } else {
        unsigned idx = Find((Arr*)self, p);  // src: GUESS (high)
        if (idx != 0xFFFFFFFFu) BSTArrayBase_RemoveRange_d1d70(self, idx, 1);
    }
    // Drop any pending-add entry for p.
    Arr* pendingAdd = (Arr*)((Struct_1406d1f80_self_2*)self)->pendingAdd;  // src: GUESS (medium)
    unsigned idx = Find(pendingAdd, p);  // src: GUESS (high)
    if (idx != 0xFFFFFFFFu) EraseOne(pendingAdd, idx);
}
