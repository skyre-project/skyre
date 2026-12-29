// BSAnimationGraphManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAnimationGraphManager.h
#include "types/BSAnimationGraphManager.h"
#include <intrin.h>
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" int RagdollSystemUtils_HasRagdollFunctor_call(void* visitor, void* entry);  // 140555f30

// sub_1405dac30  name: BSAnimationGraphManager::ForEachGraph  // src: GUESS (confidence: medium) (self typed BSAnimationGraphManager; takes updateLock, walks graphs array calling visitor per entry)
// sub_1405dac30 -- under the recursive lock at this+0xa0 (alloc tag 0x3a), visit the pointer array at this+0x40
// (BSTSmallArray: capacity word +0x40 (sign bit = inline storage at +0x48, else heap pointer at +0x48), size +0x50)
// with sub_140555f30(visitor, &entry) until it returns something other than 1. Retail inlines the lock acquire
// (the same algorithm as sub_1401b4d80(lock, 0): own-thread recursion, cmpxchg / pause / Sleep(0) x10000 / Sleep(1))
// and the release. Written by cellfix4 from the retail asm (was a trap stub; stepped over in 6 launches).
void BSAnimationGraphManager::ForEachGraph(void* visitor) {
    SKD_FN(1405dac30);
    unsigned saved = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x3a;
    unsigned* lock = (unsigned*)&this->updateLock;
    BSRecursiveLock_Lock(lock, 0);
    unsigned r = 1;
    for (unsigned i = 0; i < this->graphs.size && r == 1; ++i) {
        void** data = ((int)this->graphs.capacity < 0) ? (void**)(&this->graphs.data) : (void**)this->graphs.data;
        r = RagdollSystemUtils_HasRagdollFunctor_call(visitor, &data[i]);
    }
    _mm_lfence();
    if (lock[0] == GetCurrentThreadId()) {
        if (lock[1] == 1) {
            lock[0] = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&lock[1]);
        }
    }
    core1_tlsAllocTag = saved;
}
