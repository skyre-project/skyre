// name: ClearElementRange  // src: GUESS (confidence: medium) (zeroes first 0x18 bytes of count 0x24-byte entries from index; base chosen by sign flag of self)
// sub_14121d510: zero-initialize the first 0x18 bytes of `count` 0x24-byte elements starting at `index`
#include "types/Struct_14121d510.h"
#include <stdint.h>

namespace {
struct Element24 {
    uint32_t f0;
    uint64_t f4;
    uint64_t fC;
    uint32_t f14;
    uint32_t f18;
    uint32_t f1C;
    uint32_t f20;
};
}  // namespace

extern "C" void sub_14121d510(Struct_14121d510* self, uint32_t index, uint32_t count) {
    char* base = (char*)&self->entries;
    if ((int32_t)self->capacityAndFlags >= 0)
        base = *(char**)base;

    char* p = base + (uint64_t)index * 0x24;
    if (count) {
        size_t n = count;
        char* q = p + 0x14;
        do {
            *(uint32_t*)p = 0;
            p += 0x24;
            *(uint64_t*)(q - 0x10) = 0;
            *(uint64_t*)(q - 0x8) = 0;
            *(uint32_t*)q = 0;
            q += 0x24;
            --n;
        } while (n);
    }
}
