// name: ListenerSet::Remove  // src: GUESS (confidence: medium) (listener-set remove, pending-remove queue)
// sub_140773d40: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140773d40 -- listener-set remove: under the recursive lock at +0x48, erase `listener` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_1407699b0); then drop it from the pending-add list (+0x18).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140773d40_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140773d40_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x18];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x18];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140773d40_self_2) == 0x50, "Struct_140773d40_self_2 layout");
}

namespace {
// Struct_140773d40_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140773d40_self {
    unsigned char _pad_0[0x50];
    char unk50;  // 50
};
static_assert(sizeof(Struct_140773d40_self) == 0x51, "Struct_140773d40_self layout");
}

// Opaque_14073e0f0_listener: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073e0f0_listener;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" unsigned int BSTArray_AppendValue_699b0(void*, void*);  // 1407699b0
extern "C" void ListenerSet_RemoveRange_725c0(void*, unsigned, unsigned);  // 1407725c0
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (medium)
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
};  // src: GUESS (medium) (field names)
__forceinline unsigned Find(Arr* a /* src: GUESS (medium) */, void* v /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (high) (not-found sentinel)
    unsigned n = a->size;  // src: GUESS (medium)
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
__forceinline void EraseOne(Arr* c /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */) {
    unsigned size = c->size;  // src: GUESS (medium)
    unsigned n = size - idx - 1;  // src: GUESS (low)
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_140773d40(Struct_140773d40_self* self, Opaque_14073e0f0_listener* listener /* src: GUESS (medium) */) {
    if (!listener) return;
    LockGuard g((char*)((Struct_140773d40_self_2*)self)->unk48);  // src: GUESS (medium) (recursive lock guard)
    if (self->unk50) {
        Arr* pendingRemove = (Arr*)((Struct_140773d40_self_2*)self)->unk30;  // src: GUESS (medium) (+0x30 queued while iterating)
        if (Find(pendingRemove, listener) == 0xFFFFFFFFu) BSTArray_AppendValue_699b0(pendingRemove, &listener);
    } else {
        unsigned idx = Find((Arr*)self, listener);
        if (idx != 0xFFFFFFFFu) ListenerSet_RemoveRange_725c0(self, idx, 1);
    }
    Arr* pendingAdd = (Arr*)((Struct_140773d40_self_2*)self)->unk18;  // src: GUESS (medium) (+0x18 pending-add list)
    unsigned idx = Find(pendingAdd, listener);
    if (idx != 0xFFFFFFFFu) EraseOne(pendingAdd, idx);
}
