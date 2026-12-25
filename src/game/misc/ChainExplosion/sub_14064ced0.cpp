// name: BSTEventSource<BeamProjectileImpactEvent>::UnregisterSink  // src: FO4_PDB (BSTEventSource<BeamProjectileImpactEvent>::UnregisterSink, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 0.95; callees same 0, other 1)
// sub_14064ced0: cloned from sub_140ed3730 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14064ced0 -- listener-set remove: under the recursive lock at +0x48, erase `item` from the active list (+0x00), or
// (when the "iterating" byte at +0x50 is set) queue it on the pending-remove list (+0x30) if not already queued
// (push via sub_14064c880); then drop it from the pending-add list (+0x18).
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include <windows.h>
#include <intrin.h>
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSTArray_Add_4c880(void*, void*);  // 14064c880
extern "C" void BSTArray_RemoveFast_4ce40(void*, int, unsigned int);  // 14064ce40
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (medium)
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
    unsigned n = size - idx - 1;  // src: GUESS (medium)
    if (n > 1) n = 1;
    BSTArrayBase_MoveItems(&c->size, c->data, idx, size - n, n, 8);
    --c->size;
}
}
extern "C" void sub_14064ced0(BSTEventSource* self, BSTEventSink* item /* src: GUESS (medium) */) {
    if (!item) return;
    LockGuard guard(((char*)&self->lock));  // src: GUESS (medium)
    if (self->notifying) {
        Arr* pendingRemove = (Arr*)&self->pendingUnregisters;  // src: GUESS (medium)
        if (Find(pendingRemove, item) == 0xFFFFFFFFu) BSTArray_Add_4c880(pendingRemove, &item);
    } else {
        unsigned activeIdx = Find((Arr*)self, item);  // src: GUESS (medium)
        if (activeIdx != 0xFFFFFFFFu) BSTArray_RemoveFast_4ce40(self, activeIdx, 1);
    }
    Arr* pendingAdd = (Arr*)&self->pendingRegisters;  // src: GUESS (medium)
    unsigned idx = Find(pendingAdd, item);  // src: GUESS (medium)
    if (idx != 0xFFFFFFFFu) EraseOne(pendingAdd, idx);
}
