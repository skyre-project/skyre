// name: BSTEventSource::RemoveListener  // src: GUESS (confidence: medium) (recursive lock at +0x48, active/pending-add/pending-remove lists, "iterating" flag defers removal)
// sub_140774380: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140774380 -- listener-set remove: under the recursive lock at +0x48, erase `item` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_140769b70); then drop it from the pending-add list (+0x18).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140774380_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSTEventSource (confidence: medium), field names from there)
struct Struct_140774380_self {
    unsigned char _pad_0[0x18];
    unsigned char pendingRegisters[0x18];          // 18  src: SHAPE (embedded object: address only)
    unsigned char pendingUnregisters[0x18];          // 30  src: SHAPE (embedded object: address only)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only)
    char notifying;                         // 50
};
static_assert(sizeof(Struct_140774380_self) == 0x51, "Struct_140774380_self layout");
}

// Opaque_14073e6f0_ref: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073e6f0_ref;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0: BSAutoLock<BSSpinLock>::BSAutoLock
extern "C" unsigned int BSTArray_push_back_69b70(void*, void*);  // 140769b70
extern "C" void BSTArray_RemoveRange_72740(void*, unsigned, unsigned);  // 140772740
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (medium) lock owner/count pair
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
struct Arr {  // src: GUESS (medium) array header: data, capacity, pad, size
    void** data;  // src: GUESS (medium)
    unsigned cap;  // src: GUESS (medium)
    unsigned pad;  // src: GUESS (low)
    unsigned size;  // src: GUESS (medium)
};
__forceinline unsigned Find(Arr* arr /* src: GUESS (medium) */, void* value /* src: GUESS (medium) */) {  // src: GUESS (medium) linear search, returns index or -1
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium) found index
    unsigned n = arr->size;  // src: GUESS (medium) element count
    unsigned i = 0;  // src: GUESS (high) loop counter
    if (n) {
        do {
            if (idx != 0xFFFFFFFFu) break;
            if (arr->data[i] == value) idx = i;
            i++;
        } while (i < n);
    }
    return idx;
}
__forceinline void EraseOne(Arr* arr /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */) {  // src: GUESS (medium) remove one element at idx
    unsigned size = arr->size;  // src: GUESS (medium) element count before erase
    unsigned n = size - idx - 1;  // src: GUESS (medium) elements after idx
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&arr->size, arr->data, idx, size - n, n, 8);
    --arr->size;
}
}
extern "C" void sub_140774380(Struct_140774380_self* self, Opaque_14073e6f0_ref* item /* src: GUESS (medium) */) {
    if (!item) return;
    LockGuard g((char*)&self->lock);  // src: GUESS (medium) scope guard for the recursive lock
    if (self->notifying) {
        Arr* pendingRemove = (Arr*)&self->pendingUnregisters;  // src: GUESS (medium) pending-remove list
        if (Find(pendingRemove, item) == 0xFFFFFFFFu) BSTArray_push_back_69b70(pendingRemove, &item);
    } else {
        unsigned idx = Find((Arr*)self, item);  // src: GUESS (medium) index in active list
        if (idx != 0xFFFFFFFFu) BSTArray_RemoveRange_72740(self, idx, 1);
    }
    Arr* pendingAdd = (Arr*)&self->pendingRegisters;  // src: GUESS (medium) pending-add list
    unsigned idx = Find(pendingAdd, item);  // src: GUESS (medium) index in pending-add list
    if (idx != 0xFFFFFFFFu) EraseOne(pendingAdd, idx);
}
