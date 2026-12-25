// name: GFxFontCacheManagerImpl::GlyphTable::Remove_140e701d0  // src: GUESS (confidence: medium) (GetGlyphShape_NoLock takes the oldest glyph out of its table with this)
// Takes a glyph out of the table of the shapes that the font cache has made.
#include "gfx_hash.h"

namespace {
struct GlyphShapeKey {
    void* font;                         // 00
    unsigned short glyphIndex;          // 08
    unsigned char fontSize;             // 0A
    unsigned char flags;                // 0B
    unsigned char outline;              // 0C
    unsigned char unk0D[3];             // 0D

    __forceinline bool operator==(const GlyphShapeKey& other) const {
        return font == other.font && glyphIndex == other.glyphIndex && fontSize == other.fontSize && flags == other.flags &&
               outline == other.outline;
    }
    __forceinline size_t Hash() const {
        const size_t address = (size_t)font;
        return address ^ address >> 6 ^ glyphIndex ^ fontSize ^ flags ^ outline;
    }
};
struct GlyphNode {
    GlyphShapeKey glyph;                // 00
    void* value;                        // 10
};
using Entry = gfx::CachedEntry<GlyphNode>;
static_assert(sizeof(Entry) == 0x28, "layout");
}  // namespace

extern "C" void sub_140e701d0(gfx::HashTable* const* self, const GlyphShapeKey* glyph) {
    gfx::RemoveCached<Entry>(*self, glyph->Hash(), [=](const Entry& entry) { return entry.key.glyph == *glyph; });
}
