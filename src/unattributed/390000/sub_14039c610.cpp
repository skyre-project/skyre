// name: BSTEventSource::RemoveListener  // src: GUESS (confidence: medium) (removes listener from active list or defers to pending-remove when iterating; pending-add cleanup; r)
// sub_14039c610: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14039c610 -- listener-set remove: under the recursive lock at +0x48, erase `p` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_14039bfd0); then drop it from the pending-add list (+0x18).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14039c610_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14039c610_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdd[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemove[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14039c610_self_2) == 0x50, "Struct_14039c610_self_2 layout");
}

namespace {
// Struct_14039c610_self: the part of an object this function uses; src: SHAPE (a view, the class is taken to be BSTEventSource (confidence: medium), field names from there)
struct Struct_14039c610_self {
    unsigned char _pad_0[0x50];
    char notifying;  // 50
};
static_assert(sizeof(Struct_14039c610_self) == 0x51, "Struct_14039c610_self layout");
}

// Opaque_14039b9d0_objectiveState: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14039b9d0_objectiveState;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArray_push_back_9bfd0(void*, void*);  // 14039bfd0
extern "C" void sub_14039c5b0(void*, unsigned, unsigned);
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
__forceinline unsigned Find(Arr* list /* src: GUESS (medium) */, void* item /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium) -- index of match, -1 if absent
    unsigned n = list->size;  // src: GUESS (medium) -- element count
    unsigned i = 0;  // src: GUESS (medium) -- scan cursor
    if (n) {
        do {
            if (idx != 0xFFFFFFFFu) break;
            if (list->data[i] == item) idx = i;
            i++;
        } while (i < n);
    }
    return idx;
}
__forceinline void EraseOne(Arr* c /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */) {
    unsigned size = c->size;  // src: GUESS (medium) -- element count before erase
    unsigned n = size - idx - 1;  // src: GUESS (medium) -- elements after idx
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_14039c610(Struct_14039c610_self* self, Opaque_14039b9d0_objectiveState* p) {  // src: GUESS (medium) -- self is the listener set, p the listener
    if (!p) return;
    LockGuard g((char*)((Struct_14039c610_self_2*)self)->lock);  // src: GUESS (medium) -- RAII recursive lock guard
    if (self->notifying) {
        Arr* q = (Arr*)((Struct_14039c610_self_2*)self)->pendingRemove;  // src: GUESS (medium) -- pending-remove list
        if (Find(q, p) == 0xFFFFFFFFu) BSTArray_push_back_9bfd0(q, &p);
    } else {
        unsigned idx = Find((Arr*)self, p);  // src: GUESS (medium) -- index in active list
        if (idx != 0xFFFFFFFFu) sub_14039c5b0(self, idx, 1);
    }
    Arr* c = (Arr*)((Struct_14039c610_self_2*)self)->pendingAdd;  // src: GUESS (medium) -- pending-add list
    unsigned idx = Find(c, p);  // src: GUESS (medium) -- index in pending-add list
    if (idx != 0xFFFFFFFFu) EraseOne(c, idx);
}
