// name: hkpSampledHeightFieldShape::ComputeHeightRange  // src: GUESS (confidence: medium) (scans float grid at +0x30 for min/max, stores base-offset results at +0x18/+0x1c)
#include "skd_ints.h"
// sub_141093390: scans a float grid (data ptr at +0x30, dims +0x10 x +0x14), then stores min/max + base (+0x38) at +0x18/+0x1c.

namespace {
// Struct_141093390_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141093390_self {
    unsigned char _pad_0[0x10];
    int width;                          // 10  src: GUESS (low)
    int innerCount;                          // 14  src: GUESS (low)
    float minHeight;                        // 18  src: GUESS (low)
    float maxHeight;                        // 1C  src: GUESS (low)
    unsigned char _pad_20[0x10];
    void* samples;                        // 30  src: GUESS (medium)
    float heightOffset;                        // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_141093390_self) == 0x40, "Struct_141093390_self layout");
}
extern "C" float* sub_141093390(Struct_141093390_self* self /* src: GUESS (medium) */) {
    float* cursor = (float*)self->samples;  // src: GUESS (medium) grid data pointer, advanced while scanning
    if (cursor) {
        int width = self->width;  // src: GUESS (low) outer loop count
        float minValue = *cursor;  // src: GUESS (medium) running minimum
        float maxValue = *cursor;  // src: GUESS (medium) running maximum
        if (width > 0) {
            s64 outerCount = (unsigned)width;  // src: GUESS (medium) outer loop counter
            do {
                if (self->innerCount > 0) {
                    s64 innerCount = (unsigned)self->innerCount;  // src: GUESS (medium) inner loop counter [retyped innerCount -> s64: GUESS (confidence: low), read off the code]
                    do {
                        float sample = *cursor++;  // src: GUESS (medium) current grid value
                        maxValue = sample > maxValue ? sample : maxValue;
                        minValue = sample < minValue ? sample : minValue;
                        --innerCount;
                    } while (innerCount);
                }
                --outerCount;
            } while (outerCount);
        }
        float base = self->heightOffset;  // src: GUESS (medium) offset added to min/max
        self->minHeight = base + minValue;
        self->maxHeight = base + maxValue;
    }
    return cursor;  // src: GUESS (low)
}
