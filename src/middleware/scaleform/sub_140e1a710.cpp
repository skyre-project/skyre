// name: GFxFontDataCompactedGfx::GetGlyphIndex  // src: SCALEFORM_SDK (slot 3 of GFxFontDataCompactedGfx's vtable 141a3e080 in the GFx 3.3.94 library)
// sub_140e1a710: binary search over a table of 8-byte records sorted by their leading 16-bit key; returns the record index, or -1 when the key is not in the table.
#include "types/GFxFontDataCompactedGfx.h"

#include <cstddef>

namespace {
// Struct_140e1a710_bytes: the byte block the records live in; src: SHAPE (only the base pointer is used)
struct Struct_140e1a710_bytes {
    unsigned char* data;  // 00
};
static_assert(offsetof(Struct_140e1a710_bytes, data) == 0x0, "Struct_140e1a710_bytes layout");

// Struct_140e1a710_table: the fields this function uses of its object (unk<offset>); src: SHAPE (class not known)
struct Struct_140e1a710_table {
    unsigned char _pad_0[0x50];
    Struct_140e1a710_bytes* bytes;      // 50  // src: SHAPE (pointer to the block holding the records)
    int count;                          // 58  // src: GUESS (medium) (number of records)
    unsigned int entriesOffset;         // 5C  // src: GUESS (medium) (offset of record 0 inside the block)
};
static_assert(offsetof(Struct_140e1a710_table, bytes) == 0x50, "Struct_140e1a710_table bytes");
static_assert(offsetof(Struct_140e1a710_table, count) == 0x58, "Struct_140e1a710_table count");
static_assert(offsetof(Struct_140e1a710_table, entriesOffset) == 0x5C, "Struct_140e1a710_table entriesOffset");
static_assert(sizeof(Struct_140e1a710_table) == 0x60, "Struct_140e1a710_table layout");

// The 16-bit key at the start of record 'index' (little-endian bytes); src: SHAPE (record = 8 bytes, key first)
__forceinline unsigned int ReadRecordKey(const unsigned char* base, unsigned int entriesOffset, int index) {
    const unsigned int at = entriesOffset + 8u * (unsigned int)index;
    return (unsigned int)base[at] | ((unsigned int)base[at + 1] << 8);
}
}  // namespace

extern "C" int sub_140e1a710(GFxFontDataCompactedGfx* table /* src: GUESS (high) */, unsigned short key /* src: GUESS (high) */) {
    int low = 0;
    int high = table->unk58 - 1;
    if (high < 0)
        return -1;

    const unsigned char* base = ((Struct_140e1a710_bytes*)table->byteSource)->data;
    for (;;) {
        const int mid = (low + high) / 2;
        const unsigned int value = ReadRecordKey(base, table->glyphTableOffset, mid);
        if (value == key)
            return mid;
        if (value <= key)
            low = mid + 1;
        else
            high = mid - 1;
        if (low > high)
            return -1;
    }
}
