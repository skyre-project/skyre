// name: CombatInventoryItemDataMap::~CombatInventoryItemDataMap  // src: GUESS (confidence: medium) (frees the entries of the item data map; called only on CombatInventory's itemDataMap in its destructor)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_2bfe0(void* key, void* value) throw(...);  // 14082bfe0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_14082b560(Map* map) noexcept {
    map->Clear<EmptyFunction_2bfe0>(true);
}
