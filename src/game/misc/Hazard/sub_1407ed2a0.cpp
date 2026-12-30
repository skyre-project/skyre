// name: HandleArray::Clear  // src: GUESS (confidence: medium) (loops ReleaseAndRemove under spinlock, TLS tag 0x5E)
// Clears all elements in the array under lock and TLS allocation tag 0x5E
#include "types/HazardHandleArray.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
struct HazardHandleArray;

namespace {
// Struct_1407ed2a0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ed2a0_self {
    unsigned char _pad_0[0x4];
    unsigned char lock[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407ed2a0_self) == 0x8, "Struct_1407ed2a0_self layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void HandleArray_ReleaseAndRemove(HazardHandleArray* self, unsigned int idx);  // 1407ed620

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct SpinLock {
    volatile uint32_t threadId;
    volatile uint32_t lockCount;
};

struct SpinLockGuard {
    SpinLock* p;
    __forceinline SpinLockGuard(volatile unsigned long* lock) {
        BSAutoLock_BSSpinLock_ctor(&p, (void*)lock);
    }
    __forceinline ~SpinLockGuard() {
        SpinLock* lock = p;
        if (lock) {
            _mm_lfence();
            if (lock->threadId == GetCurrentThreadId()) {
                if (lock->lockCount == 1) {
                    lock->threadId = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lock->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock->lockCount);
                }
            }
        }
    }
};
}  // namespace

extern "C" void sub_1407ed2a0(HazardHandleArray* arr /* src: GUESS (medium) */) {
    HazardHandleArray* self = arr;  // src: GUESS (high) [retyped self -> HazardHandleArray: GUESS (confidence: medium), read off the code]
    TagScope tag(0x5E);
    SpinLockGuard guard((volatile unsigned long*)((Struct_1407ed2a0_self*)self)->lock);
    // Remove element 0 until the count at +0x20 reaches zero
    while (self->size != 0) {
        HandleArray_ReleaseAndRemove(self, 0);
    }
}
