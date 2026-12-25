// name: ResetElementRange  // src: GUESS (confidence: low) (loops over count 0x28-byte elements from start, zeroing fields +0x18 and +0x20; no owning class visi)
// sub_1408e3ad0: zero-initializes fields at +0x18 and +0x20 across a range of 0x28-byte array elements
#include <stdint.h>

namespace {
struct Elem28 {
    char pad[0x18];
    uint64_t f18;
    uint32_t f20;
    uint32_t f24;
};
}

extern "C" void sub_1408e3ad0(Elem28** arr, unsigned int start, unsigned int count) {
    Elem28* p = *arr + start;
    for (unsigned int i = 0; i < count; ++i, ++p) {
        p->f18 = 0;
        p->f20 = 0;
    }
}
