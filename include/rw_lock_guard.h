// Holds a BSReadWriteLock until the end of the scope. Both calls can throw.
#pragma once
#include "skd.h"

extern "C" void SKD_BY_ADDRESS(140ce3250)(void* lock) throw(...);  // BSReadWriteLock::LockForRead
extern "C" void SKD_BY_ADDRESS(140ce3510)(void* lock) throw(...);  // BSReadWriteLock::UnlockForRead
extern "C" void SKD_BY_ADDRESS(140ce32d0)(void* lock) throw(...);  // BSReadWriteLock::LockForWrite
extern "C" void SKD_BY_ADDRESS(140ce3520)(void* lock) throw(...);  // BSReadWriteLock::UnlockForWrite

namespace rw_lock {
template <void (*kLock)(void*), void (*kUnlock)(void*)> struct Guard {
    void* lock;

    __forceinline explicit Guard(void* lockToHold) : lock(lockToHold) { kLock(lock); }
    __forceinline ~Guard() {
        if (lock)
            kUnlock(lock);
    }
};
using ReadGuard = Guard<SKD_BY_ADDRESS(140ce3250), SKD_BY_ADDRESS(140ce3510)>;
using WriteGuard = Guard<SKD_BY_ADDRESS(140ce32d0), SKD_BY_ADDRESS(140ce3520)>;
}  // namespace rw_lock
