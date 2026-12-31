// name: BSTEventSource::RemoveEventSink  // src: GUESS (confidence: medium) (locks +0x48, removes from active list or defers when iterating flag set, drops from pending-add list)
// sub_140773570: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140773570 -- listener-set remove: under the recursive lock at +0x48, erase `item` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_140769780); then drop it from the pending-add list (+0x18).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140773570_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSTEventSource (confidence: medium), field names from there)
struct Struct_140773570_self {
    unsigned char _pad_0[0x18];
    unsigned char pendingRegisters[0x18];          // 18  src: SHAPE (embedded object: address only)
    unsigned char pendingUnregisters[0x18];          // 30  src: SHAPE (embedded object: address only)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only)
    char notifying;                         // 50
};
static_assert(sizeof(Struct_140773570_self) == 0x51, "Struct_140773570_self layout");
}

// Opaque_14073e2d0_actor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073e2d0_actor;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" unsigned int BSTArray_push_back_69780(void*, void*);  // 140769780
extern "C" void BSTArrayBase_RemoveRange_723e0(void*, unsigned, unsigned);  // 1407723e0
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
    void** data;  // src: GUESS (medium) element storage
    unsigned cap;  // src: GUESS (medium) capacity
    unsigned pad;  // src: GUESS (low) padding/unused
    unsigned size;  // src: GUESS (high) element count
};
__forceinline unsigned Find(Arr* a /* src: GUESS (high) */, void* v /* src: GUESS (high) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (high) index of match, or -1
    unsigned n = a->size;  // src: GUESS (high) element count
    unsigned i = 0;  // src: GUESS (high) loop index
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
    unsigned size = c->size;  // src: GUESS (medium) element count before erase
    unsigned n = size - idx - 1;  // src: GUESS (medium) elements after the removed slot
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_140773570(Struct_140773570_self* self /* src: GUESS (high) listener set the lock and lists belong to */, Opaque_14073e2d0_actor* item /* src: GUESS (medium) listener being removed */) {
    if (!item) return;
    LockGuard g((char*)&self->lock);  // src: GUESS (low) scoped guard, releases the lock at +0x48 on exit
    if (self->notifying) {
        Arr* pendingRemove = (Arr*)&self->pendingUnregisters;  // src: GUESS (medium) queue of deferred removals
        if (Find(pendingRemove, item) == 0xFFFFFFFFu) BSTArray_push_back_69780(pendingRemove, &item);
    } else {
        unsigned idx = Find((Arr*)self, item);  // src: GUESS (high) index in active list
        if (idx != 0xFFFFFFFFu) BSTArrayBase_RemoveRange_723e0(self, idx, 1);
    }
    Arr* pendingAdd = (Arr*)&self->pendingRegisters;  // src: GUESS (medium) queue of pending additions
    unsigned idx = Find(pendingAdd, item);  // src: GUESS (high) index in pending-add list
    if (idx != 0xFFFFFFFFu) EraseOne(pendingAdd, idx);
}
