// bs_read_write_lock.h -- holding a BSReadWriteLock for reading until the end of the scope.
// (our file, GPL-3.0-or-later)
#pragma once
#include "skd.h"
#include "types/_nested.h"

extern "C" void SKD_BY_ADDRESS(140ce3250)(void* lock) throw(...);  // BSReadWriteLock::LockForRead
extern "C" void SKD_BY_ADDRESS(140ce3510)(void* lock) throw(...);  // BSReadWriteLock::UnlockForRead

namespace rwlock {

// Gives the lock back. It is a base of its own because the original would also do that when taking the lock throws.
struct ReadRelease {
    void* lock;
    __forceinline explicit ReadRelease(void* taken) : lock(taken) {}
    __forceinline ~ReadRelease() {
        if (lock)
            SKD_BY_ADDRESS(140ce3510)(lock);
    }
};

struct ScopedRead : ReadRelease {
    __forceinline explicit ScopedRead(void* toLock) : ReadRelease(toLock) { SKD_BY_ADDRESS(140ce3250)(lock); }
};

}  // namespace rwlock
