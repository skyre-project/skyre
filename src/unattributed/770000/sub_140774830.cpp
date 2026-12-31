// name: ListenerSet::Remove  // src: GUESS (confidence: medium) (recursive lock at +0x48, active/pending lists)
// sub_140774830: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140774830 -- listener-set remove: under the recursive lock at +0x48, erase `p` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_140769cc0); then drop it from the pending-add list (+0x18).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140774830_self: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of ListenerSet, field names from there)
struct Struct_140774830_self {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdd[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemove[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char isNotifying;                         // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140774830_self) == 0x51, "Struct_140774830_self layout");
}

// Opaque_14073e660_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073e660_a1;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" unsigned int BSTArray_push_back_69cc0(void*, void*);  // 140769cc0
extern "C" void ListenerSet_RemoveRange_72860(void*, unsigned, unsigned);  // 140772860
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
__forceinline unsigned Find(Arr* a /* src: GUESS (high) */, void* v /* src: GUESS (high) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (high) -- sentinel for "not found"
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
__forceinline void EraseOne(Arr* c /* src: GUESS (high) */, unsigned idx /* src: GUESS (high) */) {
    unsigned size = c->size;  // src: GUESS (medium)
    unsigned n = size - idx - 1;  // src: GUESS (medium)
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_140774830(Struct_140774830_self* self /* src: GUESS (high) */, Opaque_14073e660_a1* p /* src: GUESS (high) */) {
    if (!p) return;
    LockGuard g((char*)&self->lock);  // src: GUESS (high) -- RAII guard for the recursive lock
    if (self->isNotifying) {
        Arr* q = (Arr*)&self->pendingRemove;  // src: GUESS (medium) -- pending-remove list
        if (Find(q, p) == 0xFFFFFFFFu) BSTArray_push_back_69cc0(q, &p);
    } else {
        unsigned idx = Find((Arr*)self, p);  // src: GUESS (high)
        if (idx != 0xFFFFFFFFu) ListenerSet_RemoveRange_72860(self, idx, 1);
    }
    Arr* c = (Arr*)&self->pendingAdd;  // src: GUESS (medium) -- pending-add list
    unsigned idx = Find(c, p);
    if (idx != 0xFFFFFFFFu) EraseOne(c, idx);
}
