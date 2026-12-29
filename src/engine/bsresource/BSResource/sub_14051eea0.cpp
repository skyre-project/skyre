// name: BSResource::EntryDB<BGSTerrainVisibilityDataDB::DBTraits>::FreeLoadRequest  // src: GUESS (confidence: medium) (puts a request block back into the ring of free ones; used by this database's destructor and entry release)
// Lock-free slot claim: xadd picks a slot in the table at +0x400, cmpxchg claims it, Sleep backs off.
#include <windows.h>
#include "skd_ints.h"
#include <intrin.h>
#include "types/_nested.h"

extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" long long sub_14051eea0(unsigned long long table /* src: GUESS (medium) */, u64 value /* src: GUESS (medium) */) {
    long long prev;  // src: GUESS (medium) (cmpxchg result, returned)
    if (value) {
        if (value >= table) {
            prev = table + 0x400;
            if (value < table + 0x400) {
                // sub_140eb1100 is BSFixedString::Release, called on value+8 before the claim
                BSFixedString_Release((clib::BSFixedString*)(value + 8));
                unsigned spinCount = 0;  // src: GUESS (medium) (retry counter, capped at 10000)
                unsigned long long slot = table + 8ULL * (unsigned)_InterlockedExchangeAdd((volatile long*)(table + 0x600), 1);  // src: GUESS (medium) (xadd ticket picks slot)
                for (prev = _InterlockedCompareExchange64((volatile long long*)(slot + 0x400), value, 0);
                     prev;
                     prev = _InterlockedCompareExchange64((volatile long long*)(slot + 0x400), value, 0)) {
                    DWORD sleepMs;  // src: GUESS (medium) (backoff delay for Sleep)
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
    return prev;  // src: GUESS (low)
}
