// name: GFxGlyphRasterCache::TextureEventHandler::Recreate  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.821; declared bool GFxGlyphRasterCache::TextureEventHandler::Recreate(GRenderer *))
#include "gfx_glyph_cache.h"

extern "C" bool sub_140e9f5b0(GFxGlyphRasterCache::TextureEventHandler* self, GRenderer* renderer) {
    return gfx::InitCacheTexture(self->pCache, self->pCache->Textures[self->TextureId].pTexture);
}
