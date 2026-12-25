// name: GFxFontCacheManagerImpl::Init  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.938; declared void GFxFontCacheManagerImpl::Init(GFxFontCacheManager::TextureConfig const &))
// Forwards self+0x90 and seven dwords from *args to sub_140e9f1e0.
#include "types/GFxFontCacheManagerImpl.h"
#include <windows.h>

extern "C" long long GFxGlyphRasterCache_Init(void* self, int a0, int a1, int a2, int a3, int a4, int a5, int a6);  // 140e9f1e0

extern "C" long long sub_140e6fcc0(GFxFontCacheManagerImpl* self, int* a) {
    return GFxGlyphRasterCache_Init(&self->unk90, a[0], a[1], a[2], a[3], a[4], a[5], a[6]);
}
