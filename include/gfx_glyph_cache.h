// gfx_glyph_cache.h -- what several functions of GFxGlyphRasterCache do with its textures (types/GFxGlyphRasterCache.h).
#pragma once
#include <intrin.h>
#include "types/GFxGlyphRasterCache.h"
#include "types/GImage.h"
#include "types/GRenderer.h"
#include "types/GTexture.h"

struct GFxImageRegion {  // the part of an image that is blurred; src: GUESS (confidence: medium)
    GImage* image;  // 00
    unsigned x;     // 08
    int y;          // 0C
    int w;          // 10
    int h;          // 14
};

namespace gfx {

constexpr int kImageA8 = 9;              // GImageBase::Image_A_8
constexpr unsigned kUsageUpdate = 0x10;  // GTexture::Usage_Update  src: GUESS (confidence: medium)

__forceinline bool InitCacheTexture(GFxGlyphRasterCache* cache, GTexture* texture) {
    using InitFunction = bool (*)(GTexture* self, unsigned width, unsigned height, int format, int mipCount, unsigned usage);
    return ((InitFunction)texture->vtbl->InitDynamicTexture)(texture, cache->TextureWidth, cache->TextureHeight, kImageA8, 0, kUsageUpdate);
}

// Makes the texture with this number if it does not exist yet. Returns false if that fails.
__forceinline bool MakeCacheTexture(GFxGlyphRasterCache* cache, GRenderer* renderer, unsigned index) {
    constexpr unsigned kIsStaticTexture = 0x8000;  // src: GUESS (confidence: low) (this bit is never set here)
    GFxGlyphRasterCache::TextureType& entry = cache->Textures[index];
    if (!entry.pTexture) {
        entry.pTexture = (GTexture*)renderer->vtbl->CreateTexture(renderer);
        if (entry.pTexture) {
            GFxGlyphRasterCache::TextureEventHandler* handler = &entry.Handler;
            handler->pCache = cache;
            handler->TextureId = index & ~kIsStaticTexture;
            entry.pTexture->vtbl->AddChangeHandler(entry.pTexture, &entry.Handler);
            if (InitCacheTexture(cache, entry.pTexture))
                return true;
        }
        return false;
    }
    return true;
}

__forceinline void ReleaseTexture(GFxGlyphRasterCache::TextureType* entry) {
    entry->pTexture->vtbl->RemoveChangeHandler(entry->pTexture, &entry->Handler);
    GTexture* texture = entry->pTexture;
    if (_InterlockedExchangeAdd((volatile long*)&texture->RefCount, -1) == 1 && texture)
        texture->vtbl->__vecDelDtor(texture, 1);
    entry->pTexture = nullptr;
}

}  // namespace gfx
