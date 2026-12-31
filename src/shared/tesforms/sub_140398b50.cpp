// name: BSTEventSource::RemoveListener  // src: GUESS (confidence: medium) (locks at +0x48, removes from active list or defers to pending-remove when iterating, then drops from)
// sub_140398b50: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140398b50 -- listener-set remove: under the recursive lock at +0x48, erase `p` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_1403983b0); then drop it from the pending-add list (+0x18).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140398b50_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140398b50_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdditions[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemovals[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140398b50_self_2) == 0x50, "Struct_140398b50_self_2 layout");
}

namespace {
// Struct_140398b50_self: the part of an object this function uses; src: SHAPE (a view, the class is taken to be BSTEventSource (confidence: medium), field names from there)
struct Struct_140398b50_self {
    unsigned char _pad_0[0x50];
    char notifying;  // 50
};
static_assert(sizeof(Struct_140398b50_self) == 0x51, "Struct_140398b50_self layout");
}

// Opaque_1403958d0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403958d0_a1;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArray_push_back_983b0(void*, void*);  // 1403983b0
extern "C" void BSTArrayBase_RemoveRange_98af0(void*, int, unsigned int);  // 140398af0
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;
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
__forceinline unsigned Find(Arr* a, void* v) {
    unsigned idx = 0xFFFFFFFFu;
    unsigned n = a->size;
    unsigned i = 0;
    if (n) {
        do {
            if (idx != 0xFFFFFFFFu) break;
            if (a->data[i] == v) idx = i;
            i++;
        } while (i < n);
    }
    return idx;
}
__forceinline void EraseOne(Arr* c, unsigned idx) {
    unsigned size = c->size;
    unsigned n = size - idx - 1;
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_140398b50(Struct_140398b50_self* self, Opaque_1403958d0_a1* listener /* src: GUESS (medium) */) {
    if (!listener) return;
    LockGuard guard((char*)((Struct_140398b50_self_2*)self)->lock);  // src: GUESS (medium) -- holds the listener-set lock for the whole remove
    if (self->notifying) {
        Arr* pendingRemove = (Arr*)((Struct_140398b50_self_2*)self)->pendingRemovals;  // src: GUESS (medium) -- deferred-remove list while iterating
        if (Find(pendingRemove, listener) == 0xFFFFFFFFu) BSTArray_push_back_983b0(pendingRemove, &listener);
    } else {
        unsigned idx = Find((Arr*)self, listener);
        if (idx != 0xFFFFFFFFu) BSTArrayBase_RemoveRange_98af0(self, idx, 1);
    }
    Arr* pendingAdd = (Arr*)((Struct_140398b50_self_2*)self)->pendingAdditions;  // src: GUESS (medium) -- pending-add list, listener is dropped here too
    unsigned idx = Find(pendingAdd, listener);
    if (idx != 0xFFFFFFFFu) EraseOne(pendingAdd, idx);
}
