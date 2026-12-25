// name: ZeroFillElem16Range  // src: GUESS (confidence: low) (loops count times writing zeros to 16-byte elements from an offset, returns the end pointer; no clas)
// sub_141272440: zero-initializes a range of 16-byte elements in an array buffer
#include <stdint.h>
#include <intrin.h>

namespace {
struct Elem16 {
    uint64_t a;
    uint64_t b;
};
}

extern "C" Elem16* sub_141272440(Elem16** self, uint32_t startIdx, uint32_t count) {
    Elem16* p = *self + startIdx;
    if (count) {
        size_t n = count;
        do {
            p->a = 0;
            p->b = 0;
            _ReadWriteBarrier();
            ++p;
            --n;
        } while (n);
    }
    return p;
}
