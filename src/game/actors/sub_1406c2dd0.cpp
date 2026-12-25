// name: BSTEventSource::UnregisterSink  // src: GUESS (confidence: high) (takes a sink out of the array, or puts it on the pending list while the source notifies; the animation call-backs pass themselves)
// sub_1406c2dd0 -- remove/queue `x` in a three-list registry guarded by the spin lock at
// +0x48.  When the "deferred" flag (+0x50) is set, `x` is appended to the pending list
// (BSTArray at +0x30, push sub_1402fe350) unless already present; otherwise it is removed
// from the active list (+0x00) via sub_1406c25e0(self, idx, true).  In both cases it is then
// erased from the list at +0x18 (shift-down via sub_140ce0980, size--).
#include "spin_lock_raii_guard.h"

extern "C" void BSTArray_PushBackPtr_fe350(void*, void*);  // 1402fe350
extern "C" void sub_1406c25e0(void*, int, unsigned int);
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980

namespace {
struct PtrArr {
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
    __forceinline int Find(void* x /* src: GUESS (medium) */) const {
        int idx = -1;  // src: GUESS (medium)
        for (unsigned i = 0; i < size && idx == -1; ++i) {  // src: GUESS (medium)
            if (data[i] == x) idx = i;
        }
        return idx;
    }
    __forceinline void RemoveAt(unsigned idx /* src: GUESS (medium) */) {
        unsigned n = size;  // src: GUESS (medium)
        unsigned rest = n - idx - 1;  // src: GUESS (low)
        unsigned c = rest < 1 ? rest : 1;  // src: GUESS (low)
        BSTArrayBase_MoveItems(&size, data, idx, n - c, c, 8);
        --size;
    }
};
struct Registry {
    PtrArr active;                      // +0x00
    PtrArr other;                       // +0x18
    PtrArr pending;                     // +0x30
    SpinLock lock;                      // +0x48
    bool deferred;                      // +0x50
};
}

extern "C" void sub_1406c2dd0(Registry* self, void* x /* src: GUESS (medium) */) {
    if (!x) return;
    void* v = x;  // src: GUESS (low)
    AutoLock g(&self->lock);  // src: GUESS (medium)
    if (self->deferred) {
        if (self->pending.Find(x) == -1) BSTArray_PushBackPtr_fe350(&self->pending, &v);
    } else {
        int i = self->active.Find(x);  // src: GUESS (medium)
        if (i != -1) sub_1406c25e0(self, i, 1);
    }
    int j = self->other.Find(x);  // src: GUESS (medium)
    if (j != -1) self->other.RemoveAt(j);
}
