// name: BSTArray_DefaultConstructRange  // src: GUESS (confidence: medium) (zeroes count 16-byte elements from base+index, returns the end pointer; used by array growth in Load)
// sub_14017e420: default-constructs a range of 16-byte array elements at (*base + index * 16)
#include <stdint.h>

namespace {
struct Elem16 {
    uint64_t a;
    uint8_t b;
    uint8_t pad[7];
};
}  // namespace

extern "C" Elem16* sub_14017e420(Elem16** base, uint32_t index, uint32_t count) {
    Elem16* p = *base + index;
    if (count) {
        size_t n = count;
        do {
            p->a = 0;
            p->b = 0;
            ++p;
            --n;
        } while (n);
    }
    return p;
}
