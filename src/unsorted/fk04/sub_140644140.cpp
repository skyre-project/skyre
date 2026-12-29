// name: ZeroFillElementRange  // src: GUESS (confidence: medium) (zeroes a3 consecutive 32-byte elements from *a1+a2, returns end pointer; called from array resize)
// sub_140644140: default-construct (zero) a range of 32-byte array elements
#include <stdint.h>

namespace {
struct Elem32 {
    uint64_t a;
    uint64_t b;
    uint64_t c;
    uint64_t d;
};
}

extern "C" Elem32* sub_140644140(Elem32** table /* src: GUESS (medium) */, uint32_t index /* src: GUESS (medium) */, uint32_t entries /* src: GUESS (medium) */) {
    Elem32* p = *table + index;
    if (entries) {
        size_t n = entries;
        do {
            p->a = 0;
            p->b = 0;
            p->c = 0;
            p->d = 0;
            ++p;
            --n;
        } while (n);
    }
    return p;
}
