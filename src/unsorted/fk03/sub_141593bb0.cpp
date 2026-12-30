// name: ZeroInitElementRange  // src: GUESS (confidence: low) (zeroes `count` 12-byte elements from buffer at self+8 starting at `start`; no named callers or class)
// Zero-initializes a range of 12-byte elements in an array buffer at +0x8.
#include <stdint.h>

namespace {
// Struct_141593bb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141593bb0_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141593bb0_self) == 0x10, "Struct_141593bb0_self layout");
}

namespace {
#pragma pack(push, 4)
struct Elem12 {
    uint64_t a;
    uint32_t b;
};
#pragma pack(pop)
}

extern "C" void sub_141593bb0(Struct_141593bb0_self* self, uint32_t start, uint32_t count) {
    Elem12* p = (Elem12*)self->entries + start;
    if (count) {
        size_t n = count;
        do {
            p->a = 0;
            p->b = 0;
            ++p;
            --n;
        } while (n);
    }
}
