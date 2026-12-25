// bs_spin_lock.h -- BSSpinLock::Lock and Unlock as retail inlined them. A thread may lock it several times; the lock is
// free again after as many unlocks. src: GUESS (confidence: high) (what the inlined code does)
#pragma once
#include <intrin.h>
#include "types/_nested.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds);

namespace spinlock {

__forceinline volatile long* Count(clib::BSSpinLock* lock) { return (volatile long*)&lock->lockCount; }

__forceinline bool TryTake(clib::BSSpinLock* lock) { return _InterlockedCompareExchange(Count(lock), 1, 0) == 0; }

__forceinline void Lock(clib::BSSpinLock* lock) {
    const uint32_t thread = GetCurrentThreadId();
    _mm_lfence();
    if (lock->owningThread == thread) {
        _InterlockedIncrement(Count(lock));
        return;
    }
    if (!TryTake(lock)) {
        _mm_pause();
        for (unsigned int waits = 0; !TryTake(lock); ++waits)
            Sleep(waits < 10000 ? 0 : 1);
        _mm_lfence();
    }
    lock->owningThread = thread;
    _mm_sfence();
}

// Does nothing if another thread holds the lock.
__forceinline void Unlock(clib::BSSpinLock* lock) {
    _mm_lfence();
    if (lock->owningThread != GetCurrentThreadId())
        return;
    if (lock->lockCount == 1) {
        lock->owningThread = 0;
        _mm_mfence();
        _InterlockedCompareExchange(Count(lock), 0, 1);
    } else {
        _InterlockedDecrement(Count(lock));
    }
}

// Unlocks at the end of the scope; the lock may be null. Some functions lock through a call (sub_1401b4d80) instead.
struct ScopedUnlock {
    clib::BSSpinLock* lock;
    __forceinline ~ScopedUnlock() {
        if (lock)
            Unlock(lock);
    }
};

}  // namespace spinlock
