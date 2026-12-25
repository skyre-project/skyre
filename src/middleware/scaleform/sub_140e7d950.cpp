// name: GFxFontCompactor::AssignGlyphCode  // src: GUESS (confidence: high) (the library's declaration fits: glyph index and code; GlyphCodes and GlyphInfoTable are the members at 90 and 98)
// Says which character a glyph is for.
#include "gfx_font_compactor.h"

extern "C" void sub_140e7d950(FontCompactor* self, unsigned glyphIndex, unsigned short glyphCode) {
    if (glyphIndex >= self->glyphInfoTable.size)
        return;
    self->glyphInfoTable[glyphIndex].glyphCode = glyphCode;
    self->AddGlyphCode(glyphCode);
}
