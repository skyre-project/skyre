// name: GFxGlyphRasterCache::initTextureIfRequired  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.615; declared bool GFxGlyphRasterCache::initTextureIfRequired(GRenderer *,unsigned int))
// Makes the texture with this number for the glyphs if it does not exist yet. Returns false if that fails.
#include "gfx_glyph_cache.h"

extern "C" bool sub_140ea06c0(gfx::GlyphTextures* self, gfx::TextureRenderer* renderer, unsigned index) {
    return gfx::MakeCacheTexture(self, renderer, index);
}
