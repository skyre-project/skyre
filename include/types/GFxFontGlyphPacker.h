// GFxFontGlyphPacker -- draws the glyphs of fonts and packs them into textures, before a movie is shown or for all glyphs at once.
// Its vtable is 141a3ebc8. Names of the class and of members without a tag: src: SCALEFORM_SDK (the parameters of GFxFontPackParams.h and
// the classes of the members)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "gfx_containers.h"
#include "types/GCompoundShape.h"
#include "types/GFxFontPackParams.h"
#include "types/GRasterizer.h"
#include "types/GRectPacker.h"
#include "types/GRect_float.h"

struct GFxFontResource;
struct GFxImageCreator;
struct GFxLog;
struct GFxRenderConfig;
struct GMemoryHeap;

// A list of fonts, as the packer gets it.
struct GFxFontResourceArray {  // src: SHAPE (GArray, only its first two members are read)
    GFxFontResource** items;  // 00
    size_t size;              // 08
};

struct GFxFontGlyphPacker {
    static constexpr uint32_t kNone = 0xFFFFFFFF;

    struct GlyphInfo {                          // src: GUESS (medium) (one per glyph of the fonts, all members named from their use)
        GFxFontResource* font;                  // 00
        uint32_t glyphIndex;                    // 08
        uint32_t sameAs;                        // 0C  the number of an earlier glyph with the same shape, or kNone
        uint32_t textureIndex;                  // 10
        GRect_float bounds;                     // 14  of the glyph with its padding, then its place in the texture
        GPointF origin;                         // 24
        uint32_t pad2C;                         // 2C
    };

    const void* __vftable;                      // 000
    int32_t RefCount;                           // 008
    GFxFontPackParams* pPackParams;             // 010  src: GUESS (medium) (separate textures per font, limit of glyphs)
    GFxFontPackParams::TextureConfig config;    // 018  src: GUESS (medium)
    uint32_t* textureIdGenerator;               // 028  src: GUESS (medium) (the next id of a texture)
    GFxImageCreator* imageCreator;              // 030  src: GUESS (medium)
    GFxRenderConfig* renderConfig;              // 038  src: GUESS (medium)
    GFxLog* log;                                // 040  src: GUESS (medium)
    GMemoryHeap* fontHeap;                      // 048  src: GUESS (medium)
    GRectPacker packer;                         // 050  src: GUESS (medium)
    GRasterizer rasterizer;                     // 108  src: GUESS (medium)
    GCompoundShape shape;                       // 1A8  src: GUESS (medium)
    void* glyphGeometry;                        // 218  src: GUESS (medium) (a hash table: shapes of a font that have been seen)
    bool isLoadingThreaded;                     // 220  src: GUESS (medium)
};
static_assert(sizeof(GFxFontGlyphPacker::GlyphInfo) == 0x30, "GFxFontGlyphPacker layout");
static_assert(sizeof(GFxFontGlyphPacker) == 0x228, "GFxFontGlyphPacker layout");
static_assert(offsetof(GFxFontGlyphPacker, packer) == 0x50 && offsetof(GFxFontGlyphPacker, rasterizer) == 0x108, "GFxFontGlyphPacker layout");
static_assert(offsetof(GFxFontGlyphPacker, shape) == 0x1A8 && offsetof(GFxFontGlyphPacker, glyphGeometry) == 0x218, "GFxFontGlyphPacker layout");
