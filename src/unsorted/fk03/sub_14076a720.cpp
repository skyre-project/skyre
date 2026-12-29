// name: InitElementRange  // src: GUESS (confidence: low) (offsets *a1 by index a2, zeroes a3 sixteen-byte elements, returns the end pointer)
// sub_14076a720: initializes a range of 16-byte array elements at index a2
#include <stdint.h>

namespace {
struct Elem16 {
    void* p;
    uint32_t d;
    uint32_t pad;
};
}

extern "C" Elem16* sub_14076a720(Elem16** table /* src: GUESS (low) */, uint32_t start /* src: GUESS (medium) */, uint32_t numElements /* src: GUESS (medium) */) {
    Elem16* result = *table + start;
    if (numElements) {
        size_t count = numElements;
        do {
            result->p = 0;
            result->d = 0;
            ++result;
            --count;
        } while (count);
    }
    return result;
}
