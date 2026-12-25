// name: ReadBuffer::Consume  // src: GUESS (confidence: medium) (drops bytes from the front and moves the rest of the buffer there)
// Drops bytes from the front of the buffer. What comes after them moves to the front.
#include <string.h>
#include "bnet_support.h"

struct ReadBuffer {
    bnet::SmallVector<char, 0x1000> bytes;  // 0000
    size_t readyCount;                      // 1020  bytes at the front that can be read
    size_t pendingCount;                    // 1028  bytes after them
};
static_assert(offsetof(ReadBuffer, readyCount) == 0x1020, "ReadBuffer layout");

extern "C" void sub_141482fb0(ReadBuffer* self, size_t count) {
    if (count < self->readyCount || self->pendingCount > 0) {
        char* first = self->bytes.IsInline() ? self->bytes.inlineItems : self->bytes.first;
        const size_t remaining = self->pendingCount - count + self->readyCount;
        if (remaining != 0)
            memmove(first, first + count, remaining);
    }
    self->readyCount -= count;
}
