// name: DefaultConstructArrayRange  // src: GUESS (confidence: medium) (loops count times zeroing a and b from *arr+idx, returns end pointer)
// sub_14048d0c0: default-constructs a slice of 16-byte array elements
#include <stdint.h>

namespace {
struct Elem10 {
    uint32_t a;
    uint32_t pad;
    void* b;
};
}

extern "C" Elem10* sub_14048d0c0(Elem10** arr, uint32_t idx, uint32_t count) {
    Elem10* p = *arr + idx;
    if (count) {
        size_t n = count;
        do {
            p->a = 0;
            p->b = nullptr;
            ++p;
            --n;
        } while (n);
    }
    return p;
}
