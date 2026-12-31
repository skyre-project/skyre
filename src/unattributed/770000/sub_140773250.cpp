// sub_140773250: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// name: ListenerSet::Remove  // src: GUESS (confidence: medium) (lock + erase/queue pattern)
// sub_140773250 -- listener-set remove: under the recursive lock at +0x48, erase `listener` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_1407696a0); then drop it from the pending-add list (+0x18).
#include <windows.h>
#include <intrin.h>

// Opaque_14073e3f0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073e3f0_owner;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" unsigned int BSTArray_push_back_696a0(void*, void*);  // 1407696a0
extern "C" void BSTArrayBase_RemoveRange_72320(void*, unsigned, unsigned);  // 140772320
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (medium)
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
__forceinline unsigned Find(Arr* a /* src: GUESS (medium) */, void* v /* src: GUESS (high) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (high)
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
namespace {
// Struct_140773250_self: the listener set: active list, pending-add list, pending-remove list, lock, "iterating" byte; src: SHAPE (class not known)
struct Struct_140773250_self {
    Arr active;                         // 00
    Arr pendingAdd;                     // 18
    Arr pendingRemove;                  // 30
    unsigned char lock[8];             // 48  lock (address only)  src: GUESS (medium)
    char iterating;                     // 50
};
}
extern "C" void sub_140773250(Struct_140773250_self* self, Opaque_14073e3f0_owner* listener /* src: GUESS (high) */) {
    if (!listener) return;
    LockGuard g(&self->lock);  // src: GUESS (medium)
    if (self->iterating) {
        // iterating: defer the removal through the pending-remove list
        Arr* pendingRemove = &self->pendingRemove;  // src: GUESS (medium)
        if (Find(pendingRemove, listener) == 0xFFFFFFFFu) BSTArray_push_back_696a0(pendingRemove, &listener);
    } else {
        unsigned idx = Find(&self->active, listener);  // src: GUESS (high)
        if (idx != 0xFFFFFFFFu) BSTArrayBase_RemoveRange_72320(self, idx, 1);
    }
    Arr* pendingAdd = &self->pendingAdd;  // src: GUESS (medium)
    unsigned idx = Find(pendingAdd, listener);  // src: GUESS (high)
    if (idx != 0xFFFFFFFFu) EraseOne(pendingAdd, idx);
}
