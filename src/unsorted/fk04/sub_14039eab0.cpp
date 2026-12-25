// name: BSTArray_DefaultConstructRange  // src: GUESS (confidence: medium) (loops over count elements from idx, setting sentinel 0xFFFFFFFF ids and zeroing fields; called from )
// sub_14039eab0: default-construct a span of 0x38-byte array elements
#include <stdint.h>

namespace {
struct Elem38 {
    uint32_t f00;
    uint16_t f04;
    uint8_t f06;
    uint8_t pad07;
    uint64_t f08;
    uint64_t f10;
    uint64_t f18;
    uint64_t f20;
    uint64_t f28;
    uint64_t f30;
};
}

extern "C" void sub_14039eab0(Elem38** arr, unsigned int idx, unsigned int count) {
    Elem38* p = *arr + idx;
    if (count) {
        size_t n = count;
        do {
            p->f00 = 0xFFFFFFFFu;
            p->f04 = 0xFFFFu;
            p->f06 = 0;
            p->f08 = 0;
            p->f10 = 0;
            p->f18 = 0;
            ++p;
            --n;
        } while (n);
    }
}
