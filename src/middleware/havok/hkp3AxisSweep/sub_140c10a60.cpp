// name: hkp3AxisSweep::hkpBpAxis::remove  // src: GUESS (confidence: medium) (takes two end points out, moves the others down and lowers the count by 2)
// Compacts an int array held at *a1 (count at +8): shifts tail elements and decrements count by 2.
#include <stdint.h>

namespace {
// Struct_140c10a60_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c10a60_a1 {
    long long entries;                    // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c10a60_a1) == 0x10, "Struct_140c10a60_a1 layout");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140c10a60(Struct_140c10a60_a1* arr /* src: GUESS (low) */, int startIdx /* src: GUESS (medium) */, int endIdx /* src: GUESS (medium) */) {
    int* gapStart = (int*)arr->entries + startIdx;
    int* gapEnd = (int*)arr->entries + (endIdx - 1);
    if (gapStart < gapEnd) {
        int* src = gapStart + 1;
        int* dst = gapStart;
        uintptr_t n = ((uintptr_t)((char*)gapEnd - (char*)gapStart) - 1 >> 2) + 1;
        for (uintptr_t i = n; i; --i)
            *dst++ = *src++;
        gapStart += n;
    }
    __int64 result = arr->entries;
    int newCount = arr->count - 2;
    arr->count = newCount;
    int* tailPtr = (int*)result + newCount;
    if (gapStart < tailPtr) {
        int* src = gapStart + 2;
        int* dst = gapStart;
        for (uintptr_t j = ((uintptr_t)((char*)tailPtr - (char*)gapStart) - 1 >> 2) + 1; j; --j)
            *dst++ = *src++;
    }
    return result;
}
