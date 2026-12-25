// name: GHashSet<UInt16>::Add  // src: GUESS (confidence: medium) (puts a key of 16 bits into a table whose entries keep their place)
// Adds a character code that is not in the set yet.
#include "gfx_hash.h"

extern "C" void GHashSet_UInt16_SetRawCapacity(void** table, void* heapOwner, size_t count);  // 140e81ef0: SetRawCapacity

extern "C" void sub_140e7c510(void** self, void* heapOwner, const unsigned short* key) {
    using Entry = gfx::CachedEntry<unsigned short>;
    static_assert(sizeof(Entry) == 0x18, "layout");
    Entry* entry = gfx::AddCached<Entry>(self, gfx::FixedSizeHash(key, sizeof(*key)),
                                         [=](size_t count) { GHashSet_UInt16_SetRawCapacity(self, heapOwner, count); });
    entry->key = *key;
}
