// name: ZeroFillElementRange  // src: GUESS (confidence: medium) (loops over count 16-byte elements from data[start], storing null to both pointer fields)
// sub_1415740d0: zero-initializes a span of 16-byte elements in an array buffer
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct Pair16 {
    void* a;
    void* b;
};

struct ArrayObj {
    void* pad0;
    Pair16* data;
};
}

extern "C" void sub_1415740d0(ArrayObj* self, unsigned int start, unsigned int count) {
    Pair16* p = &self->data[start];
    if (count) {
        u64 n = count;
        do {
            p->a = 0;
            p->b = 0;
            ++p;
            --n;
        } while (n);
    }
}
