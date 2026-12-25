// name: GFxFontCompactor::GlyphKeyHashType::Add  // src: SCALEFORM_SDK (GFxFontCompactor.h declares GlyphKeyHashType, a GHashSet of GlyphKeyType; matched by what it does: sub_140e7e310 adds the glyph it has not seen; confidence: medium)
// sub_140e7c7b0: Adds a glyph key that is not in the set yet; the table grows first when it is missing or more than four fifths full.
// Its entries keep their place in the table, and the hash is the one the key carries.
#include "gfx_hash.h"

namespace {
struct GlyphKeyType {  // src: SCALEFORM_SDK (GFxFontCompactor.h: the members pFont, HashValue, DataStart)
    void* pFont;                        // 00  the compactor
    unsigned HashValue;                 // 08
    unsigned DataStart;                 // 0C  where its bytes begin
};
static_assert(sizeof(GlyphKeyType) == 0x10, "GlyphKeyType layout");
}  // namespace

extern "C" void GHashSetBase_GFxFontCompactor_GlyphKeyType_setRawCapacity(void** table, void* heapOwner, size_t count);  // 140e82200: GHashSetBase::SetCapacity

extern "C" void sub_140e7c7b0(void** self /* src: GUESS (high) */, void* heapOwner /* src: GUESS (high) */, const GlyphKeyType* key /* src: GUESS (high) */) {
    using Entry = gfx::CachedEntry<GlyphKeyType>;
    static_assert(sizeof(Entry) == 0x20, "layout");
    Entry* entry = gfx::AddCached<Entry>(self, key->HashValue, [=](size_t count) { GHashSetBase_GFxFontCompactor_GlyphKeyType_setRawCapacity(self, heapOwner, count); });
    entry->key = *key;
}
