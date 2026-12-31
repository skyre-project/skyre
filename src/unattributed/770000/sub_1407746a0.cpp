// name: BSTEventSource::RemoveListener  // src: GUESS (confidence: medium) (locks at +0x48, erases from active list at +0x00, defers removal to +0x30 while iterating, then drop)
// sub_1407746a0: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1407746a0 -- listener-set remove: under the recursive lock at +0x48, erase `listener` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_140769c50); then drop it from the pending-add list (+0x18).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1407746a0_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSTEventSource (confidence: medium), field names from there)
struct Struct_1407746a0_self {
    unsigned char _pad_0[0x18];
    unsigned char pendingRegisters[0x18];          // 18  src: SHAPE (embedded object: address only)
    unsigned char pendingUnregisters[0x18];          // 30  src: SHAPE (embedded object: address only)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only)
    char notifying;                         // 50
};
static_assert(sizeof(Struct_1407746a0_self) == 0x51, "Struct_1407746a0_self layout");
}

// Opaque_14073e5d0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073e5d0_obj;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" unsigned int BSTArray_push_back_69c50(void*, void*);  // 140769c50
extern "C" void BSTArray_RemoveRange_72800(void*, unsigned, unsigned);  // 140772800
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
__forceinline unsigned Find(Arr* a, void* v) {
    unsigned idx = 0xFFFFFFFFu;
    unsigned n = a->size;
    unsigned i = 0;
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
    unsigned size = c->size;
    unsigned n = size - idx - 1;
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_1407746a0(Struct_1407746a0_self* self, Opaque_14073e5d0_obj* listener /* src: GUESS (medium) */) {
    if (!listener) return;
    LockGuard g((char*)&self->lock);
    if (self->notifying) {
        Arr* pendingRemove = (Arr*)&self->pendingUnregisters;  // src: GUESS (medium)
        if (Find(pendingRemove, listener) == 0xFFFFFFFFu) BSTArray_push_back_69c50(pendingRemove, &listener);
    } else {
        unsigned idx = Find((Arr*)self, listener);
        if (idx != 0xFFFFFFFFu) BSTArray_RemoveRange_72800(self, idx, 1);
    }
    Arr* pendingAdd = (Arr*)&self->pendingRegisters;  // src: GUESS (medium)
    unsigned idx = Find(pendingAdd, listener);
    if (idx != 0xFFFFFFFFu) EraseOne(pendingAdd, idx);
}
