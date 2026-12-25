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

extern "C" Elem32* sub_140644140(Elem32** a1, uint32_t a2, uint32_t a3) {
    Elem32* p = *a1 + a2;
    if (a3) {
        size_t n = a3;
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
