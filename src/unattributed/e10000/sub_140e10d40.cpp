// name: DistributeEvenlyFixedPoint  // src: GUESS (confidence: medium) (Bresenham-style error accumulation splits total<<8 across count slots, writing each into int array)
#include "skd_ints.h"

namespace {
// Struct_140e10d40_slots: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e10d40_slots {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e10d40_slots) == 0x8, "Struct_140e10d40_slots layout");
}
// Fixed-point distribution fill: computes per-slot values into *slots for count entries; returns callee/last result.

extern "C" long long sub_140e11cf0(void* slots /* src: GUESS (low) */, unsigned long long count /* src: GUESS (low) */, unsigned long long flags /* src: GUESS (low) */);

extern "C" long long sub_140e10d40(Struct_140e10d40_slots* slots /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int total /* src: GUESS (medium) */) {
    s64 count64 = count;  // src: GUESS (medium)
    int quotient = (total << 8) / count;  // src: GUESS (medium)
    int scaled = total << 7;  // src: GUESS (medium)
    int baseStep = quotient - 1;  // src: GUESS (medium)
    int remainder = (total << 8) % count;  // src: GUESS (medium)
    int acc = remainder + count;  // src: GUESS (medium)
    int value = scaled / count;  // src: GUESS (medium)
    if (remainder > 0) {
        acc = remainder;
        baseStep = quotient;
    }
    int errTerm = acc - count;  // src: GUESS (medium)
    long long ret = sub_140e11cf0(slots, count, 0);  // src: GUESS (medium)
    if (count64 > 0) {
        s64 idx = 0;  // src: GUESS (medium)
        do {
            ((int*)slots->entries)[idx++] = value - 0x80;
            ret = (unsigned int)(baseStep + value);
            value = (int)ret + 1;
            int sum = acc + errTerm;  // src: GUESS (medium)
            int sumCopy = sum;  // src: GUESS (medium)
            if (sum <= 0)
                value = ret;
            errTerm = sum - count;
            if (sumCopy <= 0)
                errTerm = sumCopy;
        } while (idx < count64);
    }
    return ret;  // src: GUESS (low)
}
