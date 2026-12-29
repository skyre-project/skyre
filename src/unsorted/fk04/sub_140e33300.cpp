// name: TaggedArray_IsLastEntryFlaggedAboveThreshold  // src: GUESS (confidence: low) (Checks top-bit small/large count mode, then bit 0 of last entry's flag byte and a uint16 threshold o)
// sub_140e33300: checks flags and threshold on the last entry of a tagged array
#include <stdint.h>

namespace {
// Struct_140e33300_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e33300_a1 {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned char _pad_8[0x14];
    unsigned char unk1C;  // 1C
    unsigned char _pad_1D[0x3];
};
static_assert(sizeof(Struct_140e33300_a1) == 0x20, "Struct_140e33300_a1 layout");
}

extern "C" bool sub_140e33300(const Struct_140e33300_a1* table /* src: GUESS (low) */) {
    bool isSmall = ((const uint32_t)table->unk00 >> 31) != 0;
    uint32_t count = isSmall ? (const uint8_t)table->unk1C : (const uint32_t)table->unk04;
    if (!count)
        return false;

    uint32_t idx = count - 1;
    const char* base1 = (const char*)table + (isSmall ? 0x20 : 0x2C);
    if ((*(const uint8_t*)(base1 + idx * 8 + 5) & 1) == 0)
        return false;

    const char* base2 = (const char*)table + (isSmall ? 0x20 : 0x2C);
    if (*(const uint16_t*)(base2 + idx * 8 + 2) < 0x1000u)
        return false;

    return true;
}
