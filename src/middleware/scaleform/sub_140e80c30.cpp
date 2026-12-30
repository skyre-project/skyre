// name: GFxPathDataEncoder<GArrayPagedLH_POD>::WriteUInt30  // src: GUESS (confidence: medium) (writes a number in 1 to 4 bytes)
// sub_140e80c30: writes a 1-to-4-byte variable-length encoded unsigned integer to a paged stream
#include <stdint.h>

extern "C" long long GArrayPagedBase_allocatePage_81170(void* p, unsigned long long page);  // 140e81170

namespace {
struct PagedBuf {
    uint64_t pos;
    uint64_t capPages;
    uint64_t unk10;
    uint8_t** pages;
};

struct Stream {
    PagedBuf* buf;
};

__forceinline void WriteByte(Stream* s, uint8_t b) {
    PagedBuf* buf = s->buf;
    uint64_t pos = buf->pos;
    uint64_t page = pos >> 12;
    if (page >= buf->capPages) {
        GArrayPagedBase_allocatePage_81170(buf, page);
        pos = buf->pos;
    }
    buf->pages[page][pos & 0xFFF] = b;
    buf->pos++;
}
}  // namespace

extern "C" uint64_t sub_140e80c30(Stream* stream /* src: GUESS (medium) */, uint32_t number /* src: GUESS (medium) */) {
    uint8_t first = number << 2;
    if (number <= 0x3F) {
        WriteByte(stream, first);
        return 1;
    }
    if (number <= 0x3FFF) {
        WriteByte(stream, first | 1);
        WriteByte(stream, number >> 6);
        return 2;
    }
    if (number <= 0x3FFFFF) {
        WriteByte(stream, first | 2);
        WriteByte(stream, number >> 6);
        WriteByte(stream, number >> 14);
        return 3;
    }
    WriteByte(stream, first | 3);
    WriteByte(stream, number >> 6);
    WriteByte(stream, number >> 14);
    WriteByte(stream, number >> 22);
    return 4;
}
