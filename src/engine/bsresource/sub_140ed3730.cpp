// name: ListenerSet::Remove  // src: GUESS (confidence: high) (13 callers already named ListenerSet::Remove; removes listener from active/pending lists under lock)
// sub_140ed3730 -- listener-set remove: under the recursive lock at +0x48, erase `p` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_140ed0dc0); then drop it from the pending-add list (+0x18).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140ed3730_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ed3730_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x18];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x18];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ed3730_self_2) == 0x50, "Struct_140ed3730_self_2 layout");
}

namespace {
// Struct_140ed3730_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ed3730_self {
    unsigned char _pad_0[0x50];
    char unk50;  // 50
};
static_assert(sizeof(Struct_140ed3730_self) == 0x51, "Struct_140ed3730_self layout");
}

// Opaque_140ed3730_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ed3730_p;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArray_PushBack_d0dc0(void*, void*);  // 140ed0dc0
extern "C" void BSTArray_Erase_d3610(void*, unsigned int, unsigned int);  // 140ed3610
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (low) (recursive lock state: [0]=owner thread id, [1]=recursion count)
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
    void** data;  // src: GUESS (medium) (element array)
    unsigned cap;  // src: GUESS (low) (capacity)
    unsigned pad;  // src: GUESS (low) (padding, unused here)
    unsigned size;  // src: GUESS (medium) (element count)
};
__forceinline unsigned Find(Arr* a /* src: GUESS (medium) */, void* v /* src: GUESS (medium) */) {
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
__forceinline void EraseOne(Arr* c /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */) {
    unsigned size = c->size;  // src: GUESS (high) (element count)
    unsigned n = size - idx - 1;  // src: GUESS (medium) (elements after idx, clamped below)
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_140ed3730(Struct_140ed3730_self* self /* src: GUESS (medium) */, Opaque_140ed3730_p* p /* src: GUESS (medium) (listener to remove) */) {
    if (!p) return;
    LockGuard g((char*)((Struct_140ed3730_self_2*)self)->unk48);  // src: GUESS (high) (guard for the lock at +0x48)
    if (self->unk50) {
        Arr* q = (Arr*)((Struct_140ed3730_self_2*)self)->unk30;  // src: GUESS (medium) (pending-remove list)
        if (Find(q, p) == 0xFFFFFFFFu) BSTArray_PushBack_d0dc0(q, &p);
    } else {
        unsigned idx = Find((Arr*)self, p);  // src: GUESS (medium) (index in active list)
        if (idx != 0xFFFFFFFFu) BSTArray_Erase_d3610(self, idx, 1);
    }
    Arr* c = (Arr*)((Struct_140ed3730_self_2*)self)->unk18;  // src: GUESS (medium) (pending-add list)
    unsigned idx = Find(c, p);  // src: GUESS (medium) (index in pending-add list)
    if (idx != 0xFFFFFFFFu) EraseOne(c, idx);
}
