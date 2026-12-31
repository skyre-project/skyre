// name: BSTEventSource::RemoveListener  // src: GUESS (confidence: medium) (deferred removal while an "iterating" flag is set, guarded by a recursive lock at +0x48, erasing fro)
// sub_140986a30: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140986a30 -- listener-set remove: under the recursive lock at +0x48, erase `listener` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_140986300); then drop it from the pending-add list (+0x18).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140986a30_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSTEventSource (confidence: medium), field names from there)
struct Struct_140986a30_self {
    unsigned char _pad_0[0x18];
    unsigned char pendingRegisters[0x18];          // 18  src: SHAPE (embedded object: address only)
    unsigned char pendingUnregisters[0x18];          // 30  src: SHAPE (embedded object: address only)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only)
    char notifying;                         // 50
};
static_assert(sizeof(Struct_140986a30_self) == 0x51, "Struct_140986a30_self layout");
}

// Opaque_140985360_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140985360_context;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" unsigned int BSTArray_push_back_86300(void*, void*);  // 140986300
extern "C" void sub_1409869d0(void*, int, unsigned int);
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
    unsigned n = size - idx - 1;  // src: GUESS (low)
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_140986a30(Struct_140986a30_self* self, Opaque_140985360_context* listener /* src: GUESS (medium) */) {
    if (!listener) return;
    LockGuard guard((char*)&self->lock);  // src: GUESS (medium)
    if (self->notifying) {
        // iterating: defer the removal to the pending-remove list
        Arr* pending = (Arr*)&self->pendingUnregisters;  // src: GUESS (medium)
        if (Find(pending, listener) == 0xFFFFFFFFu) BSTArray_push_back_86300(pending, &listener);
    } else {
        unsigned idx = Find((Arr*)self, listener);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu) sub_1409869d0(self, idx, 1);
    }
    Arr* pendingAdd = (Arr*)&self->pendingRegisters;  // src: GUESS (medium)
    unsigned idx = Find(pendingAdd, listener);  // src: GUESS (medium)
    if (idx != 0xFFFFFFFFu) EraseOne(pendingAdd, idx);
}
