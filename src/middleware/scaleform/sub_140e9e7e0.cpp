// name: GFxGlyphRasterCache::CleanUpFont  // src: GUESS (confidence: low) (goes over the glyphs and takes those of a font out)
#include "gfx_glyph_slot_queue.h"
#include "types/GFxGlyphRasterCache.h"

extern "C" void sub_140e9e7e0(GFxGlyphRasterCache* self, const GFxFontResource* font) {
    gfx::CleanUpFont(&self->SlotQueue, font);
}
