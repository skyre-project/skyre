// name: GFxGlyphRasterCache::GlyphTable::Remove_140e9d2b0  // src: GUESS (confidence: medium) (takes a GFxGlyphParam out of the same kind of table in which the function at 140e9efb0 looks glyphs up)
// Takes a glyph out of the table of a glyph cache.
#include "gfx_glyph_cache.h"
#include "gfx_hash.h"

namespace {
struct GlyphNode {
    gfx::GlyphParam glyph;              // 00
    void* value;                        // 10
};
using Entry = gfx::CachedEntry<GlyphNode>;
static_assert(sizeof(Entry) == 0x28, "layout");
}  // namespace

extern "C" void sub_140e9d2b0(gfx::HashTable* const* self, const gfx::GlyphParam* glyph) {
    gfx::RemoveCached<Entry>(*self, glyph->Hash(), [=](const Entry& entry) { return entry.key.glyph == *glyph; });
}
