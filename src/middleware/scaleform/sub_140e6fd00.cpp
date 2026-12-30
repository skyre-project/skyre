// name: GFxFontCacheManager::InitManager  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 1 matched callees agree; declared void GFxFontCacheManager::InitManager(GFxFontCacheManager::TextureConfig const &,bool))
// locals: src: GUESS (confidence: medium) (named from their use)
// Font cache init: fetch "_Font_Cache" from manager, wire cache fields from input block, tan-derived params.
#include "types/GFxFontCacheManagerImpl.h"
#include "types/GFxFontCacheManager__TextureConfig.h"
#include "types/GFxFontCacheManager.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
struct FcOpts {
    int a;
    int pad;
    long long b[7];
};
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void sub_140cf9000(char* a, unsigned long long b);
extern "C" void* GFxFontCacheManagerImpl_ctor(void* a, void* b);  // 140e6d9b0
extern "C" void GFxGlyphRasterCache_Init(char* p, int a, int b, int c, int d, int e, int f, int g);  // 140e9f1e0
extern "C" float crt_tanf(float x);  // 1415a9942

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140e6fd00(GFxFontCacheManager* self, GFxFontCacheManager__TextureConfig* config, unsigned char debugHeap) {
    FcOpts o;
    o.a = (unsigned)debugHeap << 12;
    o.b[0] = 0x10;
    o.b[1] = 0x2000;
    o.b[2] = 0x2000;
    o.b[3] = -1;
    o.b[4] = 0;
    o.b[5] = 6;
    o.b[6] = 0;
    GMemoryHeap* mgr = GMemory_pGlobalHeap;
    void* fontHeap = mgr->vtbl->CreateHeap(mgr, "_Font_Cache", &o);
    void* memory = (*(void* (**)(void*, unsigned, unsigned))(*(char**)fontHeap + 0x50))(fontHeap, 0xED8, 0);
    void* fontCacheManagerImpl;
    if (memory)
        fontCacheManagerImpl = GFxFontCacheManagerImpl_ctor(memory, fontHeap);
    else
        fontCacheManagerImpl = 0;
    *(void**)&self->pCache = fontCacheManagerImpl;
    sub_140cf9000((char*)fontHeap, (unsigned long long)fontCacheManagerImpl);
    _mm_storeu_ps((float*)&self->CacheTextureConfig, _mm_loadu_ps((float*)config));
    (*(double*)&self->CacheTextureConfig_SlotPadding) = *(double*)&config->SlotPadding;
    (self->CacheTextureConfig_TexUpdHeight) = config->TexUpdHeight;
    char* p = (char*)&self->pCache->glyphRasterCache;
    GFxGlyphRasterCache_Init(p, config->TextureWidth, config->TextureHeight, config->MaxNumTextures, config->MaxSlotHeight,
                             config->SlotPadding, config->TexUpdWidth, config->TexUpdHeight);
    self->pCache->MaxVectorCacheSize = (int)self->MaxVectorCacheSize;
    float fauxItalicAngle = self->FauxItalicAngle;
    GFxFontCacheManagerImpl* cache = self->pCache;
    cache->FauxItalicAngle = fauxItalicAngle;
    cache->ItalicMtx_M_ = 0x3F800000u;
    cache->italicSkewX = crt_tanf(-fauxItalicAngle);
    *(int*)&cache->unkEA0 = 0;
    cache->italicSkewY = crt_tanf(0.0f);
    cache->italicScaleY = 0x3F800000LL;
    *(int*)&self->pCache->FauxBoldRatio = *(int*)&self->FauxBoldRatio;
    GFxFontCacheManagerImpl* result = self->pCache;
    int numLockedFrames = self->NumLockedFrames;
    result->LockedFrame = numLockedFrames;
    *(int*)&result->NumLockedFrames = numLockedFrames;
    return result;
}
