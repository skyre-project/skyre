// name: HashTable::Clear  // src: GUESS (confidence: medium) (clears entries, frees bucket array, zeroes header)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_6f510(void* key, void* value) throw(...);  // 14086f510

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_14086f190(Map* map) noexcept {
    map->Clear<EmptyFunction_6f510>(true);
}
