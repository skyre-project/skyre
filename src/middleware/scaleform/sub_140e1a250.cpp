// name: GFxFontDataCompactedGfx::GetCharValue  // src: SCALEFORM_SDK (slot 13 of GFxFontDataCompactedGfx's vtable 141a3e080 in the GFx 3.3.94 library)
// sub_140e1a250: returns the 16-bit value stored at the given index of the table, or 0xFFFFFFFF when the index is past the end.
#include "types/GFxFontDataCompactedGfx.h"

namespace {
// Struct_140e1a250_source: the byte buffer the table reads from; src: SHAPE (a view, class not known)
struct Struct_140e1a250_source {
    unsigned char* bytes;  // 00
};
static_assert(sizeof(Struct_140e1a250_source) == 0x8, "Struct_140e1a250_source layout");

// Struct_140e1a250_table: the fields this function uses of the table object (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_140e1a250_table {
    unsigned char _pad_0[0x50];
    Struct_140e1a250_source* unk50;     // 50  // src: GUESS (confidence: low) (owns the byte buffer; its first field is the bytes)
    unsigned int unk58;                 // 58  // src: GUESS (confidence: low) (entry count, the index must be below it)
    unsigned int unk5C;                 // 5C  // src: GUESS (confidence: low) (byte offset of entry 0 in the buffer)
};
static_assert(sizeof(Struct_140e1a250_table) == 0x60, "Struct_140e1a250_table layout");
}

extern "C" long long sub_140e1a250(GFxFontDataCompactedGfx* self /* src: GUESS (high) */, unsigned int index /* src: GUESS (high) */) {
    if (index >= self->unk58)
        return 0xFFFFFFFFLL;
    const unsigned int offset = self->glyphTableOffset + 8 * index;
    const unsigned char* bytes = ((Struct_140e1a250_source*)self->byteSource)->bytes;
    return bytes[offset] | (bytes[offset + 1] << 8);
}
