// name: CleanupObjectOnZeroState  // src: GUESS (confidence: low) (under spinlock, state at self+0x28 == 0 triggers unregister, virtual destroy of self[0], then cleanu)
// Clean up object when state is 0 under spinlock and TLS alloc tag 0x4E
#include "mem_context.h"
#include "types/PathManagerImpl.h"
#include "types/BSPathManager.h"
#include "types/BSWin32TaskletManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
struct BSTaskletManager;

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" BSWin32TaskletManager* BSTaskletManager_QInstance(void);  // 140ec3870
extern "C" unsigned char BSTaskletManager_OpenTaskGroup(BSTaskletManager* a, void* b);  // 140ec3a30
extern "C" unsigned char BSTaskletManager_CloseTaskGroup(BSTaskletManager* a, void* b);  // 140ec3a80
extern "C" void PathManagerImpl_ProcessTaskletMessages_f6910(void* self);  // 1411f6910

namespace {

struct SpinLock {
    volatile unsigned owner;
    volatile long count;
};

struct SpinLockGuard {
    SpinLock* lock;
    __forceinline SpinLockGuard(SpinLock* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard() {
        if (lock) {
            _mm_lfence();
            if (lock->owner == GetCurrentThreadId()) {
                if (lock->count == 1) {
                    lock->owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&lock->count, 0, 1);
                } else {
                    _InterlockedDecrement(&lock->count);
                }
            }
        }
    }
};
}

extern "C" void sub_1411f3cc0(BSPathManager* holder /* src: GUESS (medium) */) {
    AutoMemContext tag(MC_NM_PATH);  // src: GUESS (medium) (RAII restore of TLS alloc tag)
    PathManagerImpl* self = holder->impl;
    SpinLockGuard guard((SpinLock*)&self->updateSpinLock);  // src: GUESS (medium) (RAII spinlock at self+0x40)
    if (self->state == 0) {
        BSTaskletManager_CloseTaskGroup(BSTaskletManager_QInstance(), self);
        char* obj = (char*)self->taskGroupData;  // src: GUESS (medium) (self[0] is the owned object)
        if (obj && !obj[8]) {
            // vtable slot 1 (+8) is the destroy call
            (*(void (**)(char*, bool))(*(char**)obj + 8))(obj, true);
        }
        PathManagerImpl_ProcessTaskletMessages_f6910(self);
        BSTaskletManager_OpenTaskGroup(BSTaskletManager_QInstance(), self);
    }
}
