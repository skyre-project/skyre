// name: BSTHashMap<MagicItem *,BSTTuple<InventoryItem<MagicItemData> *,ActiveEffect *>>::~BSTHashMap  // src: GUESS (confidence: medium) (frees a table with two-pointer values; first map of the magic menu's active effect visitor)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_56e50(void* key, void* value) throw(...);  // 140956e50

typedef hash_map::HeapTable<uint64_t, hash_map::Bytes<16>> Map;

extern "C" void sub_140955990(Map* map) noexcept {
    map->Clear<EmptyFunction_56e50>(true);
}
