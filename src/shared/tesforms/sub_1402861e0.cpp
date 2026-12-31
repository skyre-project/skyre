// name: BSTEventSource::RemoveEventSink  // src: GUESS (confidence: medium) (locks self+0x48, erases from active list or defers via pending-remove list when iterating, then drop)
// sub_1402861e0: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1402861e0 -- listener-set remove: under the recursive lock at +0x48, erase `p` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_140285980); then drop it from the pending-add list (+0x18).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1402861e0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402861e0_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdditions[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemovals[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402861e0_self_2) == 0x50, "Struct_1402861e0_self_2 layout");
}

namespace {
// Struct_1402861e0_self: the part of an object this function uses; src: SHAPE (a view, the class is taken to be BSTEventSource (confidence: medium), field names from there)
struct Struct_1402861e0_self {
    unsigned char _pad_0[0x50];
    char notifying;  // 50
};
static_assert(sizeof(Struct_1402861e0_self) == 0x51, "Struct_1402861e0_self layout");
}

// Opaque_1402827d0_staticArr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402827d0_staticArr;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" unsigned int BSTArray_push_back_85980(void*, void*);  // 140285980
extern "C" void BSTArrayBase_RemoveRange_86090(void*, int, unsigned int);  // 140286090
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (low) -- lock owner/count pair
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
    void** data;  // src: GUESS (medium) -- element storage
    unsigned cap;  // src: GUESS (low) -- capacity
    unsigned pad;  // src: GUESS (low) -- padding
    unsigned size;  // src: GUESS (medium) -- element count
};
__forceinline unsigned Find(Arr* a /* src: GUESS (high) */, void* v /* src: GUESS (high) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium) -- found index or -1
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
__forceinline void EraseOne(Arr* c /* src: GUESS (high) */, unsigned idx /* src: GUESS (high) */) {
    unsigned size = c->size;  // src: GUESS (medium) -- element count
    unsigned n = size - idx - 1;  // src: GUESS (low) -- tail length
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_1402861e0(Struct_1402861e0_self* self, Opaque_1402827d0_staticArr* listener /* src: GUESS (medium) */) {
    if (!listener) return;
    LockGuard guard((char*)((Struct_1402861e0_self_2*)self)->lock);  // src: GUESS (medium) -- recursive lock at +0x48
    if (self->notifying) {
        Arr* pendingRemove = (Arr*)((Struct_1402861e0_self_2*)self)->pendingRemovals;  // src: GUESS (medium) -- +0x30 list
        if (Find(pendingRemove, listener) == 0xFFFFFFFFu) BSTArray_push_back_85980(pendingRemove, &listener);
    } else {
        unsigned idx = Find((Arr*)self, listener);  // src: GUESS (medium) -- found index in active list
        if (idx != 0xFFFFFFFFu) BSTArrayBase_RemoveRange_86090(self, idx, 1);
    }
    Arr* pendingAdd = (Arr*)((Struct_1402861e0_self_2*)self)->pendingAdditions;  // src: GUESS (medium) -- +0x18 list
    unsigned idx = Find(pendingAdd, listener);  // src: GUESS (medium) -- found index in pending-add list
    if (idx != 0xFFFFFFFFu) EraseOne(pendingAdd, idx);
}
