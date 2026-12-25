// bs_read_write_lock.h -- holding a BSReadWriteLock for reading until the end of the scope.
// (our file, GPL-3.0-or-later)
#pragma once
#include "types/_nested.h"

extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250: BSReadWriteLock::LockForRead
extern "C" void BSReadWriteLock_UnlockForRead(void* lock);  // 140ce3510: BSReadWriteLock::UnlockForRead

namespace rwlock {

struct ScopedRead {
    clib::BSReadWriteLock* lock;
    __forceinline explicit ScopedRead(clib::BSReadWriteLock* toLock) : lock(toLock) { BSReadWriteLock_LockForRead(lock); }
    __forceinline ~ScopedRead() {
        if (lock)
            BSReadWriteLock_UnlockForRead(lock);
    }
};

}  // namespace rwlock
