// name: GFxFontDataCompactedSwf::GetCharValue  // src: SCALEFORM_SDK (slot 13 of GFxFontDataCompactedSwf's vtable 141a3dfd0 in the GFx 3.3.94 library)
// sub_140e1a280: returns the 16-bit value stored at entry index of a paged byte table, or 0xFFFFFFFF when the index is past the end.
#include "types/GFxFontDataCompactedSwf.h"
#include <cstddef>
#include <cstdint>

namespace {
// Struct_140e1a280_pageTable: the page directory of the byte table; src: SHAPE (class not known)
struct Struct_140e1a280_pageTable {
    unsigned char _pad_0[0x18];
    unsigned char** pages;  // 18  // src: GUESS (confidence: medium) (pages[i] is the base of the 4 KiB page i)
};
static_assert(offsetof(Struct_140e1a280_pageTable, pages) == 0x18, "Struct_140e1a280_pageTable.pages offset");

// Struct_140e1a280_reader: the reader fields this function uses (unk<offset>); src: SHAPE (class not known)
struct Struct_140e1a280_reader {
    unsigned char _pad_0[0x58];
    Struct_140e1a280_pageTable* table;  // 58  // src: GUESS (confidence: medium) (page directory)
    unsigned int entryCount;            // 60  // src: GUESS (confidence: medium) (number of entries)
    unsigned int baseOffset;            // 64  // src: GUESS (confidence: medium) (byte offset of entry 0)
};
static_assert(offsetof(Struct_140e1a280_reader, table) == 0x58, "Struct_140e1a280_reader.table offset");
static_assert(offsetof(Struct_140e1a280_reader, entryCount) == 0x60, "Struct_140e1a280_reader.entryCount offset");
static_assert(offsetof(Struct_140e1a280_reader, baseOffset) == 0x64, "Struct_140e1a280_reader.baseOffset offset");

// Reads one byte at a position in the paged table; the position is a 32-bit byte offset.
__forceinline unsigned int ReadByteAt(Struct_140e1a280_pageTable* table, unsigned int position) {
    unsigned char* page = table->pages[position >> 12];
    return page[position & 0xFFF];
}
}  // namespace

extern "C" long long sub_140e1a280(GFxFontDataCompactedSwf* self /* src: GUESS (high) */, unsigned int index /* src: GUESS (high) */) {
    if (index >= self->glyphCount)
        return 0xFFFFFFFFLL;

    // Each entry is 8 bytes; the 16-bit value is stored low byte first. The second position wraps at 32 bits.
    const unsigned int position = self->glyphTableOffset + 8 * index;
    const unsigned int nextPosition = position + 1;
    const unsigned int low = ReadByteAt((Struct_140e1a280_pageTable*)self->fontBytes, position);
    const unsigned int high = ReadByteAt((Struct_140e1a280_pageTable*)self->fontBytes, nextPosition);
    return (long long)(low | (high << 8));
}
