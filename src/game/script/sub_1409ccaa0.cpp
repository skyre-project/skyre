// name: ListenerSet::Remove  // src: GUESS (confidence: medium) (recursive lock at +0x48, active/pending lists, "iterating" flag)
// sub_1409ccaa0: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1409ccaa0 -- listener-set remove: under the recursive lock at +0x48, erase `p` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_1403dee60); then drop it from the pending-add list (+0x18).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1409ccaa0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409ccaa0_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdditions[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemovals[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ccaa0_self_2) == 0x50, "Struct_1409ccaa0_self_2 layout");
}

namespace {
// Struct_1409ccaa0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409ccaa0_self {
    unsigned char _pad_0[0x50];
    char isNotifying;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ccaa0_self) == 0x51, "Struct_1409ccaa0_self layout");
}

// Opaque_1409ccaa0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409ccaa0_p;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" unsigned int BSTArray_push_back_dee60(void*, void*);  // 1403dee60
extern "C" void ListenerSet_RemoveRange_cc8b0(void*, int, unsigned int);  // 1409cc8b0
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (low) (lock owner/count words)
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
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium) (found index, or -1)
    unsigned n = a->size;  // src: GUESS (medium) (element count)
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
__forceinline void EraseOne(Arr* c, unsigned idx) {
    unsigned size = c->size;  // src: GUESS (medium) (element count)
    unsigned n = size - idx - 1;  // src: GUESS (low) (tail count)
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_1409ccaa0(Struct_1409ccaa0_self* self, Opaque_1409ccaa0_p* p /* src: GUESS (medium) (element pointer being removed) */) {
    if (!p) return;
    LockGuard g((char*)((Struct_1409ccaa0_self_2*)self)->lock);  // src: GUESS (low) (recursive lock guard)
    if (self->isNotifying) {
        Arr* q = (Arr*)((Struct_1409ccaa0_self_2*)self)->pendingRemovals;  // src: GUESS (medium) (pending-remove list)
        if (Find(q, p) == 0xFFFFFFFFu) BSTArray_push_back_dee60(q, &p);
    } else {
        unsigned idx = Find((Arr*)self, p);  // src: GUESS (medium) (index in active list)
        if (idx != 0xFFFFFFFFu) ListenerSet_RemoveRange_cc8b0(self, idx, 1);
    }
    Arr* c = (Arr*)((Struct_1409ccaa0_self_2*)self)->pendingAdditions;  // src: GUESS (medium) (pending-add list)
    unsigned idx = Find(c, p);  // src: GUESS (medium) (index in pending-add list)
    if (idx != 0xFFFFFFFFu) EraseOne(c, idx);
}
