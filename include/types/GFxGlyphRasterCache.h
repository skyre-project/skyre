// GFxGlyphRasterCache -- the textures that glyphs are drawn into: it draws a glyph, blurs it, finds room for it and copies it to a texture.
// Names, offsets and types: src: SCALEFORM_SDK (GFxGlyphCache.h, GTexture.h)
#pragma once
#include <math.h>
#include <stddef.h>
#include <stdint.h>
#include "types/GCompoundShape.h"
#include "types/GFxGlyphFitter.h"
#include "types/GFxGlyphRasterCache__TextureEventHandler.h"
#include "types/GFxGlyphSlotQueue.h"
#include "types/GRasterizer.h"

struct GImage;
struct GTexture;
extern "C" char vtbl_141a408a8[];  // GFxGlyphRasterCache::TextureEventHandler

struct GTexture__UpdateRect {
    int32_t destX;      // 00  dest.x in the library
    int32_t destY;      // 04
    int32_t srcLeft;    // 08  src.Left in the library
    int32_t srcTop;     // 0C
    int32_t srcRight;   // 10
    int32_t srcBottom;  // 14

    __forceinline GTexture__UpdateRect& operator=(const GTexture__UpdateRect& other) {
        SetDest(other.destX, other.destY);
        SetSrc(other.srcLeft, other.srcTop, other.srcRight, other.srcBottom);
        return *this;
    }
    __forceinline void SetDest(int32_t x, int32_t y) {
        destX = x;
        destY = y;
    }
    __forceinline void SetSrc(int32_t left, int32_t top, int32_t right, int32_t bottom) {
        srcLeft = left;
        srcTop = top;
        srcRight = right;
        srcBottom = bottom;
    }
};

struct GFxTextureUpdatePacker {  // gives each glyph a place in the image that goes to the textures
    uint32_t Width = 0;          // 00
    uint32_t Height = 0;         // 04
    uint32_t LastX = 0;          // 08
    uint32_t LastY = 0;          // 0C
    uint32_t LastMaxHeight = 0;  // 10
};

struct GFxGlyphScanlineFilter {  // how a pixel is spread when glyphs are three times as wide
    uint8_t Primary[256];        // 000  share of the pixel itself
    uint8_t Secondary[256];      // 100  share of the pixels beside it
    uint8_t Tertiary[256];       // 200  share of the pixels two away

    __forceinline GFxGlyphScanlineFilter() {
        for (unsigned i = 0; i < 256; ++i) {
            Primary[i] = (unsigned char)(int)floorf((float)i * 0.47632316f);
            Secondary[i] = (unsigned char)(int)floorf((float)i * 0.21169919f);
            Tertiary[i] = (unsigned char)(int)floorf((float)i * 0.050139282f);
        }
    }
};

struct GFxGlyphRasterCache {
    static constexpr int kMaxTextures = 32;

    struct GlyphUpdateType {
        GTexture__UpdateRect Rect;  // 00
        uint32_t TextureId;         // 18
    };
    struct TextureEventHandler : GFxGlyphRasterCache__TextureEventHandler {
        TextureEventHandler() {
            __vftable = vtbl_141a408a8;
            pCache = nullptr;
            TextureId = ~0u;
        }
    };
    struct TextureType {
        GTexture* pTexture;           // 00
        TextureEventHandler Handler;  // 08
        uint32_t NumGlyphsToUpdate;   // 20
    };

    uint32_t TextureWidth = 0;                           // 000
    uint32_t TextureHeight = 0;                          // 004
    uint32_t MaxNumTextures = 0;                         // 008
    uint32_t MaxSlotHeight = 0;                          // 00C
    uint32_t SlotPadding = 0;                            // 010
    float ScaleU = 0.0f;                                 // 014
    float ScaleV = 0.0f;                                 // 018
    gfx::PagedArray<GlyphUpdateType, 6> GlyphsToUpdate;  // 020
    gfx::Array<GTexture__UpdateRect> RectsToUpdate;      // 040
    TextureType Textures[kMaxTextures];                  // 058
    GImage* TexUpdBuffer = nullptr;                      // 558
    GFxTextureUpdatePacker TexUpdPacker;                 // 560
    GImage* KnockOutCopy = nullptr;                      // 578
    gfx::Array<uint8_t> BlurStack;                       // 580
    gfx::Array<float> BlurSum;                           // 598
    GCompoundShape Shape;                                // 5B0
    GRasterizer Rasterizer;                              // 620
    GFxGlyphScanlineFilter ScanlineFilter;               // 6C0
    GFxGlyphFitter Fitter;                               // 9C0
    GFxGlyphSlotQueue SlotQueue;                         // A88
    GFxGlyphCacheEventHandler* pEventHandler = nullptr;  // B88

    __forceinline GFxGlyphRasterCache() {
        for (int i = 0; i < kMaxTextures; ++i) {
            Textures[i].pTexture = nullptr;
            Textures[i].NumGlyphsToUpdate = 0;
        }
    }
};
static_assert(sizeof(GFxGlyphRasterCache::TextureType) == 0x28 && sizeof(GFxGlyphRasterCache::GlyphUpdateType) == 0x1C, "GFxGlyphRasterCache layout");
static_assert(offsetof(GFxGlyphRasterCache, Textures) == 0x58 && offsetof(GFxGlyphRasterCache, TexUpdBuffer) == 0x558, "GFxGlyphRasterCache layout");
static_assert(offsetof(GFxGlyphRasterCache, Shape) == 0x5B0 && offsetof(GFxGlyphRasterCache, SlotQueue) == 0xA88, "GFxGlyphRasterCache layout");
static_assert(sizeof(GFxGlyphRasterCache) == 0xB90, "GFxGlyphRasterCache layout");
