// name: BSTHashMap_14014fa20::Clear  // src: GUESS (confidence: medium) (destroys the used entries of a hash table body, frees the entry block, zeroes the counts)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_4fd80(void* key, void* value) throw(...);  // 14014fd80

typedef hash_map::HeapTable<uint64_t, hash_map::Nothing> Map;

extern "C" void sub_14014fa20(Map* map) noexcept {
    map->Clear<EmptyFunction_4fd80>(true);
}
