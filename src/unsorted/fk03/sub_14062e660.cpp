// name: ZeroFillArrayRange  // src: GUESS (confidence: low) (zeroes a3 sixteen-byte elements at buffer offset a2, returns end pointer)
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
struct Elem16 {
    uint64_t a;
    uint64_t b;
};
}

// sub_14062e660: zero-initializes a range of 16-byte elements in an array buffer
extern "C" Elem16* sub_14062e660(Elem16** table /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, unsigned int entries /* src: GUESS (medium) */) {
    Elem16* result = *table + index;
    if (entries) {
        size_t count = entries;
        u64 zero = 0;
        do {
            result->a = zero;
            _ReadWriteBarrier();
            result->b = zero;
            ++result;
            --count;
        } while (count);
    }
    return result;
}
