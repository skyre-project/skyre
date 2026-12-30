// name: GFxFontDataCompactedGfx::GetAdvance  // src: SCALEFORM_SDK (slot 8 of GFxFontDataCompactedGfx's vtable 141a3e080 in the GFx 3.3.94 library)
// sub_140e19e20: returns the 16-bit little-endian value of record `index` (8-byte records, value at +2) of a byte table,
// sign-extended to 32 bits but converted as an unsigned number, times 1024 divided by the table's divisor; index -1 gives 512.
#include "types/GFxFontDataCompactedGfx.h"

extern "C" float sub_140e19e20(GFxFontDataCompactedGfx* self /* src: GUESS (high) */, int index /* src: GUESS (high) */) {
    if (index == -1)
        return 512.0f;

    const unsigned int offset = self->glyphTableOffset + 8u * (unsigned int)index + 2u;
    const unsigned int hiOffset = offset + 1u;
    unsigned char* bytes = *(unsigned char**)self->byteSource;
    const unsigned int lo = bytes[offset];
    const unsigned int hi = bytes[hiOffset];
    // the high byte is shifted in 16 bits and sign-extended, the result is converted as an unsigned 32-bit number
    const unsigned int value = (unsigned int)(int)(short)(unsigned short)(hi << 8) | lo;

    return (float)value * 1024.0f / (float)self->unk84;
}
