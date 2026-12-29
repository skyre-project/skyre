// name: GFxFontCacheManagerImpl::InitTextures  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GFxFontCacheManagerImpl::InitTextures(GRenderer *))
// Calls sub_140e73970(this,a2), then tail-calls sub_140e9f4c0(this+0x90,a2).
#include "skd_ints.h"
extern "C" __int64 GFxFontCacheManagerImpl_setRenderer(__int64, __int64);  // 140e73970
extern "C" __int64 GFxGlyphRasterCache_InitTextures(__int64, __int64);  // 140e9f4c0

extern "C" __int64 sub_140e6fed0(s64 self /* src: GUESS (medium) */, s64 renderer /* src: GUESS (medium) */) {
    GFxFontCacheManagerImpl_setRenderer(self, renderer);
    return GFxGlyphRasterCache_InitTextures(self + 0x90, renderer);
}
