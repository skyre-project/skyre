// name: Actor::ReleaseOwnerRecursiveLock  // src: GUESS (confidence: low) (reads owner at self+0x10, releases a thread-owned recursion count at owner+0x48, returns owner+0x40=)
// sub_1406f3a40: checks lock-owner thread id on a1->[0x10]+0x48 guard and releases one recursion level; returns (a1->[0x10]->[0x40]==0)
#include <windows.h>
#include <intrin.h>

namespace {
struct Struct_1406f3a40_lockOwner;
}

namespace {
// Struct_1406f3a40_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f3a40_base {
    unsigned char _pad_0[0x10];
    Struct_1406f3a40_lockOwner* list;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1406f3a40_base) == 0x18, "Struct_1406f3a40_base layout");
}

namespace {
// Struct_1406f3a40_lockOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f3a40_lockOwner {
    unsigned char _pad_0[0x40];
    int count;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1406f3a40_lockOwner) == 0x48, "Struct_1406f3a40_lockOwner layout");
}

namespace {
// Struct_1406f3a40_lockState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f3a40_lockState {
    int owningThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f3a40_lockState) == 0x8, "Struct_1406f3a40_lockState layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0

extern "C" char sub_1406f3a40(Struct_1406f3a40_base* self /* src: GUESS (medium) */) {
    Struct_1406f3a40_base* base = self;  // src: GUESS (medium)
    char* lockOwner = (char*)base->list;  // src: GUESS (medium)
    if (!lockOwner)
        return 1;
    Struct_1406f3a40_lockState* recursiveLock;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor(&recursiveLock, lockOwner + 0x48);
    // owner is re-read after the lock call in case it changed
    Struct_1406f3a40_lockOwner* ownerAfterLock = base->list;  // src: GUESS (medium)
    Struct_1406f3a40_lockState* lockState = recursiveLock;  // src: GUESS (medium)
    bool lockOwnerIsFree = ownerAfterLock->count == 0;  // src: GUESS (low)
    if (!lockState)
        return lockOwnerIsFree;  // src: GUESS (low)
    _mm_lfence();
    if ((long)lockState->owningThread != (long)GetCurrentThreadId())
        return lockOwnerIsFree;  // src: GUESS (low)
    if ((long)lockState->lockCount == 1) {
        lockState->owningThread = 0;
        _mm_mfence();
        _InterlockedCompareExchange((volatile long*)&lockState->lockCount, 0, 1);
        return lockOwnerIsFree;  // src: GUESS (low)
    }
    _InterlockedDecrement((volatile long*)&lockState->lockCount);
    return lockOwnerIsFree;  // src: GUESS (low)
}
