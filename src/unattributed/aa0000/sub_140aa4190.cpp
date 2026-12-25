// name: QuantizeFloatToByte  // src: GUESS (confidence: medium) (binary search over a 256-entry float threshold table, writes the index as one byte)
// sub_140aa4190 -- quantise a float (compared as its int bits) to a byte: binary search of the 256-entry ascending
// threshold table DAT_1419ba8c0. Below the first threshold -> 0; the result is the index of the first entry >= the
// value (clamped to 255). Unrolled like retail: one fixed split at 128, six halvings, a final step.
#include "global_names.h"  // global names
extern "C" char DAT_1419ba8c0[];

#define HALVE() \
    do { \
        mid = (const int*)(((unsigned long long)hi >> 1) + ((unsigned long long)lo >> 1)); \
        if (v <= *mid) \
            hi = mid; \
        else \
            lo = mid; \
    } while (0)

extern "C" unsigned char* sub_140aa4190(unsigned char* out /* src: GUESS (high) */, const int* in /* src: GUESS (high) */) {
    int v = *in;  // src: GUESS (medium) (value being quantised, read as int bits)
    const int* table = (const int*)str_Empty_11;  // src: GUESS (medium) (threshold table base)
    const int* lo = table;  // src: GUESS (medium) (search lower bound)
    if (v < 0x3c23d70a) {
        *out = 0;
        return out;
    }
    const int* hi = table + 0x100;  // src: GUESS (medium) (search upper bound)
    if (v > 0x4358cccd)
        lo = table + 0x80;
    else
        hi = table + 0x80;
    const int* mid;  // src: GUESS (medium) (probe midpoint)
    HALVE();
    HALVE();
    HALVE();
    HALVE();
    HALVE();
    HALVE();
    mid = (const int*)(((unsigned long long)hi >> 1) + ((unsigned long long)lo >> 1));
    if (v > *mid && mid < table + 0xff)
        ++mid;
    *out = mid - table;
    return out;
}
