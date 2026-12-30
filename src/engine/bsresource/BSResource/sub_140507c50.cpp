// name: BSResource_ClaimCacheSlot  // src: GUESS (confidence: medium) (round-robin counter at +0x6000, CAS of entry into slot at +0x5000 with Sleep backoff, mfence)
// Lock-free slot claim: round-robin index, CAS a2 into slot with Sleep backoff, then mfence.
#include "types/BSResourceCacheSlot.h"
#include "types/Struct_14020b8d0_a0.h"
#include "types/Struct_14020c050_base.h"
#include <windows.h>
#include <intrin.h>
struct NiRefObject;

extern "C" void ReleasePooledNodeRef(NiRefObject* node);  // 14024dc20
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" long long sub_140507c50(unsigned long long table_base /* src: GUESS (medium) */,
                                   BSResourceCacheSlot* entry /* src: GUESS (medium) */) {
    long long claimed = 0;  // src: GUESS (medium)
    if (entry) {
        if ((unsigned long long)entry >= table_base) {
            claimed = table_base + 0x5000;
            if ((unsigned long long)entry < table_base + 0x5000) {
                BSFixedString_Release(&entry->name);
                ReleasePooledNodeRef((NiRefObject*)entry->node);
                ReleasePooledNodeRef((NiRefObject*)entry->payload);
                unsigned int spin_count = 0;  // src: GUESS (medium)
                // Round-robin slot index from a shared counter at +0x6000
                unsigned long long slot = table_base + 8ULL * (unsigned int)_InterlockedExchangeAdd((volatile long*)&((Struct_14020b8d0_a0*)table_base)->unk6000, 1);  // src: GUESS (medium)
                for (claimed = _InterlockedCompareExchange64((volatile long long*)&((Struct_14020c050_base*)slot)->freeSlots, (long long)entry, 0);
                     claimed;
                     claimed = _InterlockedCompareExchange64((volatile long long*)&((Struct_14020c050_base*)slot)->freeSlots, (long long)entry, 0)) {
                    DWORD sleep_ms;  // src: GUESS (medium)
                    if (spin_count >= 0x2710) {
                        sleep_ms = 1;
                    } else {
                        ++spin_count;
                        sleep_ms = 0;
                    }
                    Sleep(sleep_ms);
                }
                _mm_mfence();
            }
        }
    }
    return claimed;  // src: GUESS (low)
}
