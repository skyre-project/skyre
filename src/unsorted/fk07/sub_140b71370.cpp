// name: InitElemBufferHeader  // src: GUESS (confidence: low) (sets data pointer, flags 0x80000000, lastIdx=count-1, zeroes 16 bytes per 24-byte element)
// sub_140b71370: initializes a 24-byte-element buffer header and zeroes each element's first 16 bytes
#include <stdint.h>

namespace {
struct Elem24 {
    uint64_t a;
    uint64_t b;
    uint64_t c;
};

struct BufHeader {
    Elem24* data;
    uint32_t flags;
    int32_t lastIdx;
};
}

extern "C" void sub_140b71370(BufHeader* self, Elem24* buf, uint32_t byteSize) {
    self->data = buf;
    self->flags = 0x80000000u;
    int32_t count = (int32_t)(byteSize / sizeof(Elem24));
    self->lastIdx = count - 1;
    for (int32_t i = 0; i < count; ++i) {
        self->data[i].a = 0;
        self->data[i].b = 0;
    }
}
