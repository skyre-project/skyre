// gfx_glyph_cache.h -- the textures that the characters of fonts are drawn into.
#pragma once
#include "slots.h"
#include <stddef.h>

namespace gfx {
struct CacheTextureUse {  // GTexture::ChangeHandler
    const void* vtbl;     // 00
    void* cache;          // 08
    unsigned texture;     // 10
    unsigned unk14;       // 14
};
struct RenderTexture {  // GTexture
    void** vtbl;        // 00

    __forceinline bool InitDynamicTexture(unsigned width, unsigned height, int format, int mipCount, unsigned usage) {
        return ((bool (*)(RenderTexture*, unsigned, unsigned, int, int, unsigned))((const GTextureSlots_vtbl*)vtbl)->InitDynamicTexture)(this, width, height, format, mipCount, usage);
    }
    __forceinline void AddChangeHandler(CacheTextureUse* handler) { ((void (*)(RenderTexture*, CacheTextureUse*))((const GTextureSlots_vtbl*)vtbl)->AddChangeHandler)(this, handler); }
};
struct TextureRenderer {  // GRenderer
    void** vtbl;          // 00

    __forceinline RenderTexture* CreateTexture() { return ((RenderTexture * (*)(TextureRenderer*))((const GRenderSlots_vtbl*)vtbl)->CreateTexture)(this); }
};
struct CacheTexture {
    RenderTexture* texture;  // 00
    CacheTextureUse use;     // 08
    void* unk20;             // 20
};
static_assert(sizeof(CacheTexture) == 0x28, "layout");

struct GlyphTextures {         // the start of GFxGlyphRasterCache
    unsigned textureWidth;     // 00
    unsigned textureHeight;    // 04
    unsigned numTextures;      // 08
    char unk0C[0x4C];          // 0C
    CacheTexture textures[1];  // 58  numTextures of them
};
static_assert(offsetof(GlyphTextures, textures) == 0x58, "GFxGlyphRasterCache layout");

// Makes the texture with this number if it does not exist yet. Returns false if that fails.
__forceinline bool MakeCacheTexture(GlyphTextures* cache, TextureRenderer* renderer, unsigned index) {
    constexpr int kImageA8 = 9;                    // GImageBase::Image_A_8
    constexpr unsigned kUsageUpdate = 0x10;        // GTexture::Usage_Update  src: GUESS (confidence: medium)
    constexpr unsigned kIsStaticTexture = 0x8000;  // src: GUESS (confidence: low) (this bit is never set here)
    CacheTexture& entry = cache->textures[index];
    if (entry.texture)
        return true;
    entry.texture = renderer->CreateTexture();
    if (!entry.texture)
        return false;
    entry.use.cache = cache;
    entry.use.texture = index & ~kIsStaticTexture;
    entry.texture->AddChangeHandler(&entry.use);
    return entry.texture->InitDynamicTexture(cache->textureWidth, cache->textureHeight, kImageA8, 0, kUsageUpdate);
}
}  // namespace gfx

namespace gfx {

// What a glyph in the cache looks like; the key of its texture.
struct GlyphParam {              // GFxGlyphParam
    void* font;                  // 00  GFxFontResource
    unsigned short glyphIndex;   // 08
    unsigned char fontSize;      // 0A
    unsigned char flags;         // 0B
    unsigned char blurX;         // 0C
    unsigned char blurY;         // 0D
    unsigned char blurStrength;  // 0E
    unsigned char flagsEx;       // 0F

    __forceinline bool operator==(const GlyphParam& other) const {
        return font == other.font && glyphIndex == other.glyphIndex && fontSize == other.fontSize && flags == other.flags &&
               blurX == other.blurX && blurY == other.blurY && blurStrength == other.blurStrength && flagsEx == other.flagsEx;
    }
    __forceinline size_t Hash() const {
        const size_t address = (size_t)font;
        return address ^ address >> 6 ^ glyphIndex ^ fontSize ^ flags ^ blurX ^ (size_t)blurY << 1 ^ blurStrength ^ flagsEx;
    }
};
static_assert(sizeof(GlyphParam) == 0x10, "GFxGlyphParam layout");

}  // namespace gfx
