// name: GFxFontCacheManager::SetTextureConfig  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.643; declared void GFxFontCacheManager::SetTextureConfig(GFxFontCacheManager::TextureConfig const &))
#include "types/GFxFontCacheManager.h"
#include "types/GFxFontCacheManager__TextureConfig.h"
#include "types/GFxFontCacheManagerImpl.h"
#include <windows.h>
#include <intrin.h>

extern "C" void GFxGlyphRasterCache_Init(void*, int, int, int, int, int, int, int);  // 140e9f1e0
extern "C" float crt_tanf(float);  // 1415a9942
extern "C" __int64 sub_140e70760(GFxFontCacheManager* self, GFxFontCacheManager__TextureConfig* config) {
    _mm_storeu_si128((__m128i*)&self->CacheTextureConfig, _mm_loadu_si128((__m128i*)config));
    (*(long long*)&self->CacheTextureConfig_SlotPadding) = *(__int64*)&config->SlotPadding;
    (self->CacheTextureConfig_TexUpdHeight) = config->TexUpdHeight;
    GFxGlyphRasterCache_Init((char*)&self->pCache->glyphRasterCache,
                             config->TextureWidth, config->TextureHeight, config->MaxNumTextures, config->MaxSlotHeight,
                             *(int*)&config->SlotPadding, *(int*)&config->TexUpdWidth, config->TexUpdHeight);
    *(int*)&self->pCache->MaxVectorCacheSize = self->MaxVectorCacheSize;
    float fauxItalicAngle = self->FauxItalicAngle;
    GFxFontCacheManagerImpl* cache = self->pCache;
    cache->FauxItalicAngle = fauxItalicAngle;
    cache->ItalicMtx_M_ = 0x3F800000;
    cache->italicSkewX = crt_tanf(-fauxItalicAngle);
    cache->unkEA0 = 0;
    cache->italicSkewY = crt_tanf(0.0f);
    cache->italicScaleY = 0x3F800000ULL;
    *(int*)&self->pCache->FauxBoldRatio = *(int*)&self->FauxBoldRatio;
    GFxFontCacheManagerImpl* result = self->pCache;
    int numLockedFrames = self->NumLockedFrames;
    result->LockedFrame = numLockedFrames;
    result->NumLockedFrames = numLockedFrames;
    return (__int64)result;
}
