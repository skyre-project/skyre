// name: GFxGlyphRasterCache::FindGlyph  // src: GUESS (confidence: low) (looks a glyph up in the table at +0xE8 and returns its node, or null)
// sub_140e9ef80: returns *(qword*)sub_140e9efb0(a1+0xE8, a2), or the null result if it is null.

namespace {
// Struct_140e9ef80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9ef80_a1 {
    unsigned char _pad_0[0xE8];
    unsigned char glyphTable[0x8];  // E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9ef80_a1) == 0xF0, "Struct_140e9ef80_a1 layout");
}
extern "C" long long GFxGlyphRasterCache_GlyphTable_Get(char* self, long long glyph);  // 140e9efb0

extern "C" long long sub_140e9ef80(Struct_140e9ef80_a1* self /* src: GUESS (medium) */, long long glyph /* src: GUESS (medium) */) {
    long long result = GFxGlyphRasterCache_GlyphTable_Get((char*)&self->glyphTable, glyph);
    if (result)
        return *(long long*)result;
    return result;
}
