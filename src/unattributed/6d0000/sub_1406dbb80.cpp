// name: BSTEventSource<SoulsTrapped::Event>::UnregisterSink  // src: FO4_PDB (BSTEventSource<SoulsTrapped::Event>::UnregisterSink, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 0.95; callees same 1, other 1)
// sub_1406dbb80: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1406dbb80 -- listener-set remove: under the recursive lock at +0x48, erase `p` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_1406dac90); then drop it from the pending-add list (+0x18).
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1406dbb80_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406dbb80_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x18];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x18];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406dbb80_self_2) == 0x50, "Struct_1406dbb80_self_2 layout");
}

namespace {
// Struct_1406dbb80_self: the part of an object this function uses; src: SHAPE (a view, the class is BSTEventSource, field names from there)
struct Struct_1406dbb80_self {
    unsigned char _pad_0[0x50];
    char notifying;  // 50
};
static_assert(sizeof(Struct_1406dbb80_self) == 0x51, "Struct_1406dbb80_self layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArray_Push_dac90(void*, void*);  // 1406dac90
extern "C" void BSTArrayBase_RemoveRange_dbac0(void*, unsigned, unsigned);  // 1406dbac0
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (low)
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
    void** data;  // src: GUESS (medium)
    unsigned cap;  // src: GUESS (low)
    unsigned pad;  // src: GUESS (low)
    unsigned size;  // src: GUESS (medium)
};
__forceinline unsigned Find(Arr* a /* src: GUESS (medium) */, void* v /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium)
    unsigned n = a->size;  // src: GUESS (medium)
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
    unsigned size = c->size;  // src: GUESS (medium)
    unsigned n = size - idx - 1;  // src: GUESS (medium)
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_1406dbb80(Struct_1406dbb80_self* self /* src: GUESS (high) */, Actor* p /* src: GUESS (medium) */) {
    if (!p) return;
    LockGuard g((char*)((Struct_1406dbb80_self_2*)self)->unk48);  // src: GUESS (medium)
    if (self->notifying) {
        Arr* pendingRemove = (Arr*)((Struct_1406dbb80_self_2*)self)->unk30;  // src: GUESS (medium)
        if (Find(pendingRemove, p) == 0xFFFFFFFFu) BSTArray_Push_dac90(pendingRemove, &p);
    } else {
        unsigned idx = Find((Arr*)self, p);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu) BSTArrayBase_RemoveRange_dbac0(self, idx, 1);
    }
    Arr* pendingAdd = (Arr*)((Struct_1406dbb80_self_2*)self)->unk18;  // src: GUESS (medium)
    unsigned idx = Find(pendingAdd, p);  // src: GUESS (medium)
    if (idx != 0xFFFFFFFFu) EraseOne(pendingAdd, idx);
}
