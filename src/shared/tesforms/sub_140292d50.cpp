// name: ReleaseRecursiveSpinLockIfOwned  // src: GUESS (confidence: low) (takes lock at self+0x90, checks owner thread id, decrements or clears recursion count)
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140292d50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140292d50_self {
    unsigned char _pad_0[0x90];
    unsigned int lock;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_140292d50_self) == 0x94, "Struct_140292d50_self layout");
}

namespace {
// Struct_140292d50_guard: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140292d50_guard {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140292d50_guard) == 0x8, "Struct_140292d50_guard layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0

extern "C" char sub_140292d50(Struct_140292d50_self* self /* src: GUESS (medium) */) {
    // BSAutoLock guard object, filled by the lock acquire
    Struct_140292d50_guard* guard;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor(&guard, &self->lock);
    // lock-owner record
    Struct_140292d50_guard* owner = guard;  // src: GUESS (medium)
    if (owner) {
        _mm_lfence();
        // owner record stores the owning thread id and a recursion count
        if ((unsigned long)owner->ownerThread == GetCurrentThreadId()) {
            if ((long)owner->lockCount == 1) {
                // last recursion level: clear owner and release
                owner->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&owner->lockCount, 0, 1);
                return 1;
            }
            _InterlockedDecrement((volatile long*)&owner->lockCount);
        }
    }
    return 1;
}
