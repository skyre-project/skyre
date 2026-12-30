// name: BSResource::EntryDB<BGSBttDB::DBTraits>::FreeLoadRequest  // src: GUESS (confidence: medium) (puts a request block back into the ring of free ones; used by this database's destructor and entry release)
#include <windows.h>
#include <intrin.h>
#include "types/_nested.h"
#include "types/Struct_14020b8d0_a0.h"
#include "types/Struct_14020c050_base.h"
#include "types/BSResourceCacheSlot.h"

extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" long long sub_14050e210(unsigned long long arenaBase /* src: GUESS (medium) */,
                                   unsigned long long blockAddr /* src: GUESS (medium) */) {
    long long owner = 0;  // src: GUESS (medium)
    if (blockAddr) {
        if (blockAddr >= arenaBase) {
            owner = arenaBase + 0x6000;
            if (blockAddr < arenaBase + 0x6000) {
                BSFixedString_Release((clib::BSFixedString*)&((BSResourceCacheSlot*)blockAddr)->payload);
                unsigned int spinCount = 0;  // src: GUESS (medium)
                // pick a slot by bumping a shared counter, then CAS-claim it
                unsigned long long slotAddr = arenaBase + 8ULL * (unsigned int)_InterlockedExchangeAdd((volatile long*)&((Struct_14020b8d0_a0*)arenaBase)->freeSlotIndex, 1);  // src: GUESS (medium)
                for (owner = _InterlockedCompareExchange64((volatile long long*)&((Struct_14020c050_base*)slotAddr)->freeBlocks, blockAddr, 0);
                     owner;
                     owner = _InterlockedCompareExchange64((volatile long long*)&((Struct_14020c050_base*)slotAddr)->freeBlocks, blockAddr, 0)) {
                    unsigned long sleepMs;  // src: GUESS (medium)
                    // spin up to 10000 times, then back off with a 1ms sleep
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
    return owner;  // src: GUESS (low)
}
