#include "types/Struct_14020b8d0_a0.h"
#include "types/BSResourceCacheSlot.h"
// name: BSResource::EntryDB::FreeLoadRequest  // src: GUESS (confidence: medium) (releases the request's name and returns its slot to the lock-free request pool; run when a load ends)
// sub_14020b8d0 -- return a slot to a lock-free pool: if obj lies inside the pool block [pool, pool+0x6000), destroy its handle
// (sub_140eb1100(obj+0x10)), take the next free-list index with an atomic increment of pool+0x8000 and publish obj into
// pool[idx]+0x6000 with a CAS-from-zero loop (yielding via Sleep, spinning up to 10000 times first).
#include <intrin.h>
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" void sub_14020b8d0(unsigned long long pool /* src: GUESS (high) */, unsigned long long obj /* src: GUESS (high) */) {
    if (obj != 0 && obj >= pool && obj < pool + 0x6000) {
        // Destroy the handle held by the object before reusing its slot.
        BSFixedString_Release((void*)&((BSResourceCacheSlot*)obj)->payload);
        unsigned tries = 0;  // src: GUESS (medium) spin counter before yielding
        // Free-list index taken from the counter at pool+0x8000.
        unsigned idx = _InterlockedExchangeAdd((volatile long*)&((Struct_14020b8d0_a0*)pool)->freeSlotIndex, 1);  // src: GUESS (medium)
        unsigned long long slot = pool + (unsigned long long)idx * 8;  // src: GUESS (medium) entry address for idx
        volatile long long* p = (volatile long long*)(slot + 0x6000);  // src: GUESS (medium) publish target
        bool ok = _InterlockedCompareExchange64(p, obj, 0) == 0;  // src: GUESS (medium) CAS succeeded
        while (!ok) {
            unsigned c;  // src: GUESS (low) Sleep argument: 0 spins, 1 yields
            if (tries >= 10000) {
                c = 1;
            } else {
                tries = tries + 1;
                c = 0;
            }
            Sleep(c);
            p = (volatile long long*)(slot + 0x6000);
            ok = _InterlockedCompareExchange64(p, obj, 0) == 0;
        }
        _mm_mfence();
    }
}
