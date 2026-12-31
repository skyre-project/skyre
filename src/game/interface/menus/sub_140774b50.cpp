// name: MenuEventSource::RemoveListener  // src: GUESS (confidence: medium) (locks self+0x48, erases listener from active list or defers via pending-remove list, then drops it f)
// sub_140774b50: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140774b50 -- listener-set remove: under the recursive lock at +0x48, erase `listener` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_140769e10); then drop it from the pending-add list (+0x18).
#include "types/HUDMenu.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140774b50_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140774b50_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdds[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemoves[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140774b50_self_2) == 0x50, "Struct_140774b50_self_2 layout");
}

namespace {
// Struct_140774b50_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140774b50_self {
    unsigned char _pad_0[0x50];
    char isIterating;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140774b50_self) == 0x51, "Struct_140774b50_self layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" unsigned int BSTArray_push_back_69e10(void*, void*);  // 140769e10
extern "C" void sub_140772920(void*, int, unsigned int);
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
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
    void** data;  // src: GUESS (medium)
    unsigned cap;  // src: GUESS (medium)
    unsigned pad;  // src: GUESS (low)
    unsigned size;  // src: GUESS (medium)
};
__forceinline unsigned Find(Arr* a /* src: GUESS (medium) */, void* v /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned n = a->size;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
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
    unsigned size = c->size;  // src: GUESS (medium)
    unsigned n = size - idx - 1;  // src: GUESS (medium)
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_140774b50(Struct_140774b50_self* self, HUDMenu* listener /* src: GUESS (medium) */) {
    if (!listener) return;
    LockGuard g((char*)((Struct_140774b50_self_2*)self)->lock);  // src: GUESS (low)
    if (self->isIterating) {
        Arr* q = (Arr*)((Struct_140774b50_self_2*)self)->pendingRemoves;  // src: GUESS (medium)
        if (Find(q, listener) == 0xFFFFFFFFu) BSTArray_push_back_69e10(q, &listener);
    } else {
        unsigned idx = Find((Arr*)self, listener);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu) sub_140772920(self, idx, 1);
    }
    Arr* c = (Arr*)((Struct_140774b50_self_2*)self)->pendingAdds;  // src: GUESS (medium)
    unsigned idx = Find(c, listener);  // src: GUESS (medium)
    if (idx != 0xFFFFFFFFu) EraseOne(c, idx);
}
