// name: GFxFontCompactor::UpdateFlags  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.667))
// Writes a 16-bit value to the paged stream at the offset in +0xD8.
#include <stdint.h>

namespace {
// Struct_140e7f370_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e7f370_a1 {
    unsigned char _pad_0[0x10];
    void* buffer;  // 10  src: GUESS (low)
    unsigned char _pad_18[0xC0];
    unsigned int writePosition;  // D8  src: GUESS (medium)
    unsigned char _pad_DC[0x4];
};
static_assert(sizeof(Struct_140e7f370_a1) == 0xE0, "Struct_140e7f370_a1 layout");
}

namespace {
struct PagedBuffer {
    uint64_t pos;
    uint64_t cap;
    uint64_t unk10;
    uint8_t** pages;
};
}

extern "C" void sub_140e7f370(Struct_140e7f370_a1* writer /* src: GUESS (medium) */, int16_t codeWord /* src: GUESS (medium) */) {
    uint32_t pos = writer->writePosition;
    PagedBuffer* buf = (PagedBuffer*)writer->buffer;
    buf->pages[pos >> 12][pos & 0xFFF] = codeWord;
    uint32_t next = pos + 1;
    buf = (PagedBuffer*)writer->buffer;
    buf->pages[next >> 12][next & 0xFFF] = codeWord >> 8;
}
