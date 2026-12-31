// name: GFxGlyphRasterCache::RecreateTexture  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.857; declared bool GFxGlyphRasterCache::RecreateTexture(unsigned int))
#include "gfx_glyph_cache.h"

extern "C" bool sub_140e9f5f0(GFxGlyphRasterCache* self, unsigned textureId) {
    return gfx::InitCacheTexture(self, self->Textures[textureId].pTexture);
}
