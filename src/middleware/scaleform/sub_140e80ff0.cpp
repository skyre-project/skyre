// name: GFxPathDataEncoder<GArrayPagedLH_POD>::WriteHLine  // src: GUESS (confidence: medium) (writes a horizontal line's length in 2 or 3 bytes, kind 2 or 3)
// Encodes an integer into a paged stream using 2 or 3 bytes (low tag 2/3).
#include <stdint.h>

extern "C" long long GArrayPagedBase_allocatePage_81170(void* p, unsigned long long page);  // 140e81170

namespace {
struct PagedStream {
    uint64_t pos;
    uint64_t cap;
    uint64_t unk10;
    uint8_t** pages;

    __forceinline void WriteByte(uint8_t val) {
        uint64_t idx = pos >> 12;
        if (idx >= cap) {
            GArrayPagedBase_allocatePage_81170(this, idx);
        }
        pages[idx][pos & 0xFFF] = val;
        ++pos;
    }
};
}

extern "C" long long sub_140e80ff0(PagedStream** streamRef /* src: GUESS (medium) */, int delta /* src: GUESS (medium) */) {
    uint8_t low = (uint8_t)(delta << 4);
    if ((uint32_t)(delta + 0x800) <= 0xFFF) {
        (*streamRef)->WriteByte(low | 2);
        (*streamRef)->WriteByte((uint8_t)(delta >> 4));
        return 2;
    } else {
        (*streamRef)->WriteByte(low | 3);
        (*streamRef)->WriteByte((uint8_t)(delta >> 4));
        (*streamRef)->WriteByte((uint8_t)(delta >> 12));
        return 3;
    }
}
