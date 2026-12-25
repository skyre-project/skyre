#include "types/Struct_14020b8d0_a0.h"
#include "types/Struct_140246c20.h"
// name: BSResourcePool_ReturnSlot  // src: GUESS (confidence: medium) (range-checks obj against a 0x400 pool, atomically reserves an index, CAS-publishes obj into the slot)
// sub_140245d60 -- return a slot to a lock-free pool (block 0x400, count word at +0x600): if obj lies in [pool, pool+0x400), destroy
// its handle (sub_140eb1100(obj+8)), take the next index with an atomic increment and publish obj with a CAS-from-zero loop.
#include <intrin.h>
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" void sub_140245d60(unsigned long long poolBase /* src: GUESS (medium) */,
                              unsigned long long obj /* src: GUESS (medium) */) {
    if (obj != 0 && obj >= poolBase && obj < poolBase + 0x400) {
        BSFixedString_Release((void*)&((Struct_140246c20*)obj)->unk08);
        unsigned tries = 0;  // src: GUESS (medium)
        // Reserve the next slot index from the pool's count word.
        unsigned idx = _InterlockedExchangeAdd((volatile long*)&((Struct_14020b8d0_a0*)poolBase)->unk600, 1);  // src: GUESS (medium)
        unsigned long long slotAddr = poolBase + (unsigned long long)idx * 8;  // src: GUESS (medium)
        volatile long long* slotPtr = (volatile long long*)(slotAddr + 0x400);  // src: GUESS (medium)
        bool ok = _InterlockedCompareExchange64(slotPtr, obj, 0) == 0;  // src: GUESS (medium)
        while (!ok) {
            unsigned backoffMs;  // src: GUESS (low)
            if (tries >= 10000) {
                backoffMs = 1;
            } else {
                tries = tries + 1;
                backoffMs = 0;
            }
            Sleep(backoffMs);
            slotPtr = (volatile long long*)(slotAddr + 0x400);
            ok = _InterlockedCompareExchange64(slotPtr, obj, 0) == 0;
        }
        _mm_mfence();
    }
}
