// name: InitEntryArrayFromBuffer  // src: GUESS (confidence: low) (sets data pointer and flags, derives count from byte size, fills each 0x18 entry's f0 with -1)
// sub_140c78450: initializes an array of 0x18-byte entries from a preallocated buffer and byte size
#include <stdint.h>

namespace {
struct Entry24 {
    int64_t f0;
    int64_t f8;
    int64_t f10;
};

struct ArrayWrap {
    Entry24* data;
    uint32_t flags;
    int32_t maxIndex;
};
}  // namespace

extern "C" void sub_140c78450(ArrayWrap* self, Entry24* buf, uint32_t byteSize) {
    self->data = buf;
    self->flags = 0x80000000u;
    int count = static_cast<size_t>(byteSize) / sizeof(Entry24);
    self->maxIndex = count - 1;
    for (int i = 0; i < count; ++i) {
        self->data[i].f0 = -1;
    }
}
