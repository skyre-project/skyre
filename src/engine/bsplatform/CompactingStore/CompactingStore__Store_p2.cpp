// CompactingStore__Store: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CompactingStore__Store.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CompactingStore__Store.cpp.
#include "types/CompactingStore__Store.h"
#include <intrin.h>
extern "C" unsigned long long CompactingStore_Store_RequestCompact(void* self, unsigned long long n);
extern "C" void CompactingStore_Store_TryDecommit(void* self);
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);

// sub_140ce5710  name: CompactingStore::Store::RequestDecommit  // src: FO4_PDB (CompactingStore::Store::RequestDecommit, Diaphora partial match (Local affinity, ratio 0.889), agrees with candidate rank 1)
// sub_140ce5710 -- try-lock (cmpxchg 0 -> 1 on self+8); on success record the owner thread id at
// +0x270, flush the pending range via sub_140ce5c10 (always when the block is big and ready,
// otherwise only if `flush`), optionally compact via sub_140ce5d20, then release; returns the old
// lock value (0 on success).
int CompactingStore__Store::RequestDecommit(bool abAlwaysCompact /* name src: FO4_PDB */) {
    SKD_FN(140ce5710);
    CompactingStore__Store* self = (CompactingStore__Store*)this;
    int prevLock = _InterlockedCompareExchange((volatile long*)&self->lock, 1, 0);  // src: GUESS (medium)
    if (prevLock == 0) {
        _mm_mfence();
        self->currentThread = GetCurrentThreadId();
        if (self->free >= 0x10000ull &&
            self->allocEnd > self->allocEndMin) {
            CompactingStore_Store_RequestCompact(self, self->storeBlockMin - (*(uint64_t*)&self->allocBase));
            CompactingStore_Store_TryDecommit(self);
        } else if (abAlwaysCompact) {
            CompactingStore_Store_RequestCompact(self, self->storeBlockMin - (*(uint64_t*)&self->allocBase));
        }
        prevLock = 0;
        self->currentThread = 0;
        self->lock = 0;
        _mm_mfence();
    }
    return prevLock;  // src: GUESS (low)
}
