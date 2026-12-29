// name: BSTEventSource<SpellsLearned::Event>::UnregisterSink  // src: FO4_PDB (BSTEventSource<SpellsLearned::Event>::UnregisterSink, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 0.95; callees same 1, other 1)
// sub_1406dbd10: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1406dbd10 -- listener-set remove: under the recursive lock at +0x48, erase `p` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_1406dad00); then drop it from the pending-add list (+0x18).
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1406dbd10_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406dbd10_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x18];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x18];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406dbd10_self_2) == 0x50, "Struct_1406dbd10_self_2 layout");
}

namespace {
// Struct_1406dbd10_self: the part of an object this function uses; src: SHAPE (a view, the class is BSTEventSource, field names from there)
struct Struct_1406dbd10_self {
    unsigned char _pad_0[0x50];
    char notifying;  // 50
};
static_assert(sizeof(Struct_1406dbd10_self) == 0x51, "Struct_1406dbd10_self layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArray_Push_dad00(void*, void*);  // 1406dad00
extern "C" void BSTArrayBase_RemoveRange_dbb20(void*, unsigned, unsigned);  // 1406dbb20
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
    void** data;  // src: GUESS (high) (element pointer array)
    unsigned cap;  // src: GUESS (low) (capacity, never read here)
    unsigned pad;  // src: GUESS (low) (padding/unused here)
    unsigned size;  // src: GUESS (high) (element count)
};
__forceinline unsigned Find(Arr* a /* src: GUESS (high) */, void* v /* src: GUESS (high) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (high) (0xFFFFFFFF = not found)
    unsigned n = a->size;  // src: GUESS (high) (element count)
    unsigned i = 0;  // src: GUESS (high) (loop index)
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
    unsigned size = c->size;  // src: GUESS (high) (element count)
    unsigned n = size - idx - 1;  // src: GUESS (medium) (number of elements to move)
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_1406dbd10(Struct_1406dbd10_self* self, Actor* p /* src: GUESS (medium) (listener to remove) */) {
    if (!p) return;
    LockGuard g((char*)((Struct_1406dbd10_self_2*)self)->unk48);  // src: GUESS (medium) (scope guard for the lock)
    if (self->notifying) {
        Arr* q = (Arr*)((Struct_1406dbd10_self_2*)self)->unk30;  // src: GUESS (medium) (pending-remove list)
        if (Find(q, p) == 0xFFFFFFFFu) BSTArray_Push_dad00(q, &p);
    } else {
        unsigned idx = Find((Arr*)self, p);  // src: GUESS (high) (index in active list)
        if (idx != 0xFFFFFFFFu) BSTArrayBase_RemoveRange_dbb20(self, idx, 1);
    }
    Arr* c = (Arr*)((Struct_1406dbd10_self_2*)self)->unk18;  // src: GUESS (medium) (pending-add list)
    unsigned idx = Find(c, p);  // src: GUESS (high) (index in pending-add list)
    if (idx != 0xFFFFFFFFu) EraseOne(c, idx);
}
