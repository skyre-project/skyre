// name: ZeroInitArrayRange  // src: GUESS (confidence: medium) (zeroes three uint32 fields over a count-sized range of 12-byte BSTArray elements; called from a Load)
// Zero-initializes a range of 12-byte elements in a BSTArray buffer.
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct Elem12 {
    uint32_t a;
    uint32_t b;
    uint32_t c;
};

struct Array12 {
    Elem12* data;
};
}  // namespace

extern "C" void sub_1404f8890(Array12* arr, uint32_t start, uint32_t count) {
    Elem12* cur = &arr->data[start];
    if (count != 0) {
        u64 rem = count;
        do {
            cur->a = 0;
            cur->b = 0;
            cur->c = 0;
            ++cur;
            --rem;
        } while (rem != 0);
    }
}
