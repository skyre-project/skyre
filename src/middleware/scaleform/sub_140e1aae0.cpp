// name: GFxFontData::GetGlyphWidth  // src: SCALEFORM_SDK (slot 10 of GFxFontData's vtable 141a3df30 in the GFx 3.3.94 library)
// sub_140e1aae0: the width of a glyph, from a table of 0xC-byte entries; half an em for "no glyph" (0xFFFFFFFF).
// A glyph without an entry, or with the width 0 in it, gets the value of the font's virtual slot 8.
#include "types/GFxFontData.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e1aae0_entry: one 0xC-byte entry; src: SHAPE (class not known)
struct Struct_140e1aae0_entry {
    unsigned char _pad_0[0x8];
    unsigned short value;  // 08  in twentieths
    unsigned char _pad_a[0x2];
};
static_assert(sizeof(Struct_140e1aae0_entry) == 0xC, "Struct_140e1aae0_entry layout");
}

extern "C" float sub_140e1aae0(GFxFontData* self /* src: GUESS (high) */, unsigned int index /* src: GUESS (high) */) {
    constexpr float kWidthOfNoGlyph = 512.0f;
    if (index == 0xFFFFFFFFu) return kWidthOfNoGlyph;
    if (index < (unsigned long long)self->AdvanceTable_Size) {
        const float width = ((const Struct_140e1aae0_entry*)self->AdvanceTable)[index].value / 20.0f;
        if (width != 0.0f) return width;
    }
    return ((float (*)(GFxFontData*))self->vtbl->vf8)(self);
}
