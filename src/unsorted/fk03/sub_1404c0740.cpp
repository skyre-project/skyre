// name: fk03_ConstructDefaultRange  // src: GUESS (confidence: low) (fills count 16-byte slots from array index with null ptr and 0xFFFF tag, returns end pointer)
// sub_1404c0740: default-constructs a slice of 16-byte elements in an array buffer
#include <stdint.h>

namespace {
struct Elem16 {
    void* ptr;
    uint16_t tag;
    uint16_t pad[3];
};
}

extern "C" void* sub_1404c0740(Elem16** arr, uint32_t idx, uint32_t count) {
    Elem16* p = *arr + idx;
    if (count) {
        size_t n = count;
        do {
            p->ptr = nullptr;
            p->tag = 0xFFFF;
            ++p;
            --n;
        } while (n);
    }
    return p;
}
