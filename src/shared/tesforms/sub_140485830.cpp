// name: BSTEventSource::RemoveListener  // src: GUESS (confidence: medium) (removes item from active list or defers via pending-remove list when iterating; clears pending-add l)
// sub_140485830: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140485830 -- listener-set remove: under the recursive lock at +0x48, erase `p` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_140485460); then drop it from the pending-add list (+0x18).
#include "types/BSTEventSink.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140485830_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140485830_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdditions[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemovals[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140485830_self_2) == 0x50, "Struct_140485830_self_2 layout");
}

namespace {
// Struct_140485830_self: the part of an object this function uses; src: SHAPE (a view, the class is taken to be BSTEventSource (confidence: medium), field names from there)
struct Struct_140485830_self {
    unsigned char _pad_0[0x50];
    char notifying;  // 50
};
static_assert(sizeof(Struct_140485830_self) == 0x51, "Struct_140485830_self layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" unsigned int BSTArray_push_back_85460(void*, void*);  // 140485460
extern "C" void BSTArray_RemoveRange_857d0(void*, int, unsigned int);  // 1404857d0
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
// BSAutoLock-style recursive lock guard; owner thread id at [0], recursion count at [1]
struct LockGuard {
    unsigned* p;  // src: GUESS (medium)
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
// index of the first slot holding `value`, or 0xFFFFFFFF
__forceinline unsigned Find(Arr* arr /* src: GUESS (high) */, void* value /* src: GUESS (high) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (high)
    unsigned n = arr->size;  // src: GUESS (medium)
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
// remove the element at idx by shifting the tail down
__forceinline void EraseOne(Arr* arr /* src: GUESS (high) */, unsigned idx /* src: GUESS (high) */) {
    unsigned size = arr->size;  // src: GUESS (medium)
    unsigned n = size - idx - 1;  // src: GUESS (medium)
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&arr->size, arr->data, idx, size - n, n, 8);
    --arr->size;
}
}
extern "C" void sub_140485830(Struct_140485830_self* self, BSTEventSink* item /* src: GUESS (high) */) {
    if (!item) return;
    LockGuard guard((char*)((Struct_140485830_self_2*)self)->lock);  // src: GUESS (medium)
    if (self->notifying) {
        Arr* pendingRemove = (Arr*)((Struct_140485830_self_2*)self)->pendingRemovals;  // src: GUESS (medium)
        if (Find(pendingRemove, item) == 0xFFFFFFFFu) BSTArray_push_back_85460(pendingRemove, &item);
    } else {
        unsigned idx = Find((Arr*)self, item);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu) BSTArray_RemoveRange_857d0(self, idx, 1);
    }
    Arr* pendingAdd = (Arr*)((Struct_140485830_self_2*)self)->pendingAdditions;  // src: GUESS (medium)
    unsigned idx = Find(pendingAdd, item);  // src: GUESS (medium)
    if (idx != 0xFFFFFFFFu) EraseOne(pendingAdd, idx);
}
