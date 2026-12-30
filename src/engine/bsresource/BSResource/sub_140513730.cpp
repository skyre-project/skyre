// name: BSResource_ClaimTableSlot  // src: GUESS (confidence: medium) (atomic ticket counter at +0x6000 picks a slot, CAS-spins with Sleep backoff, then mfence)
// sub_140513730: claim a slot in a 0x5000-byte table at a1 for node a2 (spin with Sleep backoff), then mfence.
#include "types/BSResourceCacheSlot.h"
#include "types/Struct_14020b8d0_a0.h"
#include "types/Struct_14020c050_base.h"
#include <windows.h>
#include <intrin.h>
struct NiRefObject;

extern "C" void ReleasePooledNodeRef(NiRefObject* node);  // 14024dc20: ReleasePooledNodeRef
extern "C" void BSFixedString_Release(void*);  // 140eb1100: BSFixedString::Release

extern "C" long long sub_140513730(unsigned long long tableBase /* src: GUESS (medium) */,
                                   BSResourceCacheSlot* node /* src: GUESS (medium) */) {
    long long result = 0;  // src: GUESS (medium) CAS result, 0 once the slot is claimed
    if (node) {
        if ((unsigned long long)node >= tableBase) {
            result = tableBase + 0x5000;
            if ((unsigned long long)node < tableBase + 0x5000) {
                BSFixedString_Release(&node->name);
                ReleasePooledNodeRef((NiRefObject*)node->node);
                ReleasePooledNodeRef((NiRefObject*)node->payload);
                unsigned spinCount = 0;  // src: GUESS (medium) retry counter for the backoff loop
                // claim a slot: bump the ticket counter, then CAS the node into the slot
                unsigned long long slot = tableBase + 8ULL * (unsigned)_InterlockedExchangeAdd((volatile long*)&((Struct_14020b8d0_a0*)tableBase)->unk6000, 1);  // src: GUESS (medium) slot address picked by the ticket
                result = _InterlockedCompareExchange64((volatile long long*)&((Struct_14020c050_base*)slot)->freeSlots, (long long)node, 0);
                while (result) {
                    DWORD sleepMs;  // src: GUESS (medium) backoff delay passed to Sleep
                    if (spinCount >= 0x2710) {
                        sleepMs = 1;
                    } else {
                        ++spinCount;
                        sleepMs = 0;
                    }
                    Sleep(sleepMs);
                    result = _InterlockedCompareExchange64((volatile long long*)&((Struct_14020c050_base*)slot)->freeSlots, (long long)node, 0);
                }
                _mm_mfence();
            }
        }
    }
    return result;
}
