// name: GFxGlyphRasterCache::releaseAllTextures  // src: GUESS (confidence: medium) (takes the handlers off the textures, drops them and clears the glyph table and slots)
#include "gfx_glyph_cache.h"

extern "C" void GFxGlyphSlotQueue_Clear(GFxGlyphSlotQueue* self);  // 140e9ecd0

extern "C" void sub_140e9ec10(GFxGlyphRasterCache* self) {
    for (unsigned i = 0; i < self->MaxNumTextures; ++i) {
        if (self->Textures[i].pTexture)
            gfx::ReleaseTexture(&self->Textures[i]);
        self->Textures[i].NumGlyphsToUpdate = 0;
    }
    self->GlyphsToUpdate.size = 0;
    self->RectsToUpdate.size = 0;
    self->TexUpdPacker.LastX = 0;
    self->TexUpdPacker.LastY = 0;
    self->TexUpdPacker.LastMaxHeight = 0;
    GFxGlyphSlotQueue_Clear(&self->SlotQueue);
}
