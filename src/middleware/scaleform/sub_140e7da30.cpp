// name: GFxFontCompactor::AssignGlyphInfo  // src: GUESS (confidence: high) (the library's declaration fits: glyph index, code and advance; GlyphCodes and GlyphInfoTable are the members at 90 and 98)
// Says which character a glyph is for and how wide it is.
#include "gfx_font_compactor.h"

extern "C" void sub_140e7da30(FontCompactor* self, unsigned glyphIndex, unsigned short glyphCode, short advanceX) {
    if (glyphIndex >= self->glyphInfoTable.size)
        return;
    GlyphInfo& info = self->glyphInfoTable[glyphIndex];
    info.glyphCode = glyphCode;
    info.advanceX = advanceX;
    self->AddGlyphCode(glyphCode);
}
