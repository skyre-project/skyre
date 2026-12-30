// name: GFxFontDataCompactedSwf::GetAdvance  // src: SCALEFORM_SDK (slot 8 of GFxFontDataCompactedSwf's vtable 141a3dfd0 in the GFx 3.3.94 library)
// sub_140e19e80: returns entry `index` of a paged table of 16-bit values as a float, scaled by 1024 and divided by a
// stored divisor; an index that is past the end, or the all-ones index, gives 512.
#include "types/GFxFontDataCompactedSwf.h"

#include <cstdint>

namespace {
// Struct_140e19e80_pages: the byte source the entries are read from, paged in 4 KiB blocks; src: SHAPE (class not known)
struct Struct_140e19e80_pages {
    unsigned char _pad_0[0x18];
    unsigned char** pages;  // 18  pages[index >> 12][index & 0xFFF] is one byte
};
static_assert(sizeof(Struct_140e19e80_pages) == 0x20, "Struct_140e19e80_pages layout");

// Struct_140e19e80_self: the fields this function uses of its object; src: SHAPE (class not known)
struct Struct_140e19e80_self {
    unsigned char _pad_0[0x58];
    Struct_140e19e80_pages* source;     // 58
    unsigned int count;                 // 60  entries past this index are out of range
    unsigned int baseIndex;             // 64  first byte index of entry 0; each entry is 8 bytes
    unsigned char _pad_68[0x24];
    int scale;  // 8C  the divisor
};
static_assert(sizeof(Struct_140e19e80_self) == 0x90, "Struct_140e19e80_self layout");
}

namespace {
__forceinline unsigned char ReadTableByte(Struct_140e19e80_pages* source, unsigned int index) {
    return source->pages[index >> 12][index & 0xFFF];
}
}

extern "C" float sub_140e19e80(GFxFontDataCompactedSwf* self /* src: GUESS (high) */, unsigned int index /* src: GUESS (high) */) {
    if (index == 0xFFFFFFFFu || index >= self->glyphCount)
        return 512.0f;

    const unsigned int entry = self->glyphTableOffset + 8u * index;
    const unsigned int lowIndex = entry + 2;
    const unsigned int highIndex = entry + 3;
    const unsigned char high = ReadTableByte((Struct_140e19e80_pages*)self->fontBytes, highIndex);
    const unsigned char low = ReadTableByte((Struct_140e19e80_pages*)self->fontBytes, lowIndex);
    const std::int16_t raw = (std::int16_t)(unsigned short)((high << 8) | low);
    return (float)raw * 1024.0f / (float)(int)self->unitsPerEm;
}
