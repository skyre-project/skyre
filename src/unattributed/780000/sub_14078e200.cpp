// name: ResetSlotRecord  // src: GUESS (confidence: low) (zeroes 12-byte record at index slot-6, calls sub_14078ea70, bumps per-index counter at +0xe0)
#include <windows.h>
#include "skd_ints.h"

extern "C" void ComputeDistanceAttenuation(void*, unsigned int);  // 14078ea70

// Resets a 12-byte slot record (index slot-6), calls sub_14078ea70, bumps a per-index counter.
extern "C" void sub_14078e200(char** owner /* src: GUESS (low) */, int slot /* src: GUESS (medium) */) {
    unsigned int idx = slot - 6;  // src: GUESS (medium)
    u64 r = idx;  // src: GUESS (medium)
    char* recordBase = *owner;  // src: GUESS (medium)
    *(unsigned long long*)(recordBase + r * 4 * 3 + 8) = 0;
    *(unsigned int*)(recordBase + r * 4 * 3 + 0x10) = 0;
    ComputeDistanceAttenuation(owner, idx);
    // Reload owner's pointer after the call; the counter lives in a separate per-index table.
    char* counterBase = *owner;  // src: GUESS (medium)
    ++*(unsigned int*)(counterBase + r * 4 + 0xe0);
}
