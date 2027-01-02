// name: hkp3AxisSweep::hkpBpAxis::remove  // src: GUESS (confidence: medium) (takes two end points out, moves the others down and lowers the count by 2)
// Compacts an int array held at *a1 (count at +8): shifts tail elements and decrements count by 2.
#include <stdint.h>
#include "types/_nested.h"

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140c10a60(clib::hkArray* arr /* src: GUESS (low) */, int startIdx /* src: GUESS (medium) */, int endIdx /* src: GUESS (medium) */) {
    int* gapStart = (int*)arr->data + startIdx;
    int* gapEnd = (int*)arr->data + (endIdx - 1);
    if (gapStart < gapEnd) {
        int* src = gapStart + 1;
        int* dst = gapStart;
        uintptr_t n = ((uintptr_t)((char*)gapEnd - (char*)gapStart) - 1 >> 2) + 1;
        for (uintptr_t i = n; i; --i)
            *dst++ = *src++;
        gapStart += n;
    }
    __int64 result = (long long)arr->data;
    int newCount = arr->size - 2;
    arr->size = newCount;
    int* tailPtr = (int*)result + newCount;
    if (gapStart < tailPtr) {
        int* src = gapStart + 2;
        int* dst = gapStart;
        for (uintptr_t j = ((uintptr_t)((char*)tailPtr - (char*)gapStart) - 1 >> 2) + 1; j; --j)
            *dst++ = *src++;
    }
    return result;
}
