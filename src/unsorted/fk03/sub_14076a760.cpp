// name: ZeroInitElem16Range  // src: GUESS (confidence: low) (zeroes count 16-byte elements from *arr at start index; no class context)
// Zero-initializes a range of 16-byte array elements.
#include <stdint.h>

namespace {
struct Elem16 {
    uint64_t a;
    uint64_t b;
};
}  // namespace

extern "C" void sub_14076a760(Elem16** arr, uint32_t start, uint32_t count) {
    Elem16* p = *arr + start;
    if (count) {
        size_t n = count;
        do {
            p->a = 0;
            p->b = 0;
            ++p;
            --n;
        } while (n);
    }
}
