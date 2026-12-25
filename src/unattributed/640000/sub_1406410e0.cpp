// name: DestructElementRange  // src: GUESS (confidence: low) (loops count 0x28-byte records from base+firstIndex, calling one per-element routine on each)
#include "skd_ints.h"
// sub_1406410e0: for a3 records of 0x28 bytes from *a1 + 0x28*a2, call sub_140148380(record); returns last result.

extern "C" void EffectItem_dtor(void*);  // 140148380

extern "C" __int64 sub_1406410e0(s64* records /* src: GUESS (medium) */, unsigned int firstIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    s64 result;  // src: GUESS (low)
    if (count) {
        size_t remaining = count;  // src: GUESS (medium)
        char* record = (char*)(*records) + 0x28ULL * firstIndex;  // src: GUESS (medium)
        do {
            EffectItem_dtor(record);
            record += 0x28;
            --remaining;
        } while (remaining);
    }
    return result;
}
