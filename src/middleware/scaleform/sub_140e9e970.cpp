// name: GFxGlyphRasterCache::CleanUpTexture  // src: SCALEFORM_SDK (a function of this name with these parameters is in the GFx 3.3.94 library; the code does what the name says)
#include "gfx_glyph_cache.h"
#include "gfx_glyph_slot_queue.h"

// Takes all glyphs out of a texture, also those that are not in it yet, and drops the texture if that is wanted.
extern "C" void sub_140e9e970(GFxGlyphRasterCache* self, unsigned textureId, bool releaseTexture) {
    gfx::CleanUpTexture(&self->SlotQueue, textureId);

    unsigned kept = 0;
    for (unsigned i = 0; i < self->GlyphsToUpdate.size; ++i) {
        if (self->GlyphsToUpdate[i].TextureId != textureId)
            self->GlyphsToUpdate[kept++] = self->GlyphsToUpdate[i];
    }
    if (kept < self->GlyphsToUpdate.size)
        self->GlyphsToUpdate.size = kept;
    self->Textures[textureId].NumGlyphsToUpdate = 0;

    if (releaseTexture)
        gfx::ReleaseTexture(&self->Textures[textureId]);
}
