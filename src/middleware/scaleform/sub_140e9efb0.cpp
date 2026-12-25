// name: GFxGlyphRasterCache::GlyphTable::Get_140e9efb0  // src: GUESS (confidence: medium) (finds a GFxGlyphParam in a table and returns what follows it in the entry)
// Finds what the cache knows about a glyph. Returns null if the glyph is not in it.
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

extern "C" void** sub_140e9efb0(gfx::HashTable* const* self, const gfx::GlyphParam* glyph) {
    gfx::HashTable* table = *self;
    const long long index = gfx::FindCached<Entry>(table, glyph->Hash(), [=](const Entry& entry) { return entry.key.glyph == *glyph; });
    return index >= 0 ? &table->Entries<Entry>()[index].key.value : nullptr;
}
