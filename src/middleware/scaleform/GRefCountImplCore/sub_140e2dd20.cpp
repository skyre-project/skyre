// name: GFxFontGlyphPacker::packGlyphRects  // src: GUESS (confidence: high) (adds glyph rectangles of an index range to the rect packer, packs, stores texture and position)
// Packs the glyphs from `first` up to `end` into textures. Each gets the number of its texture, counted from `texturesBefore`, and its place.
#include <math.h>
#include "types/GFxFontGlyphPacker.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

extern "C" void GArrayPagedBase_allocatePage_2ce70(gfx::PagedArray<uint32_t, 6>* array, size_t page);  // 140e2ce70

// The size in whole pixels.
static __forceinline unsigned PixelWidth(const GRect_float& bounds) { return (unsigned)(int)(ceilf(bounds.Right) - floorf(bounds.Left)); }
static __forceinline unsigned PixelHeight(const GRect_float& bounds) { return (unsigned)(int)(ceilf(bounds.Bottom) - floorf(bounds.Top)); }

extern "C" unsigned sub_140e2dd20(GFxFontGlyphPacker* self, gfx::Array<GFxFontGlyphPacker::GlyphInfo>* glyphs, unsigned first, unsigned end,
                                  unsigned texturesBefore /* src: GUESS (medium) */) {
    self->packer.SrcRects.size = 0;
    self->packer.PackedRects.size = 0;
    self->packer.Packs.size = 0;
    self->packer.PackTree.size = 0;
    self->packer.Failed.size = 0;
    for (unsigned i = first; i < end; ++i) {
        const GFxFontGlyphPacker::GlyphInfo& glyph = glyphs->items[i];
        if (glyph.sameAs != GFxFontGlyphPacker::kNone)
            continue;
        const unsigned width = PixelWidth(glyph.bounds);
        const unsigned height = PixelHeight(glyph.bounds);
        if (width == 0 || height == 0 || width > self->packer.Width || height > self->packer.Height) {
            self->packer.Failed.Append(i, GArrayPagedBase_allocatePage_2ce70);
        } else {
            GRectPacker::RectType rect;
            rect.x = width;
            rect.y = height;
            rect.Id = i;
            self->packer.SrcRects.Append(rect, GArrayPagedBase_GRectPacker_RectType_allocatePage);
        }
    }
    GRectPacker_Pack(&self->packer);

    for (unsigned texture = 0; texture < self->packer.Packs.size; ++texture) {
        const GRectPacker::PackType& pack = self->packer.Packs[texture];
        for (unsigned i = 0; i < pack.NumRects; ++i) {
            const GRectPacker::RectType& place = self->packer.PackedRects[pack.StartRect + i];
            GFxFontGlyphPacker::GlyphInfo& glyph = glyphs->items[place.Id];
            const float left = glyph.bounds.Left;
            const float top = glyph.bounds.Top;
            glyph.origin.x = (float)place.x - left;
            glyph.origin.y = (float)place.y - top;
            glyph.bounds.Left = (float)place.x;
            glyph.bounds.Top = (float)place.y;
            glyph.bounds.Right = (float)(place.x + (unsigned)(ceilf(glyph.bounds.Right) - floorf(left)));
            glyph.bounds.Bottom = (float)(place.y + (unsigned)(ceilf(glyph.bounds.Bottom) - floorf(top)));
            glyph.textureIndex = texturesBefore + texture;
        }
    }
    return texturesBefore + (unsigned)self->packer.Packs.size;
}
