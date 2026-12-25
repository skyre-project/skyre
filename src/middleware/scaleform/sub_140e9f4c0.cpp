// name: GFxGlyphRasterCache::InitTextures  // src: GUESS (confidence: high) (makes every texture of the cache that does not exist yet, as 140ea06c0 does for one)
// Makes all textures for the glyphs that do not exist yet.
#include "gfx_glyph_cache.h"

extern "C" void sub_140e9f4c0(gfx::GlyphTextures* self, gfx::TextureRenderer* renderer) {
    for (unsigned i = 0; i < self->numTextures; ++i)
        gfx::MakeCacheTexture(self, renderer, i);
}
