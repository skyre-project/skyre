// name: ZeroElem12Range  // src: GUESS (confidence: medium) (loops `count` times zeroing 12-byte elements from `data[index]`; no class or caller name pins the ow)
// sub_1415a6600: zero-initialize count 12-byte elements starting at index in array at +0x8
#include <stdint.h>

namespace {
#pragma pack(push, 4)
struct Elem12 {
    uint64_t lo;
    uint32_t hi;
};
#pragma pack(pop)

struct Array12 {
    void* pad0;
    Elem12* data;
};
}  // namespace

extern "C" void sub_1415a6600(Array12* self, uint32_t index, uint32_t count) {
    Elem12* p = &self->data[index];
    if (count) {
        size_t n = count;
        do {
            p->lo = 0;
            p->hi = 0;
            ++p;
            --n;
        } while (n);
    }
}
