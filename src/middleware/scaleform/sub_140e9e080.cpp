// name: GFxGlyphRasterCache::~GFxGlyphRasterCache  // src: GUESS (confidence: medium) (releases all textures, frees tables, pools and buffers and destroys the texture handlers)
// Members: src: SCALEFORM_SDK (GFxGlyphCache.h). They go in the opposite order of their construction (sub_140e9d5d0).
#include "types/GFxGlyphRasterCache.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" void GFxGlyphRasterCache_releaseAllTextures(void* p);  // 140e9ec10
extern "C" void GFxGlyphSlotQueue_dtor(void* p);  // 140e9e220
extern "C" void GFxGlyphFitter_dtor(void* p);  // 140e9e010
extern "C" void GRasterizer_dtor(void* p);  // 140e2c480
extern "C" void GArrayPagedBase_ClearAndRelease_25250(void* p);  // 140e25250
extern "C" void GArrayPagedBase_ClearAndRelease_251c0(void* p);  // 140e251c0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void* GArrayPagedBase_ClearAndRelease_9def0(void* p);  // 140e9def0
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_141a3fbf0[];

extern "C" void* sub_140e9e080(GFxGlyphRasterCache* self) {
    GFxGlyphRasterCache_releaseAllTextures(self);
    GFxGlyphSlotQueue_dtor(&self->SlotQueue);
    GFxGlyphFitter_dtor(&self->Fitter);
    GRasterizer_dtor(&self->Rasterizer);
    GArrayPagedBase_ClearAndRelease_25250(&self->Shape.Paths);
    GArrayPagedBase_ClearAndRelease_251c0(&self->Shape.Vertices);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->BlurSum.items);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->BlurStack.items);
    if (self->KnockOutCopy)
        GRefCountNTSImpl_Release(self->KnockOutCopy);
    if (self->TexUpdBuffer)
        GRefCountNTSImpl_Release(self->TexUpdBuffer);
    GFxGlyphRasterCache::TextureType* texture = &self->Textures[GFxGlyphRasterCache::kMaxTextures];
    for (int i = GFxGlyphRasterCache::kMaxTextures; i != 0; --i)
        (--texture)->Handler.__vftable = GTexture_ChangeHandler_vftable;  // only the base class is left
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->RectsToUpdate.items);
    return GArrayPagedBase_ClearAndRelease_9def0(&self->GlyphsToUpdate);
}
