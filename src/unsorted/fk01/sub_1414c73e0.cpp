// name: BSScatterTable::Clear  // src: GUESS (confidence: medium) (destroys each entry, frees the entries array, zeroes capacity, freeCount and lastFree)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void sub_1414ca900(void* key, void* value) throw(...);

typedef hash_map::HeapTable<uint64_t, hash_map::StringKey> Map;

extern "C" void sub_1414c73e0(Map* map) noexcept {
    map->Clear<sub_1414ca900>(true);
}
