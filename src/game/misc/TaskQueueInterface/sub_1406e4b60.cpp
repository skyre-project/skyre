// name: TaskQueueInterface::SaveAndSetThreadBit  // src: GUESS (confidence: medium) (stores the prior bit-test into *self, then atomically ORs in the per-thread bit via CAS loop)
// sub_1406e4b60: acquires the per-thread bit in DAT_143244170 and saves the previous state into *self.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __declspec(thread) unsigned int tls_taskQueueThreadBit;
extern "C" volatile long DAT_1420b6ec0;
extern "C" volatile long DAT_143244170;

namespace {

__forceinline unsigned int GetThreadBit() {
    unsigned int bit = tls_taskQueueThreadBit;  // src: GUESS (medium)
    if (!bit) {
        bit = 1u << (_InterlockedExchangeAdd(&g_JobListManager_data, 1) + 1);
        tls_taskQueueThreadBit = bit;
    }
    return bit;
}

}  // namespace

extern "C" bool* sub_1406e4b60(bool* self) {
    *self = (g_JobListManager_index & GetThreadBit()) != 0;
    unsigned int bit = GetThreadBit();  // src: GUESS (medium)
    long cur;  // src: GUESS (low)
    do {
        cur = g_JobListManager_index;
    } while (_InterlockedCompareExchange(&g_JobListManager_index, cur | (long)bit, cur) != cur);
    return self;
}
