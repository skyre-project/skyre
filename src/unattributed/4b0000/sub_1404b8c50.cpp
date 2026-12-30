// name: BSTEventSource::RemoveListener  // src: GUESS (confidence: medium) (recursive lock at +0x48, active/pending-add/pending-remove lists, deferred removal while iterating f)
// sub_1404b8c50: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1404b8c50 -- listener-set remove: under the recursive lock at +0x48, erase `p` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_1404b8760); then drop it from the pending-add list (+0x18).
#include "types/BSTerrainEffect.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1404b8c50_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404b8c50_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdd[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemove[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404b8c50_self_2) == 0x50, "Struct_1404b8c50_self_2 layout");
}

namespace {
// Struct_1404b8c50_self: the part of an object this function uses; src: SHAPE (a view, the class is taken to be BSTEventSource (confidence: medium), field names from there)
struct Struct_1404b8c50_self {
    unsigned char _pad_0[0x50];
    char notifying;  // 50
};
static_assert(sizeof(Struct_1404b8c50_self) == 0x51, "Struct_1404b8c50_self layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArray_AddItemGetIndex(void*, void*);  // 1404b8760
extern "C" void BSTArray_RemoveFast_b8bd0(void*, unsigned, unsigned);  // 1404b8bd0
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (medium) lock owner/count words
    LockGuard(void* lock /* src: GUESS (high) recursive lock object at self+0x48 */) { BSAutoLock_BSSpinLock_ctor(&p, lock); }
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
__forceinline unsigned Find(Arr* a, void* v) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (high) -1 = not found
    unsigned n = a->size;  // src: GUESS (medium) element count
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
__forceinline void EraseOne(Arr* c /* src: GUESS (medium) list being erased from */, unsigned idx /* src: GUESS (medium) element index to erase */) {
    unsigned size = c->size;  // src: GUESS (medium) element count before erase
    unsigned n = size - idx - 1;  // src: GUESS (low) elements after idx
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_1404b8c50(Struct_1404b8c50_self* self, BSTerrainEffect* p /* src: GUESS (high) listener to remove */) {
    if (!p) return;
    LockGuard g((char*)((Struct_1404b8c50_self_2*)self)->lock);  // src: GUESS (medium) scope guard for recursive lock
    if (self->notifying) {
        Arr* q = (Arr*)((Struct_1404b8c50_self_2*)self)->pendingRemove;  // src: GUESS (medium) pending-remove list
        if (Find(q, p) == 0xFFFFFFFFu) BSTArray_AddItemGetIndex(q, &p);
    } else {
        unsigned idx = Find((Arr*)self, p);  // src: GUESS (medium) index in active list
        if (idx != 0xFFFFFFFFu) BSTArray_RemoveFast_b8bd0(self, idx, 1);
    }
    Arr* c = (Arr*)((Struct_1404b8c50_self_2*)self)->pendingAdd;  // src: GUESS (medium) pending-add list
    unsigned idx = Find(c, p);  // src: GUESS (medium) index of p in pending-add list
    if (idx != 0xFFFFFFFFu) EraseOne(c, idx);
}
