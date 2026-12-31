// name: ListenerSet::Remove  // src: GUESS (confidence: medium) (listener-set remove with pending lists)
// sub_1403e0cc0: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1403e0cc0 -- listener-set remove: under the recursive lock at +0x48, erase `p` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_1403dedf0); then drop it from the pending-add list (+0x18).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1403e0cc0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403e0cc0_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdd[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemove[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e0cc0_self_2) == 0x50, "Struct_1403e0cc0_self_2 layout");
}

namespace {
// Struct_1403e0cc0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403e0cc0_self {
    unsigned char _pad_0[0x50];
    char isNotifying;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e0cc0_self) == 0x51, "Struct_1403e0cc0_self layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArray_push_back_dedf0(void*, void*);  // 1403dedf0
extern "C" void BSTArrayBase_RemoveRange_e0920(void*, unsigned, unsigned);  // 1403e0920
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (medium)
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
    void** data;  // src: GUESS (medium) element buffer
    unsigned cap;  // src: GUESS (low) capacity
    unsigned pad;  // src: GUESS (low) padding, unused
    unsigned size;  // src: GUESS (medium) element count
};
__forceinline unsigned Find(Arr* a /* src: GUESS (medium) */, void* v /* src: GUESS (medium) */) {  // linear search, returns index or 0xFFFFFFFF
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (high) result index, sentinel = not found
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
__forceinline void EraseOne(Arr* c /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */) {  // removes one element at idx
    unsigned size = c->size;  // src: GUESS (high) element count before erase
    unsigned n = size - idx - 1;  // src: GUESS (medium) number of elements after idx
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_1403e0cc0(Struct_1403e0cc0_self* self /* src: GUESS (high) */, void* p /* src: GUESS (high) */) {
    if (!p) return;
    LockGuard g((char*)((Struct_1403e0cc0_self_2*)self)->lock);  // src: GUESS (medium) recursive lock guard
    if (self->isNotifying) {
        // iterating: defer the removal to the pending-remove list
        Arr* pendingRemove = (Arr*)((Struct_1403e0cc0_self_2*)self)->pendingRemove;  // src: GUESS (medium)
        if (Find(pendingRemove, p) == 0xFFFFFFFFu) BSTArray_push_back_dedf0(pendingRemove, &p);
    } else {
        unsigned idx = Find((Arr*)self, p);  // src: GUESS (high) index in active list
        if (idx != 0xFFFFFFFFu) BSTArrayBase_RemoveRange_e0920(self, idx, 1);
    }
    Arr* pendingAdd = (Arr*)((Struct_1403e0cc0_self_2*)self)->pendingAdd;  // src: GUESS (medium)
    unsigned idx = Find(pendingAdd, p);  // src: GUESS (high) index in pending-add list
    if (idx != 0xFFFFFFFFu) EraseOne(pendingAdd, idx);
}
