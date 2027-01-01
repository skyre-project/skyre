// Guards for the locks of the bethesda.net library. A guard without a lock does nothing.
#pragma once
#include "skd.h"

extern "C" void SKD_BY_ADDRESS(1412ed490)(void* lock) throw(...);  // bnet::CriticalSection::Lock
extern "C" void SKD_BY_ADDRESS(1412ed4a0)(void* lock) throw(...);  // bnet::CriticalSection::Unlock
extern "C" void SKD_BY_ADDRESS(1413821f0)(void* lock) throw(...);  // bnet::SharedMutex::lock
extern "C" void SKD_BY_ADDRESS(141382250)(void* lock) throw(...);  // bnet::SharedMutex::unlock
extern "C" void SKD_BY_ADDRESS(141382200)(void* lock) throw(...);  // bnet::SharedMutex::lock_shared
extern "C" void SKD_BY_ADDRESS(141382260)(void* lock) throw(...);  // bnet::SharedMutex::unlock_shared

namespace bnet {
template <void (*kLock)(void*), void (*kUnlock)(void*)> struct LockGuard {
    void* lock;

    __forceinline explicit LockGuard(void* lockToHold) : lock(lockToHold) {
        if (lock)
            kLock(lock);
    }
    __forceinline ~LockGuard() {
        if (lock)
            kUnlock(lock);
    }
};
using CriticalSectionGuard = LockGuard<SKD_BY_ADDRESS(1412ed490), SKD_BY_ADDRESS(1412ed4a0)>;
using ExclusiveGuard = LockGuard<SKD_BY_ADDRESS(1413821f0), SKD_BY_ADDRESS(141382250)>;
using SharedGuard = LockGuard<SKD_BY_ADDRESS(141382200), SKD_BY_ADDRESS(141382260)>;

// The state that an operation shares with its handle; the critical section follows two pointers.
struct SharedState {
    char unknown00[0x10];    // 00
    char criticalSection[8];  // 10  (its first bytes; the size of the object is not known)
};
struct SharedStateGuard {
    SharedState* state;

    __forceinline explicit SharedStateGuard(SharedState* stateToLock) : state(stateToLock) {
        if (state)
            SKD_BY_ADDRESS(1412ed490)(state->criticalSection);
    }
    __forceinline ~SharedStateGuard() {
        if (state)
            SKD_BY_ADDRESS(1412ed4a0)(state->criticalSection);
    }
};
}  // namespace bnet
