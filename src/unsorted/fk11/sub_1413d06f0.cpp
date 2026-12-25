// name: BSTSmallArray::Back  // src: GUESS (confidence: medium) (returns last element of inline-or-heap buffer via size-1 indexing)
// sub_1413d06f0: return pointer to back element (stride 0x760) of SBO array
#include <stdint.h>

namespace {
struct Elem760 {
    char pad[0x760];
};

struct SboArray760 {
    Elem760* data;
    Elem760* inline_marker;
    uint64_t cap;
    uint64_t size;
    Elem760 inline_buf[1];
};
}  // namespace

extern "C" Elem760* sub_1413d06f0(SboArray760* self) {
    Elem760* base = (self->data == self->inline_marker) ? self->inline_buf : self->data;
    return base + self->size - 1;
}
