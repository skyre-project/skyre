// name: GFxFontCacheManagerImpl::IsGlyphTooTall  // src: GUESS (confidence: medium) (compares the glyph's height in pixels at its raster size with the height of a slot of the texture)
// Does the glyph fit into a slot of the texture? `sizeFactor` is how much larger than the slot it may be.
#include <stddef.h>
#include "global_names.h"

namespace {
struct FontCacheManager {
    char unk000[0x9C];                  // 000
    unsigned maxSlotHeight;             // 09C
    unsigned slotPadding;               // 0A0
    char unk0A4[0xB7C];                 // 0A4
    unsigned char sizeIndexes[0x100];   // C20  the place in the table of raster sizes, for every size that may be wanted
};
static_assert(offsetof(FontCacheManager, maxSlotHeight) == 0x9C && offsetof(FontCacheManager, sizeIndexes) == 0xC20, "layout");

struct Bounds {
    float left;                         // 00
    float top;                          // 04
    float right;                        // 08
    float bottom;                       // 0C
};
struct GlyphParams {
    char unk00[0x0B];                   // 00
    unsigned char flags;                // 0B
    unsigned char blurX;                // 0C  src: GUESS (confidence: medium)
    unsigned char blurY;                // 0D  src: GUESS (confidence: medium)
};
static_assert(offsetof(GlyphParams, flags) == 0x0B && offsetof(GlyphParams, blurY) == 0x0D, "layout");

constexpr unsigned char kExactSize = 1;  // src: GUESS (confidence: medium) (the size is not rounded up to one of the table)
constexpr unsigned kMaxRasterSize = 255;
constexpr float kPerUnit = 1.0f / 1024.0f;  // the units that glyphs are measured in
}  // namespace

extern "C" unsigned DAT_1420ce7f4[];  // the raster sizes
extern "C" float crt_floorf(float value);  // 1415a9a50: floorf
extern "C" float crt_ceilf(float value);  // 1415a9ad4: ceilf

static __forceinline unsigned RasterSizeFor(const FontCacheManager* self, unsigned size) {
    const unsigned enlarged = size + ((size + 3) >> 2);
    return enlarged <= kMaxRasterSize ? GFxFontCacheManagerImpl_FontSizeRamp[self->sizeIndexes[enlarged]] : kMaxRasterSize;
}

extern "C" bool sub_140e6fba0(const FontCacheManager* self, const Bounds* bounds, unsigned size, float scale, const GlyphParams* params,
                              float sizeFactor) {
    if (params->blurX || params->blurY)
        return true;
    unsigned rasterSize = (unsigned)((float)size * scale + 0.5f);
    if (!(params->flags & kExactSize))
        rasterSize = RasterSizeFor(self, rasterSize);
    const float pixels = (float)rasterSize;
    const float bottom = crt_ceilf(pixels * bounds->bottom * kPerUnit);
    const float top = crt_floorf(pixels * bounds->top * kPerUnit);
    const unsigned height = (unsigned)(bottom - top) + 1;
    const unsigned slotHeight = self->maxSlotHeight - 2 * self->slotPadding;
    return (float)slotHeight * sizeFactor > (float)height;
}
