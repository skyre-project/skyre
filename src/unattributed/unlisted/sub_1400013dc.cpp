// name: ValidateBitCountHeader  // src: GUESS (confidence: medium) (name from the body: checks a minimum size and that a 16-bit count matches the set bits of a dword mask)
// sub_1400013dc: returns 1 when the record is at least 0x16 bytes in its size field and its 16-bit count equals the number of set bits in the mask dword; otherwise 0.
#include <cstdint>
#include <cstddef>

namespace {
// Struct_1400013dc_header: the fields this check reads from the record; src: SHAPE (unk<offset>, no class identity)
struct Struct_1400013dc_header {
    unsigned char _pad_0[0x2];
    std::uint16_t bitCount;  // 02  // src: GUESS (medium) (count compared with the mask's set bits); name src: GUESS (medium)
    unsigned char _pad_4[0xC];
    std::uint16_t size;  // 10  // src: GUESS (medium) (record size, must be at least 0x16); name src: GUESS (low)
    unsigned char _pad_12[0x2];
    std::uint32_t mask;  // 14  // src: GUESS (medium) (bit mask); name src: GUESS (low)
};
static_assert(offsetof(Struct_1400013dc_header, bitCount) == 0x02, "unk02 offset");
static_assert(offsetof(Struct_1400013dc_header, size) == 0x10, "unk10 offset");
static_assert(offsetof(Struct_1400013dc_header, mask) == 0x14, "unk14 offset");
static_assert(sizeof(Struct_1400013dc_header) == 0x18, "Struct_1400013dc_header layout");
}

extern "C" int sub_1400013dc(const Struct_1400013dc_header* header /* src: GUESS (high) */) {
    if (header->size < 0x16)
        return 0;

    // Count the set bits of the mask, Kernighan style, in 16 bits.
    std::uint32_t mask = header->mask;
    std::uint16_t bitCount = 0;
    if (mask != 0) {
        do {
            ++bitCount;
            mask &= mask - 1;
        } while (mask != 0);
        if (bitCount != header->bitCount)
            return 0;
    }
    return 1;
}
