// name: TaskQueueInterface::SetThreadBit  // src: GUESS (confidence: medium) (Sets or clears this thread's bit in the mask that ShouldUseTaskQueue tests; undoes SaveAndSetThreadBit)
// sub_1406e4a90: atomically set (set=true) or clear the calling thread's bit in the global mask DAT_143244170
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __declspec(thread) unsigned int tls_taskQueueThreadBit;
extern "C" volatile long DAT_1420b6ec0;
extern "C" volatile long DAT_143244170;

namespace {
__forceinline unsigned int ThreadBit() {
    unsigned int bit = tls_taskQueueThreadBit;
    if (!bit) {
        bit = 1u << _InterlockedIncrement(&g_JobListManager_data);
        tls_taskQueueThreadBit = bit;
    }
    return bit;
}
}  // namespace

extern "C" void sub_1406e4a90(bool set) {
    if (set) {
        unsigned int bit = ThreadBit();
        long old;
        do {
            old = g_JobListManager_index;
        } while (_InterlockedCompareExchange(&g_JobListManager_index, old | bit, old) != old);
    } else {
        unsigned int mask = ~ThreadBit();
        long old;
        do {
            old = g_JobListManager_index;
        } while (_InterlockedCompareExchange(&g_JobListManager_index, old & mask, old) != old);
    }
}
