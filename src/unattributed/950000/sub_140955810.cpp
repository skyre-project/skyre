// name: BSTHashMap<unsigned int,ItemChange *>::~BSTHashMap  // src: GUESS (confidence: medium) (frees a table with 0x18-byte entries; the enchantedItems map of StoreEnchantedItemsVisitor)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_56e30(void* key, void* value) throw(...);  // 140956e30

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_140955810(Map* map) noexcept {
    map->Clear<EmptyFunction_56e30>(true);
}
