// name: ModelDatabase::FreeLoadRequest  // src: GUESS (confidence: medium) (releases the request's name and returns its slot to the model database's lock-free request pool)
// Lock-free slot claim in [slotBase, slotBase+0x2000) with bounded Sleep backoff, then mfence.
#include <intrin.h>
#include "types/_nested.h"

extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" __declspec(dllimport) void Sleep(unsigned long);

extern "C" long long sub_14042c840(unsigned long long slotBase /* src: GUESS (medium) */,
                                   unsigned long long payload /* src: GUESS (medium) */) {
    long long result = 0;
    if (payload) {
        if (payload >= slotBase) {
            result = slotBase + 0x2000;
            if (payload < slotBase + 0x2000) {
                BSFixedString_Release((clib::BSFixedString*)(payload + 8));
                unsigned int spinCount = 0;  // src: GUESS (medium) bounded backoff counter
                unsigned long long slot = slotBase + 8ULL * (unsigned int)_InterlockedExchangeAdd((volatile long*)(slotBase + 0x3000), 1);  // src: GUESS (medium) claimed slot address
                // Retry the CAS until the slot is free; sleep 1ms once spinCount reaches 10000.
                for (result = _InterlockedCompareExchange64((volatile long long*)(slot + 0x2000), payload, 0);
                     result;
                     result = _InterlockedCompareExchange64((volatile long long*)(slot + 0x2000), payload, 0)) {
                    unsigned int sleepMs;  // src: GUESS (high) passed to Sleep
                    if (spinCount >= 0x2710) {
                        sleepMs = 1;
                    } else {
                        ++spinCount;
                        sleepMs = 0;
                    }
                    Sleep(sleepMs);
                }
                _mm_mfence();
            }
        }
    }
    return result;
}
