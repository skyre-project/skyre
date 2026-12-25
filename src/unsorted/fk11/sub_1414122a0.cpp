// name: BSTSmallArray::Back  // src: GUESS (confidence: medium) (returns the last element size-1 of a small-buffer array, choosing inline or heap storage)
// Back-element pointer getter for a small-buffer-optimized array of 0x970-byte elements.
#include <stdint.h>

namespace {
struct Elem970 {
    char pad[0x970];
};

struct Container {
    Elem970* data;
    Elem970* inlineEnd;
    uint64_t cap;
    uint64_t size;
    Elem970 inlineBuf[1];
};
}  // namespace

extern "C" void* sub_1414122a0(Container* a1) {
    Elem970* base = (a1->data == a1->inlineEnd) ? a1->inlineBuf : a1->data;
    return &base[a1->size - 1];
}
