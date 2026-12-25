// name: GetLargestOfTwo  // src: GUESS (confidence: low) (largest of the numbers at +C0 in two records of C8 bytes)
// The largest counter of the two records.
#include <stdint.h>

namespace {
struct Struct_141383040_record {  // src: SHAPE
    unsigned char _pad_0[0xC0];
    uint64_t counter;  // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_141383040_record) == 0xC8, "record layout");
}

extern "C" uint64_t sub_141383040(const Struct_141383040_record (*records)[2]) {
    uint64_t largest = 0;
    for (const Struct_141383040_record& record : *records)
        largest = largest >= record.counter ? largest : record.counter;
    return largest;
}
