// name: GFxFontResource::calcTopBound  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.792; declared unsigned short GFxFontResource::calcTopBound(unsigned short))
// How far the glyph of a character goes up from the base line; 0 if the font does not have it.
#include "gfx_text.h"

extern "C" int sub_140e1f7f0(const gfx::FontResource* self, unsigned short character) {
    gfx::Rect bounds = {};
    const int glyph = self->font->GetGlyphIndex(character);
    if (glyph == -1)
        return 0;
    self->font->GetGlyphBounds(glyph, &bounds);
    return (int)-bounds.top;
}
