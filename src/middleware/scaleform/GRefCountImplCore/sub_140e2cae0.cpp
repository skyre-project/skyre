// name: GFxFontPackParams_GlyphPacker::GenerateFontBitmaps  // src: GUESS (confidence: low) (goes over the fonts twice, once for the size of the glyphs and once to pack them into textures)
// Collects the glyphs of all fonts that have no textures yet, packs them into textures and draws these.
#include "gfx_glyph_packer.h"
#include "types/GFxFontResource.h"

using GlyphInfo = GFxFontGlyphPacker::GlyphInfo;

extern "C" void ArrayData_Resize(gfx::Array<GlyphInfo>* array, const void* heapOwner, size_t capacity);  // 140e2cd90
extern "C" void sub_140e2cfb0(GFxFontGlyphPacker* self, gfx::Array<GlyphInfo>* glyphs, GFxFontResource* font);
extern "C" unsigned GFxFontGlyphPacker_packGlyphRects(GFxFontGlyphPacker* self, gfx::Array<GlyphInfo>* glyphs, unsigned first, unsigned end,
                                                      unsigned texturesBefore);  // 140e2dd20
extern "C" void BuildGlyphTexturePages(GFxFontGlyphPacker* self, gfx::Array<GlyphInfo>* glyphs, unsigned textures);  // 140e2d540

namespace {
struct FontInterface {  // GFxFont
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf0A();
    virtual void vf0B();
    virtual void vf0C();
    virtual void vf0D();
    virtual int GetGlyphShapeCount();  // 70  src: GUESS (medium)
};
__forceinline int GlyphCount(const GFxFontResource* font) { return ((FontInterface*)font->pFont)->GetGlyphShapeCount(); }

// Fonts with textures are ready, and those with too many glyphs are drawn when they are needed.
__forceinline bool IsWanted(const GFxFontGlyphPacker* self, const GFxFontResource* font) {
    return !font->pTGData && (self->pPackParams->GlyphCountLimit == 0 || GlyphCount(font) <= self->pPackParams->GlyphCountLimit);
}
}  // namespace

extern "C" long long sub_140e2cae0(GFxFontGlyphPacker* self, GFxFontResourceArray* fonts) {
    unsigned textures = 0;
    unsigned i = 0;
    unsigned glyphCount = 0;
    for (; i < fonts->size; ++i) {
        if (IsWanted(self, fonts->items[i]))
            glyphCount += GlyphCount(fonts->items[i]);
    }
    gfx::Array<GlyphInfo> glyphs;
    GlyphInfo* items = glyphs.items;
    size_t size = glyphs.size;
    if (glyphCount) {
        ArrayData_Resize(&glyphs, &glyphs, glyphCount);
        size = glyphs.size;
        items = glyphs.items;
    }

    gfx::FreeHashTable<0x30>(&self->glyphGeometry, [](gfx::HashEntry<0x30>* entry) { entry->next = gfx::kEmptyEntry; });
    i = 0;
    if (i < fonts->size) {
        do {
            if (IsWanted(self, fonts->items[i]))
                sub_140e2cfb0(self, &glyphs, fonts->items[i]);
            ++i;
        } while (i < fonts->size);
        size = glyphs.size;
        items = glyphs.items;
    }

    // from here on the list stays as it is
    if (self->pPackParams->SeparateTextures) {
        unsigned first = 0;
        for (unsigned i = 1; i < size; ++i) {
            if (items[i - 1].font == items[i].font)
                continue;
            textures = GFxFontGlyphPacker_packGlyphRects(self, &glyphs, first, i, textures);
            first = i;
        }
        BuildGlyphTexturePages(self, &glyphs, GFxFontGlyphPacker_packGlyphRects(self, &glyphs, first, (unsigned)size, textures));
    } else {
        BuildGlyphTexturePages(self, &glyphs, GFxFontGlyphPacker_packGlyphRects(self, &glyphs, 0, (unsigned)size, textures));
    }
    using FreeFunction = long long (*)(GMemoryHeap* heap, void* block);
    return ((FreeFunction)DAT_143275ae0->vtbl->Free)(DAT_143275ae0, items);
}
