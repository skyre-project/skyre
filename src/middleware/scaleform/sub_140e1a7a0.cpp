// name: GFxFontDataCompactedSwf::GetGlyphIndex  // src: SCALEFORM_SDK (slot 3 of GFxFontDataCompactedSwf's vtable 141a3dfd0 in the GFx 3.3.94 library)
// sub_140e1a7a0: binary search over a sorted table of 8-byte entries whose first 16 bits are the key. The table bytes are read
// through a page table. Returns the index of the entry with the given key, or -1 when no entry has it.
#include "types/GFxFontDataCompactedSwf.h"

namespace {
// The object that holds the page table of the entries; src: SHAPE (class not known)
struct Struct_140e1a7a0_pagedSource {
    unsigned char _pad_0[0x18];
    unsigned char** pageTable;  // 18  // src: SHAPE (array of 4 KiB page pointers, indexed by offset >> 12)
};
static_assert(sizeof(Struct_140e1a7a0_pagedSource) == 0x20, "Struct_140e1a7a0_pagedSource layout");

__forceinline unsigned int ReadPagedByte(Struct_140e1a7a0_pagedSource* source, unsigned int offset) {
    unsigned char* page = source->pageTable[offset >> 12];
    return page[offset & 0xFFF];
}

// Reads a little-endian 16-bit value at the offset, one byte at a time, as the table is paged.
__forceinline unsigned int ReadPagedU16(Struct_140e1a7a0_pagedSource* source, unsigned int offset) {
    unsigned int high = ReadPagedByte(source, offset + 1);
    unsigned int low = ReadPagedByte(source, offset);
    return low | (high << 8);
}
}  // namespace

extern "C" int sub_140e1a7a0(GFxFontDataCompactedSwf* table /* src: GUESS (high) */, unsigned short key /* src: GUESS (high) */) {
    const unsigned int wanted = key;
    int low = 0;
    int high = table->glyphCount - 1;
    if (high < 0)
        return -1;
    while (true) {
        const int mid = (low + high) / 2;
        const unsigned int entryOffset = (unsigned int)table->glyphTableOffset + 8u * (unsigned int)mid;
        const unsigned int value = ReadPagedU16((Struct_140e1a7a0_pagedSource*)table->fontBytes, entryOffset);
        if (value == wanted)
            return mid;
        if (value <= wanted) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
        if (low > high)
            return -1;
    }
}
