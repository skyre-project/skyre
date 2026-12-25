// name: GetTotalSize  // src: GUESS (confidence: low) (sums the second uint64 of each 16-byte element over the array count)
// Sum uint64_t field at +8 across an array of 16-byte elements.
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct Elem16 {
    uint64_t a;
    uint64_t b;
};

struct Array16 {
    Elem16* data;
    uint64_t count;
};
}

extern "C" uint64_t sub_140e09260(const Array16* arr /* src: GUESS (high) */) {
    u64 sum = 0;  // src: GUESS (high)
    u64 n = arr->count;  // src: GUESS (medium)
    for (u64 i = 0; i < n; ++i)  // src: GUESS (high)
    {
        sum += arr->data[i].b;
    }
    return sum;
}
