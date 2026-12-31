// name: GFxFontGlyphPacker::packGlyphRects_AllFonts  // src: GUESS (confidence: medium) (packs the glyphs of all fonts by calls of packGlyphRects, 140e2dd20, which has the range as further parameters)
// Packs all glyphs at once or, if the parameters ask for that, those of each font into textures of their own; the glyphs are sorted by font.
#include "types/GFxFontGlyphPacker.h"

extern "C" unsigned GFxFontGlyphPacker_packGlyphRects(GFxFontGlyphPacker* self, gfx::Array<GFxFontGlyphPacker::GlyphInfo>* glyphs, unsigned first, unsigned end,
                                                      unsigned texturesBefore);  // 140e2dd20

extern "C" unsigned sub_140e2dc70(GFxFontGlyphPacker* self, gfx::Array<GFxFontGlyphPacker::GlyphInfo>* glyphs) {
    unsigned textures = 0;
    unsigned first = 0;
    if (self->pPackParams->SeparateTextures) {
        for (unsigned i = 1; i < glyphs->size; ++i) {
            if (glyphs->items[i - 1].font == glyphs->items[i].font)
                continue;
            textures = GFxFontGlyphPacker_packGlyphRects(self, glyphs, first, i, textures);
            first = i;
        }
    }
    return GFxFontGlyphPacker_packGlyphRects(self, glyphs, first, (unsigned)glyphs->size, textures);
}
