// name: InitDefaultElementRange  // src: GUESS (confidence: low) (loops over count 8-byte elements from an offset, setting a=0 and b=1 on each)
// sub_140739080: default-initializes a range of 8-byte elements in an array
#include <stdint.h>

namespace {
struct Elem {
    uint32_t a;
    uint8_t b;
    uint8_t pad[3];
};
}  // namespace

extern "C" void sub_140739080(Elem** elems /* src: GUESS (medium) */, uint32_t start /* src: GUESS (medium) */, uint32_t count /* src: GUESS (medium) */) {
    Elem* cursor = *elems + start;  // src: GUESS (medium)
    if (count) {
        size_t remaining = count;  // src: GUESS (medium)
        do {
            cursor->a = 0;
            cursor->b = 1;
            ++cursor;
            --remaining;
        } while (remaining);
    }
}
