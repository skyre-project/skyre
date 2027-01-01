// name: BSTHashMap<InventoryItem<MagicItemData> *,BSTTuple<MagicItem *,ActiveEffect *>>::~BSTHashMap  // src: GUESS (confidence: medium) (frees a table with two-pointer values; second map of the magic menu's active effect visitor)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_56e40(void* key, void* value) throw(...);  // 140956e40

typedef hash_map::HeapTable<uint64_t, hash_map::Bytes<16>> Map;

extern "C" void sub_1409558d0(Map* map) noexcept {
    map->Clear<EmptyFunction_56e40>(true);
}
