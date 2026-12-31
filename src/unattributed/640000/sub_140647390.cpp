// name: ListenerSet::Remove  // src: GUESS (confidence: medium) (recursive lock at +0x48, pending-remove and pending-add lists)
// sub_140647390: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140647390 -- listener-set remove: under the recursive lock at +0x48, erase `item` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_140646dd0); then drop it from the pending-add list (+0x18).
#include "types/Struct_1406471b0.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140647390_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140647390_self {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdd[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140647390_self) == 0x20, "Struct_140647390_self layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArray_push_back_46dd0(void*, void*);  // 140646dd0
extern "C" void ListenerSet_RemoveRange_47330(void*, unsigned, unsigned);  // 140647330
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;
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
__forceinline unsigned Find(Arr* a /* src: GUESS (high) */, void* v /* src: GUESS (high) */) {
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
__forceinline void EraseOne(Arr* c /* src: GUESS (high) */, unsigned idx /* src: GUESS (high) */) {
    unsigned size = c->size;  // src: GUESS (high)
    unsigned n = size - idx - 1;  // src: GUESS (high)
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_140647390(Struct_1406471b0* self, void* item /* src: GUESS (high) */) {
    if (!item) return;
    LockGuard g((char*)&self->unk48);  // src: GUESS (medium)
    if (self->unk50) {
        // iterating: defer the removal so the active list is not modified mid-walk
        Arr* pendingRemove = (Arr*)&self->unk30;  // src: GUESS (medium)
        if (Find(pendingRemove, item) == 0xFFFFFFFFu) BSTArray_push_back_46dd0(pendingRemove, &item);
    } else {
        unsigned idx = Find((Arr*)self, item);  // src: GUESS (high)
        if (idx != 0xFFFFFFFFu) ListenerSet_RemoveRange_47330(self, idx, 1);
    }
    Arr* pendingAdd = (Arr*)((Struct_140647390_self*)self)->pendingAdd;  // src: GUESS (medium)
    unsigned idx = Find(pendingAdd, item);  // src: GUESS (high)
    if (idx != 0xFFFFFFFFu) EraseOne(pendingAdd, idx);
}
