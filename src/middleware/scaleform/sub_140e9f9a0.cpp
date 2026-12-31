// name: GFxFontCacheManagerImpl::VisitGlyphs  // src: GUESS (confidence: medium) (calls a GFxGlyphCacheVisitor for every glyph of the cache)
// Shows a visitor all characters that are in the textures at the moment: what they look like and where they are.
#include "gfx_hash.h"
#include "types/GFxGlyphRasterCache.h"

namespace {
struct GlyphEntry {  // of the table from looks to glyphs
    long long next;                     // 00
    size_t place;                       // 08
    GFxGlyphParam param;              // 10
    GFxGlyphNode* glyph;                 // 20
};
static_assert(sizeof(GlyphEntry) == 0x28, "layout");

struct GlyphVisitor {  // GFxGlyphCacheVisitor
    virtual void Destroy(int flags);
    virtual void Visit(const GFxGlyphParam& param, const gfx::Rect& rect, unsigned textureId);  // 08
};

}  // namespace

extern "C" void sub_140e9f9a0(GFxGlyphRasterCache* self, GlyphVisitor* visitor) {
    for (gfx::HashIterator<GlyphEntry> entry(&self->SlotQueue.GlyphHTable); !entry.IsEnd(); entry.Next()) {
        const GFxGlyphNode* glyph = entry->glyph;
        const gfx::Rect rect = {(float)glyph->Rect.x, (float)glyph->Rect.y, (float)(glyph->Rect.x + glyph->Rect.w), (float)(glyph->Rect.y + glyph->Rect.h)};
        visitor->Visit(entry->param, rect, glyph->pSlot->TextureId & GFxGlyphDynaSlot::kTextureMask);
    }
}
