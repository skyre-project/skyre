// name: GFxGlyphRasterCache::UpdateTextures  // src: GUESS (confidence: medium) (makes each changed texture when needed and gives it the changed rectangles, then notes them as done)
#include "gfx_glyph_cache.h"
#include "gfx_paged_array.h"
#include "types/GImage.h"

extern "C" void sub_140e9f7c0(GFxGlyphRasterCache* self, GRenderer* renderer) {
    constexpr unsigned kStatId = 0xC3;
    for (unsigned i = 0; i < self->MaxNumTextures; ++i) {
        GFxGlyphRasterCache::TextureType& entry = self->Textures[i];
        if (entry.NumGlyphsToUpdate == 0)
            continue;
        if (gfx::MakeCacheTexture(self, renderer, i)) {
            gfx::ResizeUnsafe<kStatId, 32>(&self->RectsToUpdate, entry.NumGlyphsToUpdate);
            unsigned numRects = 0;
            for (unsigned j = 0; j < (uint32_t)self->GlyphsToUpdate.size; ++j) {
                if (self->GlyphsToUpdate[j].TextureId == i)
                    self->RectsToUpdate.items[numRects++] = self->GlyphsToUpdate[j].Rect;
            }
            void* image = self->TexUpdBuffer ? &self->TexUpdBuffer->Format : nullptr;  // its GImageBase
            entry.pTexture->vtbl->Update(entry.pTexture, 0, numRects, self->RectsToUpdate.items, image);
        }
        entry.NumGlyphsToUpdate = 0;
    }
    self->GlyphsToUpdate.size = 0;
    self->TexUpdPacker.LastX = 0;
    self->TexUpdPacker.LastY = 0;
    self->TexUpdPacker.LastMaxHeight = 0;
}
