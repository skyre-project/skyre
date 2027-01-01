// name: CompactingStore::Compact  // src: GUESS (confidence: medium) (allocates a handle, trims the arena via ReclaimPool under a spinlock, then finalizes the handle)
// sub_140ce5570: allocates/initializes handle via sub_140ce4c40, trims arena under spinlock, and returns sub_140ce49c0 result.
#include "types/CompactingStore__Store.h"
#include <windows.h>
#include <intrin.h>
struct Opaque_140ce5570_a4;

// Opaque_140ce5570_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce5570_a2;

// Opaque_140ce5570_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce5570_a3;

extern "C" bool CompactingStore_Store_Allocate(void* self, void* a2, void* a3, void* out, unsigned long long bytes, unsigned int alignment, void* kept, bool canGrow, bool canCommit);  // 140ce4c40
extern "C" unsigned long long CompactingStore_Store_RequestCompact(void* self, unsigned long long want);  // 140ce5c10
extern "C" long long CompactingStore_Accessor_BeginStoreBlockAccess(void* a1);  // 140ce49c0

namespace {
struct HandleGuard {
    volatile long* p;
    __forceinline HandleGuard() : p(nullptr) {}
    __forceinline ~HandleGuard() {
        if (p) CompactingStore_Accessor_BeginStoreBlockAccess((void*)p);
    }
};

struct SpinLockGuard {
    volatile long* lock;
    __forceinline SpinLockGuard(volatile long* l) : lock(l) {
        while (_InterlockedCompareExchange(lock, 1, 0) != 0) {
            Sleep(0);
        }
        _mm_mfence();
    }
    __forceinline ~SpinLockGuard() {
        if (lock) {
            *lock = 0;
            _mm_mfence();
        }
    }
};
}

extern "C" long long sub_140ce5570(CompactingStore__Store* self /* src: GUESS (medium) */, Opaque_140ce5570_a2* a2, Opaque_140ce5570_a3* a3, Opaque_140ce5570_a4* size /* src: GUESS (low) */, unsigned int alignment /* src: GUESS (low) */) {
    HandleGuard hg;  // src: GUESS (medium)
    if (CompactingStore_Store_Allocate(self, a2, a3, &hg.p, (unsigned long long)size, alignment, nullptr, true, true)) {
        {
            // Lock guards the thread-id marker and the arena trim below.
            SpinLockGuard slg((volatile long*)&self->lock);  // src: GUESS (medium)
            self->currentThread = GetCurrentThreadId();
            CompactingStore_Store_RequestCompact(self, self->storeBlockMin - (*(uint64_t*)&self->allocBase));
            self->currentThread = 0;
        }
        volatile long* handle = hg.p;  // src: GUESS (medium)
        hg.p = nullptr;
        return CompactingStore_Accessor_BeginStoreBlockAccess((void*)handle);
    }
    return 0;
}
