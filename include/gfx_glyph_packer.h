// gfx_glyph_packer.h -- how a GFxFontGlyphPacker starts and ends.
#pragma once
#include <new>
#include "gfx_hash.h"
#include "gfx_object.h"
#include "global_names.h"
#include "types/GFxFontGlyphPacker.h"

extern "C" char GRefCountImplCore_vftable[];
extern "C" char GFxFontGlyphPacker_vftable[];
extern "C" void GRasterizer_dtor(GRasterizer* self);  // 140e2c480
extern "C" void GArrayPagedBase_ClearAndRelease_251c0(gfx::PagedArray<GPointF, 8>* points);                // 140e251c0
extern "C" void GArrayPagedBase_ClearAndRelease_25250(gfx::PagedArray<GCompoundShape__SPath, 6>* paths);  // 140e25250

namespace gfx {

__forceinline GFxFontGlyphPacker* ConstructGlyphPacker(GFxFontGlyphPacker* self, GFxFontPackParams* params, GFxImageCreator* imageCreator,
                                                       GFxRenderConfig* renderConfig, GFxLog* log, uint32_t* textureIdGenerator, GMemoryHeap* fontHeap,
                                                       bool isLoadingThreaded) {
    *(const void* volatile*)&self->__vftable = GRefCountImplCore_vftable;  // each constructor sets its own
    self->pPackParams = params;
    self->RefCount = 1;
    self->__vftable = GFxFontGlyphPacker_vftable;
    new (&self->config) GFxFontPackParams::TextureConfig;
    self->textureIdGenerator = textureIdGenerator;
    new (&self->imageCreator) SharedPointer<GFxImageCreator>(imageCreator);
    new (&self->renderConfig) SharedPointer<GFxRenderConfig>(renderConfig);
    new (&self->log) SharedPointer<GFxLog>(log);
    self->fontHeap = fontHeap;
    GRectPacker_ctor(&self->packer);
    new (&self->rasterizer) GRasterizer;
    new (&self->shape) GCompoundShape;
    self->glyphGeometry = nullptr;
    self->isLoadingThreaded = isLoadingThreaded;

    if (self->pPackParams)
        self->config = self->pPackParams->PackTextureConfig;
    self->packer.Width = self->config.TextureWidth;
    self->packer.Height = self->config.TextureHeight;
    return self;
}

__forceinline void DestroyGlyphPacker(GFxFontGlyphPacker* self) {
    self->__vftable = GFxFontGlyphPacker_vftable;
    FreeHashTable<0x30>(&self->glyphGeometry, [](HashEntry<0x30>* entry) { entry->next = kEmptyEntry; });
    GArrayPagedBase_ClearAndRelease_25250(&self->shape.Paths);
    GArrayPagedBase_ClearAndRelease_251c0(&self->shape.Vertices);
    GRasterizer_dtor(&self->rasterizer);
    GRectPacker_dtor(&self->packer);
    ReleaseShared(self->log);
    ReleaseShared(self->renderConfig);
    ReleaseShared(self->imageCreator);
    GRefCountImplCore_dtor_f3100(self);
}

}  // namespace gfx
