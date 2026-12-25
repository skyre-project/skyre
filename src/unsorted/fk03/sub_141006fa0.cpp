// name: InitDefaultRange_Elem12  // src: GUESS (confidence: low) (loops over count elements setting a=0xFFFFFFFF, b=0, returns end pointer)
// Default-initializes a range of 12-byte elements in an array buffer.
#include <stdint.h>

namespace {
#pragma pack(push, 4)
struct Elem12 {
    uint32_t a;
    uint64_t b;
};
#pragma pack(pop)
}

extern "C" Elem12* sub_141006fa0(Elem12** arr, uint32_t startIdx, uint32_t count) {
    Elem12* p = *arr + startIdx;
    if (count) {
        size_t n = count;
        do {
            p->a = 0xFFFFFFFF;
            p->b = 0;
            ++p;
            --n;
        } while (n);
    }
    return p;
}
