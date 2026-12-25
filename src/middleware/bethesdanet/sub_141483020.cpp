// name: ReadBuffer::ConsumePending  // src: GUESS (confidence: medium) (drops bytes from the front of the pending part; sub_141482fb0 is the same for the ready part)
// sub_141483020: drops `count` bytes from the front of the pending part of the buffer (behind the ready bytes); the rest of it moves
// up. The count goes down in any case (retail does not check that it does not go below zero).
#include <string.h>
#include "bnet_support.h"

namespace {
// Struct_141483020_buffer: ReadBuffer, as sub_141482fb0 has it; src: SHAPE
struct Struct_141483020_buffer {
    bnet::SmallVector<char, 0x1000> bytes;  // 0000
    size_t readyCount;                      // 1020  bytes at the front that can be read
    size_t pendingCount;                    // 1028  bytes after them
};
static_assert(offsetof(Struct_141483020_buffer, readyCount) == 0x1020 && offsetof(Struct_141483020_buffer, pendingCount) == 0x1028,
              "Struct_141483020_buffer layout");
}  // namespace

extern "C" void sub_141483020(Struct_141483020_buffer* self /* src: GUESS (high) */, size_t count /* src: GUESS (high) */) {
    if (count < self->pendingCount) {
        char* const pending = (self->bytes.IsInline() ? self->bytes.inlineItems : self->bytes.first) + self->readyCount;  // src: GUESS (high)
        const size_t remaining = self->pendingCount - count;  // src: GUESS (high)
        if (remaining != 0)
            memmove(pending, pending + count, remaining);
    }
    self->pendingCount -= count;
}
