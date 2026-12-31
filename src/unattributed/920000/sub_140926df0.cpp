// name: ListenerSet::Remove  // src: GUESS (confidence: medium) (erases from active list or queues pending remove under recursive lock)
// sub_140926df0: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140926df0 -- listener-set remove: under the recursive lock at +0x48, erase `listener` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_14091e6e0); then drop it from the pending-add list (+0x18).
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" unsigned int BSTArray_push_back_1e6e0(void*, void*);  // 14091e6e0
extern "C" void ListenerSet_RemoveRange_24ec0(void*, unsigned, unsigned);  // 140924ec0
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* lockWords;  // src: GUESS (medium) (owner thread id at [0], recursion count at [1])
    LockGuard(void* lock /* src: GUESS (medium) */) { BSAutoLock_BSSpinLock_ctor(&lockWords, lock); }
    ~LockGuard() {
        if (lockWords) {
            _mm_lfence();
            if (lockWords[0] == GetCurrentThreadId()) {
                if (lockWords[1] == 1) {
                    lockWords[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lockWords[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lockWords[1]);
                }
            }
        }
    }
};
struct Arr {
    void** data;  // src: GUESS (medium)
    unsigned cap;  // src: GUESS (low)
    unsigned pad;  // src: GUESS (low)
    unsigned size;  // src: GUESS (medium)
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
extern "C" void sub_140926df0(BSTEventSource* self /* src: GUESS (high) */, void* listener /* src: GUESS (high) */) {
    if (!listener) return;
    LockGuard g(((char*)&self->lock));  // src: GUESS (medium) (recursive lock at +0x48)
    if (self->notifying) {  // "iterating" flag
        Arr* q = (Arr*)&self->pendingUnregisters;  // src: GUESS (medium) (pending-remove list)
        if (Find(q, listener) == 0xFFFFFFFFu) BSTArray_push_back_1e6e0(q, &listener);
    } else {
        unsigned idx = Find((Arr*)self, listener);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu) ListenerSet_RemoveRange_24ec0(self, idx, 1);
    }
    Arr* c = (Arr*)&self->pendingRegisters;  // src: GUESS (medium) (pending-add list)
    unsigned idx = Find(c, listener);  // src: GUESS (medium)
    if (idx != 0xFFFFFFFFu) EraseOne(c, idx);
}
