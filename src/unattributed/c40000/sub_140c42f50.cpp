// name: ProcessRecordRange  // src: GUESS (confidence: low) (loops count times over 0x20-byte records from start index, calling one per-record function)
#include "skd_ints.h"
// sub_140c42f50: for `count` consecutive 0x20-byte records starting at index
// `start` (first field at +8 of the array held at *param_1), call sub_140c42d70
// on each record address.

extern "C" void BSTArray_dtor_42d70(long long rec /* src: GUESS (medium) */);  // 140c42d70

extern "C" void sub_140c42f50(s64* records /* src: GUESS (low) */, unsigned int start /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    if (count == 0)
        return;
    long long rec = (unsigned long long)start * 0x20 + 8 + *records;  // src: GUESS (medium)
    unsigned int remaining = count;  // src: GUESS (medium)
    do {
        BSTArray_dtor_42d70(rec);
        rec += 0x20;
        --remaining;
    } while (remaining != 0);
}
