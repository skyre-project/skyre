// name: BSSmallArrayBase::ZeroElements  // src: GUESS (confidence: low) (zeroes count 16-byte elements from index; switches between inline storage flag<0 and heap data point)
// sub_14076a6e0: zero-initializes a range of 16-byte elements in an array with inline storage support.
#include <stdint.h>

namespace {
struct Elem16 {
    uint32_t a;
    uint32_t pad;
    uint64_t b;
};

struct Array16 {
    int32_t flag;
    int32_t pad;
    Elem16* data;
};
}  // namespace

extern "C" void sub_14076a6e0(Array16* self, uint32_t index, uint32_t count) {
    Elem16* base = reinterpret_cast<Elem16*>(&self->data);
    if (self->flag >= 0) {
        base = self->data;
    }
    Elem16* p = base + index;
    for (uint32_t i = count; i != 0; --i, ++p) {
        p->a = 0;
        p->b = 0;
    }
}
