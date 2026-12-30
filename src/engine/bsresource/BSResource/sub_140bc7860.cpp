// name: BSResource::LockFreePool::Release  // src: GUESS (confidence: medium) (Bounds-checks obj in pool range, claims a slot via InterlockedExchangeAdd, CAS-stores obj with Sleep)
// sub_140bc7860 -- return a slot to a lock-free pool (sibling instantiation of sub_14020b8d0).
#include <intrin.h>

namespace {
// Struct_140bc7860_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bc7860_a0 {
    unsigned char _pad_0[0x8000];
    unsigned char freeCursor[0x8];  // 8000  src: GUESS (medium)
};
}
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" void sub_140bc7860(unsigned long long pool /* src: GUESS (medium) pool base address */, unsigned long long obj /* src: GUESS (medium) object returned to the pool */) {
    if (obj != 0 && obj >= pool && obj < pool + 0x6000) {
        // Releases the reference held at obj+0x10 (BSFixedString::Release per sub_140eb1100).
        BSFixedString_Release((void*)(obj + 0x10));
        unsigned spinCount = 0;  // src: GUESS (medium) retry counter before sleeping
        // Claim the next free-list index; the cursor lives at pool+0x8000.
        unsigned slotIndex = _InterlockedExchangeAdd((volatile long*)&((Struct_140bc7860_a0*)pool)->freeCursor[0], 1);  // src: GUESS (medium) free-list cursor
        unsigned long long slotAddr = pool + (unsigned long long)slotIndex * 8;  // src: GUESS (medium) chosen slot address
        volatile long long* slotPtr = (volatile long long*)(slotAddr + 0x6000);  // src: GUESS (medium) slot entry to CAS
        bool stored = _InterlockedCompareExchange64(slotPtr, obj, 0) == 0;  // src: GUESS (medium) CAS succeeded
        // Retry the CAS until the slot is free; back off with Sleep after 10000 spins.
        while (!stored) {
            unsigned sleepMs;  // src: GUESS (medium) backoff passed to Sleep
            if (spinCount >= 10000) {
                sleepMs = 1;
            } else {
                spinCount = spinCount + 1;
                sleepMs = 0;
            }
            Sleep(sleepMs);
            slotPtr = (volatile long long*)(slotAddr + 0x6000);
            stored = _InterlockedCompareExchange64(slotPtr, obj, 0) == 0;
        }
        _mm_mfence();
    }
}
