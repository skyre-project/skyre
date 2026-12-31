// name: Actor::RemoveListener  // src: GUESS (confidence: low) (erases listener from active list or defers via pending-remove list under a recursive lock, then clea)
// sub_1406c3410: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1406c3410 -- listener-set remove: under the recursive lock at +0x48, erase `listener` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_1406bca40); then drop it from the pending-add list (+0x18).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1406c3410_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406c3410_self {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdds[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemoves[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char isNotifying;                         // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406c3410_self) == 0x51, "Struct_1406c3410_self layout");
}

// Opaque_14066fbb0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14066fbb0_obj;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArray_push_back_bca40(void*, void*);  // 1406bca40
extern "C" long long ArrayErase_RemoveRangeMoveTail(void*, int, unsigned int);  // 1406c2760
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (medium) lock owner/count words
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
__forceinline unsigned Find(Arr* arr /* src: GUESS (medium) */, void* value /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium) found index or -1
    unsigned n = arr->size;  // src: GUESS (medium) element count
    unsigned i = 0;  // src: GUESS (high) loop index
    if (n) {
        do {
            if (idx != 0xFFFFFFFFu) break;
            if (arr->data[i] == value) idx = i;
            i++;
        } while (i < n);
    }
    return idx;
}
__forceinline void EraseOne(Arr* c /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */) {
    unsigned size = c->size;  // src: GUESS (medium) element count before erase
    unsigned n = size - idx - 1;  // src: GUESS (low) tail length, clamped below
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_1406c3410(Struct_1406c3410_self* self /* src: GUESS (high) */, Opaque_14066fbb0_obj* listener /* src: GUESS (medium) */) {
    if (!listener) return;
    LockGuard guard((char*)&self->lock);  // src: GUESS (medium) recursive lock at +0x48
    if (self->isNotifying) {  // "iterating" flag: defer removal
        Arr* pendingRemove = (Arr*)&self->pendingRemoves;  // src: GUESS (medium) pending-remove list
        if (Find(pendingRemove, listener) == 0xFFFFFFFFu) BSTArray_push_back_bca40(pendingRemove, &listener);
    } else {
        unsigned idx = Find((Arr*)self, listener);  // src: GUESS (medium) index in active list
        if (idx != 0xFFFFFFFFu) ArrayErase_RemoveRangeMoveTail(self, idx, 1);
    }
    Arr* pendingAdd = (Arr*)&self->pendingAdds;  // src: GUESS (medium) pending-add list
    unsigned idx = Find(pendingAdd, listener);  // src: GUESS (medium) index in pending-add list
    if (idx != 0xFFFFFFFFu) EraseOne(pendingAdd, idx);
}
