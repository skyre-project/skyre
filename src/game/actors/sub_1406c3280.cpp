// name: BSTEventSource::UnregisterListener  // src: GUESS (confidence: low) (locks self+0x48, erases from active list or defers via pending-remove list when iterating flag set, )
// sub_1406c3280: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1406c3280 -- listener-set remove: under the recursive lock at +0x48, erase `entry` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_1406bc9d0); then drop it from the pending-add list (+0x18).
#include "types/BSTEventSink.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1406c3280_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406c3280_self {
    unsigned char _pad_0[0x18];
    unsigned char pendingAdds[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingRemoves[0x18];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char isNotifying;                         // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406c3280_self) == 0x51, "Struct_1406c3280_self layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArray_push_back_bc9d0(void*, void*);  // 1406bc9d0
extern "C" void BSTArrayBase_RemoveRange_c2700(void*, int, unsigned int);  // 1406c2700
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (medium) lock owner/count words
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
    void** data;  // src: GUESS (medium) element buffer
    unsigned cap;  // src: GUESS (low) capacity
    unsigned pad;  // src: GUESS (low) padding
    unsigned size;  // src: GUESS (medium) element count
};
__forceinline unsigned Find(Arr* a /* src: GUESS (medium) */, void* v /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium) found index, -1 if absent
    unsigned n = a->size;  // src: GUESS (medium) element count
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
__forceinline void EraseOne(Arr* c /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */) {
    unsigned size = c->size;  // src: GUESS (medium) element count
    unsigned n = size - idx - 1;  // src: GUESS (low) elements after idx
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_1406c3280(Struct_1406c3280_self* self, BSTEventSink* entry /* src: GUESS (low) listener pointer */) {
    if (!entry) return;
    LockGuard g((char*)&self->lock);  // src: GUESS (medium) scope guard for the recursive lock
    if (self->isNotifying) {
        Arr* q = (Arr*)&self->pendingRemoves;  // src: GUESS (medium) pending-remove list
        if (Find(q, entry) == 0xFFFFFFFFu) BSTArray_push_back_bc9d0(q, &entry);
    } else {
        unsigned idx = Find((Arr*)self, entry);  // src: GUESS (medium) index in active list
        if (idx != 0xFFFFFFFFu) BSTArrayBase_RemoveRange_c2700(self, idx, 1);
    }
    Arr* c = (Arr*)&self->pendingAdds;  // src: GUESS (medium) pending-add list
    unsigned idx = Find(c, entry);  // src: GUESS (medium) index in pending-add list
    if (idx != 0xFFFFFFFFu) EraseOne(c, idx);
}
