// name: BSTEventSource_RemoveListener  // src: GUESS (confidence: low) (recursive lock at +0x48, deferred removal while iterating flag +0x50 is set, pending-add list cleanu)
// sub_140ce2090: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140ce2090 -- listener-set remove: under the recursive lock at +0x48, erase `p` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_140ce1d10); then drop it from the pending-add list (+0x18).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140ce2090_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ce2090_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdd[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemove[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ce2090_self_2) == 0x50, "Struct_140ce2090_self_2 layout");
}

namespace {
// Struct_140ce2090_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ce2090_self {
    unsigned char _pad_0[0x50];
    char isNotifying;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ce2090_self) == 0x51, "Struct_140ce2090_self layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArray_push_back_e1d10(void*, void*);  // 140ce1d10
extern "C" void BSTArrayBase_RemoveRange_e2030(void*, unsigned, unsigned);  // 140ce2030
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;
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
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (high)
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
__forceinline void EraseOne(Arr* c /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */) {
    unsigned size = c->size;  // src: GUESS (high)
    unsigned n = size - idx - 1;  // src: GUESS (medium)
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_140ce2090(Struct_140ce2090_self* self, void* entry /* src: GUESS (medium) */) {
    if (!entry) return;
    LockGuard g((char*)((Struct_140ce2090_self_2*)self)->lock);  // src: GUESS (high)
    if (self->isNotifying) {
        // iterating: defer the removal so the active list is not mutated mid-walk
        Arr* pendingRemove = (Arr*)((Struct_140ce2090_self_2*)self)->pendingRemove;  // src: GUESS (medium)
        if (Find(pendingRemove, entry) == 0xFFFFFFFFu) BSTArray_push_back_e1d10(pendingRemove, &entry);
    } else {
        unsigned idx = Find((Arr*)self, entry);  // src: GUESS (high)
        if (idx != 0xFFFFFFFFu) BSTArrayBase_RemoveRange_e2030(self, idx, 1);
    }
    Arr* pendingAdd = (Arr*)((Struct_140ce2090_self_2*)self)->pendingAdd;  // src: GUESS (medium)
    unsigned idx = Find(pendingAdd, entry);  // src: GUESS (high)
    if (idx != 0xFFFFFFFFu) EraseOne(pendingAdd, idx);
}
