// name: BSTArray::InitDefaultRange  // src: GUESS (confidence: medium) (fills count 6-byte entries from arr[idx] with 0xFFFFFFFF/0xFFFF; called from BSTArray::resize)
// sub_14039eb00: default-constructs a slice of 6-byte entries to {0xFFFFFFFF, 0xFFFF}
#include <stdint.h>

namespace {
#pragma pack(push, 2)
struct Elem6 {
    uint32_t a;
    uint16_t b;
};
#pragma pack(pop)
}

extern "C" void sub_14039eb00(Elem6** arr, uint32_t idx, uint32_t count) {
    Elem6* p = *arr + idx;
    if (count) {
        size_t n = count;
        do {
            p->a = 0xFFFFFFFF;
            p->b = 0xFFFF;
            ++p;
            --n;
        } while (n);
    }
}
