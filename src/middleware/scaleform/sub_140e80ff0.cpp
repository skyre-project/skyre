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

extern "C" long long sub_140e80ff0(PagedStream** a1, int a2) {
    uint8_t low = (uint8_t)(a2 << 4);
    if ((uint32_t)(a2 + 0x800) <= 0xFFF) {
        (*a1)->WriteByte(low | 2);
        (*a1)->WriteByte((uint8_t)(a2 >> 4));
        return 2;
    } else {
        (*a1)->WriteByte(low | 3);
        (*a1)->WriteByte((uint8_t)(a2 >> 4));
        (*a1)->WriteByte((uint8_t)(a2 >> 12));
        return 3;
    }
}
