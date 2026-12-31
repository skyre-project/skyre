// name: RemoveFromPendingSet  // src: GUESS (confidence: low) (locks self+0x48, adds val to list at +0 or +0x18 if absent, then removes it from the array at +0x30)
// removes value from array at +0x30 under a recursive lock, adding it to the active list at +0 or +0x18 if absent
#include "types/BSTEventSink.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1409f1eb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409f1eb0_self {
    unsigned char _pad_0[0x18];
    unsigned char pendingRegisters[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingUnregisters[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unregisterCount;                 // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    unsigned char lock[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char isNotifying;                         // 50  src: GUESS (medium)
    unsigned char _pad_51[0x3];
};
static_assert(sizeof(Struct_1409f1eb0_self) == 0x54, "Struct_1409f1eb0_self layout");
}

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80: BSRecursiveLock::Lock
extern "C" void BSTArray_push_back_f98c0(long long* self, long long* val);  // 1402f98c0: BSTArray::Push
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980: ArrayBase::MoveElements

namespace {
struct LockGuard {
    unsigned* l;
    explicit LockGuard(unsigned* p /* src: GUESS (medium) */) : l(p) { BSRecursiveLock_Lock(p, 0); }
    ~LockGuard() {
        if (l) {
            _mm_lfence();
            if (*l == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    *l = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&l[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&l[1]);
                }
            }
        }
    }
};

struct Arr {
    long long* data;
    long long cap;
    unsigned size;
};

__forceinline unsigned Find(Arr* a /* src: GUESS (medium) */, long long v /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium) result index, -1 when absent
    unsigned n = a->size;  // src: GUESS (medium) element count
    unsigned i = 0;  // src: GUESS (medium) loop index
    if (n) {
        do {
            if (idx != 0xFFFFFFFF) break;
            if (a->data[i] == v) idx = i;
            i++;
        } while (i < n);
    }
    return idx;
}
}

extern "C" void sub_1409f1eb0(Struct_1409f1eb0_self* self /* src: GUESS (medium) */, BSTEventSink* val /* src: GUESS (medium) */) {
    if (!val) return;
    LockGuard g((unsigned*)&self->lock);  // src: GUESS (medium) guard for the lock at +0x48
    Arr* a;  // src: GUESS (medium) list selected by the flag at +0x50
    if (self->isNotifying) {
        a = (Arr*)&self->pendingRegisters;
        if (Find(a, (long long)val) != 0xFFFFFFFF) goto skip;
    } else {
        a = (Arr*)self;
        if (Find(a, (long long)val) != 0xFFFFFFFF) goto skip;
    }
    BSTArray_push_back_f98c0((long long*)a, (long long*)&val);
skip: {
    Arr* r = (Arr*)&self->pendingUnregisters;  // src: GUESS (medium) array being pruned
    unsigned m = r->size;  // src: GUESS (medium) element count before removal
    unsigned k = Find(r, (long long)val);  // src: GUESS (medium) index of value to remove
    if (k != 0xFFFFFFFF) {
        unsigned c = m - k - 1;  // src: GUESS (low) elements after the removed slot
        unsigned one = 1;  // src: GUESS (low) move count, at most 1
        if (c < one) one = c;
        BSTArrayBase_MoveItems(&self->unregisterCount, r->data, k, m - one, one, 8);
        --self->unregisterCount;
    }
}
}
