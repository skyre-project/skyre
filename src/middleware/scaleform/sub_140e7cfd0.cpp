// name: GFxFontCompactor::GlyphKeyHashType::add  // src: SCALEFORM_SDK (GHash.h: GHashSetBase::add(pmemAddr, key, hashValue); the set is the one sub_140e82200 (its SetRawCapacity) rebuilds; confidence: medium)
// sub_140e7cfd0: puts a key that is not in the set yet into it, with the hash given; the table grows first when it is missing or more
// than four fifths full. The table moves its keys to a new table with it.
#include "gfx_hash.h"

namespace {
struct GlyphKeyType {  // src: SCALEFORM_SDK (GFxFontCompactor.h: the members pFont, HashValue, DataStart)
    void* pFont;                        // 00  the compactor
    unsigned HashValue;                 // 08
    unsigned DataStart;                 // 0C  where its bytes begin
};
static_assert(sizeof(GlyphKeyType) == 0x10, "GlyphKeyType layout");
}  // namespace

extern "C" void GHashSetBase_GFxFontCompactor_GlyphKeyType_setRawCapacity(void** table, void* heapOwner, size_t count);  // 140e82200: GHashSetBase::SetRawCapacity

extern "C" void sub_140e7cfd0(void** self /* src: GUESS (high) */, void* heapOwner /* src: GUESS (high) */, const GlyphKeyType* key /* src: GUESS (high) */,
                              size_t hash /* src: GUESS (high) */) {
    using Entry = gfx::CachedEntry<GlyphKeyType>;
    static_assert(sizeof(Entry) == 0x20, "layout");
    Entry* entry = gfx::AddCached<Entry>(self, hash, [=](size_t count) { GHashSetBase_GFxFontCompactor_GlyphKeyType_setRawCapacity(self, heapOwner, count); });
    entry->key = *key;
}
