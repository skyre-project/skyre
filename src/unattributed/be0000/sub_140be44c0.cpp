// name: BSTArray<BSFixedString,BSTArrayHeapAllocator>::ConstructItems  // src: GUESS (confidence: high) (constructs count empty BSFixedStrings from an index on; used by the array resize)
#include "skd_ints.h"
// sub_140be44c0: for `count` consecutive 8-byte slots starting at index `start`
// of the array held at *param_1, store the value returned by sub_14017eed0 into
// each slot through sub_140eb1040.

extern "C" unsigned long long InputEvent_QUserEvent_7eed0(long long* holder);  // 14017eed0
extern "C" void BSFixedString_ctor_b1040(long long slot, unsigned long long value);  // 140eb1040

extern "C" void sub_140be44c0(s64* holder /* src: GUESS (medium) */, unsigned int start /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    if (count == 0)
        return;
    long long slot = *holder + (unsigned long long)start * 8;  // src: GUESS (medium)
    unsigned int remaining = count;  // src: GUESS (high)
    do {
        unsigned long long value = InputEvent_QUserEvent_7eed0(holder);  // src: GUESS (medium)
        BSFixedString_ctor_b1040(slot, value);
        slot += 8;
        --remaining;
    } while (remaining != 0);
}
