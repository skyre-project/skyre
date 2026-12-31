// name: BSTEventSource::RemoveListener  // src: GUESS (confidence: medium) (recursive lock, active/pending-add/pending-remove lists, "iterating" flag defers removal)
// sub_140805860: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140805860 -- listener-set remove: under the recursive lock at +0x48, erase `p` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_140804de0); then drop it from the pending-add list (+0x18).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140805860_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSTEventSource (confidence: medium), field names from there)
struct Struct_140805860_self {
    unsigned char _pad_0[0x18];
    unsigned char pendingRegisters[0x18];          // 18  src: SHAPE (embedded object: address only)
    unsigned char pendingUnregisters[0x18];          // 30  src: SHAPE (embedded object: address only)
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only)
    char notifying;                         // 50
};
static_assert(sizeof(Struct_140805860_self) == 0x51, "Struct_140805860_self layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" unsigned int BSTArray_push_back_04de0(void*, void*);  // 140804de0
extern "C" void BSTArrayBase_RemoveRange_05730(void*, unsigned, unsigned);  // 140805730
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (medium) lock word pointer filled by sub_140199fa0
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
struct Arr {  // src: GUESS (medium) array layout: data, capacity, pad, size
    void** data;  // src: GUESS (medium)
    unsigned cap;  // src: GUESS (low)
    unsigned pad;  // src: GUESS (low)
    unsigned size;  // src: GUESS (medium)
};
__forceinline unsigned Find(Arr* a /* src: GUESS (high) */, void* v /* src: GUESS (high) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium) index, -1 = not found
    unsigned n = a->size;  // src: GUESS (medium) element count
    unsigned i = 0;  // src: GUESS (medium) loop index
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
    unsigned size = c->size;  // src: GUESS (medium) element count
    unsigned n = size - idx - 1;  // src: GUESS (low) elements after idx
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_140805860(Struct_140805860_self* self, void* p /* src: GUESS (high) item to remove */) {
    if (!p) return;
    LockGuard g((char*)&self->lock);
    if (self->notifying) {
        Arr* q = (Arr*)&self->pendingUnregisters;  // src: GUESS (medium) pending-remove list
        if (Find(q, p) == 0xFFFFFFFFu) BSTArray_push_back_04de0(q, &p);
    } else {
        unsigned idx = Find((Arr*)self, p);  // src: GUESS (medium) index in active list
        if (idx != 0xFFFFFFFFu) BSTArrayBase_RemoveRange_05730(self, idx, 1);
    }
    Arr* c = (Arr*)&self->pendingRegisters;  // src: GUESS (medium) pending-add list
    unsigned idx = Find(c, p);  // src: GUESS (medium) index in pending-add list
    if (idx != 0xFFFFFFFFu) EraseOne(c, idx);
}
