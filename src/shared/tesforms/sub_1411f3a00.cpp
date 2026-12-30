// name: BSPathManager::Pause  // src: LE_MAP (matched by reading the code, confidence: high: requests the pause, then waits until the state is paused; before saving; follows RequestPause; LE map)
// sub_1411f3a00: under alloc tag 0x4e, lock the object's mutex (+0x40), spin-wait (Sleep backoff) until state (+0x28) == 2,
// then release the recursive lock if owned by this thread.
#include "types/Struct_1411f3000.h"
#include "types/Struct_140ec3aa0.h"
#include "types/Struct_1411f2e50.h"
#include <intrin.h>

namespace {
// Struct_1411f3a00_mutex: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f3a00_mutex {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f3a00_mutex) == 0x8, "Struct_1411f3a00_mutex layout");
}
// Opaque_140659a50_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140659a50_arg;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" unsigned int PathManagerImpl_RequestPause(void* self);  // 1411f60b0
extern "C" void PathManagerImpl_Update(void* self, void* pool);  // 1411f59b0
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);

extern "C" void sub_1411f3a00(Struct_1411f2e50* objRef /* src: GUESS (medium) */) {
    unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (high) (saved and restored around the body)
    core1_tlsAllocTag = 0x4e;
    Struct_1411f3000* obj = objRef->impl;  // src: GUESS (medium) (object pointer loaded from the parameter)
    Struct_1411f3a00_mutex* mutex = (Struct_1411f3a00_mutex*)&(*(uint32_t*)&obj->lock);  // src: GUESS (medium) (lock lives at +0x40)
    BSRecursiveLock_Lock(mutex, 0);  // BSRecursiveLock::Lock
    PathManagerImpl_RequestPause(obj);  // TESForm::ExitLockedAccess
    unsigned spinCount = 0;  // src: GUESS (medium) (counts Sleep backoff iterations)
    while ((int32_t)obj->pauseState != 2) {  // src: GUESS (medium) (state field at +0x28 must reach 2)
        PathManagerImpl_Update(obj, 0);  // BGSTaskQueue::Update
        unsigned long sleepMs;  // src: GUESS (medium) (backoff delay passed to Sleep)
        if (spinCount >= 0x2710) {
            sleepMs = 1;
        } else {
            ++spinCount;
            sleepMs = 0;
        }
        Sleep(sleepMs);
    }
    if (mutex) {
        _mm_lfence();
        if (mutex->ownerThread == GetCurrentThreadId()) {
            // Recursive lock: free the owner only when the count drops to zero.
            if (mutex->lockCount == 1) {
                mutex->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&mutex->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&mutex->lockCount);
            }
            core1_tlsAllocTag = savedTag;
            return;
        }
    }
    core1_tlsAllocTag = savedTag;
}
