// name: BSTHashMap<TESNPC const *,unsigned int>::~BSTHashMap  // src: GUESS (confidence: medium) (walks 0x18-byte entries, frees the table; called when TESFaction::crimeGoldMap is deleted)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_b6410(void* key, void* value) throw(...);  // 1403b6410

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1403b6080(Map* map) noexcept {
    map->Clear<EmptyFunction_b6410>(true);
}
