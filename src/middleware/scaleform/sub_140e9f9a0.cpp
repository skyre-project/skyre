// name: GFxFontCacheManagerImpl::VisitGlyphs  // src: GUESS (confidence: medium) (calls a GFxGlyphCacheVisitor for every glyph of the cache)
// Shows a visitor all characters that are in the textures at the moment: what they look like and where they are.
#include "gfx_glyph_cache.h"
#include "gfx_hash.h"

namespace {
struct Slot {  // GFxGlyphDynaSlot: a part of a texture for several glyphs
    char unk00[0x40];                   // 00
    unsigned short textureId;           // 40  two bits of it are no part of the number
};

struct GlyphNode {  // GFxGlyphNode
    char unk00[0x10];                   // 00
    Slot* slot;                         // 10
    char unk18[0x10];                   // 18
    unsigned short x;                   // 28  in texels
    unsigned short y;                   // 2A
    unsigned short width;               // 2C
    unsigned short height;              // 2E
};
static_assert(offsetof(GlyphNode, slot) == 0x10 && offsetof(GlyphNode, x) == 0x28, "layout");

struct GlyphEntry {  // of the table from looks to glyphs
    long long next;                     // 00
    size_t place;                       // 08
    gfx::GlyphParam param;              // 10
    GlyphNode* glyph;                   // 20
};
static_assert(sizeof(GlyphEntry) == 0x28, "layout");

struct GlyphVisitor {  // GFxGlyphCacheVisitor
    virtual void Destroy(int flags);
    virtual void Visit(const gfx::GlyphParam& param, const gfx::Rect& rect, unsigned textureId);  // 08
};

struct GlyphCache {
    char unk000[0xB70];                 // 000
    void* glyphs;                       // B70  hash table of GlyphEntry
};
static_assert(offsetof(GlyphCache, glyphs) == 0xB70, "layout");
}  // namespace

extern "C" void sub_140e9f9a0(GlyphCache* self, GlyphVisitor* visitor) {
    constexpr unsigned kTextureNumber = 0x3FFF;
    for (gfx::HashIterator<GlyphEntry> entry(&self->glyphs); !entry.IsEnd(); entry.Next()) {
        const GlyphNode* glyph = entry->glyph;
        const gfx::Rect rect = {(float)glyph->x, (float)glyph->y, (float)(glyph->x + glyph->width), (float)(glyph->y + glyph->height)};
        visitor->Visit(entry->param, rect, glyph->slot->textureId & kTextureNumber);
    }
}
