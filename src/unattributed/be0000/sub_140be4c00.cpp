// name: ReleaseSlotRange  // src: GUESS (confidence: low) (loops over count 8-byte slots from start index, calling a per-slot function likely release/destroy)
#include "skd_ints.h"
// sub_140be4c00: for `count` consecutive 8-byte slots starting at index `start`
// of the array held at *param_1, call sub_140eb1100 on each slot address.
// sub_140eb1100 is known as BSFixedString::Release (per-slot release).

extern "C" void BSFixedString_Release(long long slot /* src: GUESS (medium) */);  // 140eb1100

extern "C" void sub_140be4c00(s64* arrayBase /* src: GUESS (medium) */, unsigned int start /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    if (count == 0)
        return;
    long long slotAddr = *arrayBase + (unsigned long long)start * 8;  // src: GUESS (high)
    unsigned int remaining = count;  // src: GUESS (high)
    do {
        BSFixedString_Release(slotAddr);
        slotAddr += 8;
        --remaining;
    } while (remaining != 0);
}
