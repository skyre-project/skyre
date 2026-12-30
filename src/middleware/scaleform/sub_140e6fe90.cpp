// name: GFxFontCacheManager::InitTextures  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GFxFontCacheManager::InitTextures(GRenderer *))
// sub_140e6fe90: loads this->+0x58, calls sub_140e73970(v, a2), tail-calls sub_140e9f4c0(v+0x90, a2).
#include "types/GFxFontCacheManagerImpl.h"
#include "types/GRenderer.h"
#include "types/GFxFontCacheManager.h"

extern "C" long long GFxFontCacheManagerImpl_setRenderer(void* p, long long renderer);  // 140e73970
extern "C" long long GFxGlyphRasterCache_InitTextures(void* p, long long renderer);  // 140e9f4c0

extern "C" long long sub_140e6fe90(GFxFontCacheManager* self, GRenderer* ren) {
    GFxFontCacheManagerImpl* v = self->pCache;
    GFxFontCacheManagerImpl_setRenderer(v, (long long)ren);
    return GFxGlyphRasterCache_InitTextures(&v->glyphRasterCache, (long long)ren);
}
