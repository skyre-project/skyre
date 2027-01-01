// name: BSScrapArray::Clear  // src: GUESS (confidence: medium) (frees per-slot owned pointers, deallocates the slot array via ScrapHeap, zeroes count and capacity)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_e4180(void* key, void* value) throw(...);  // 1414e4180

typedef hash_map::ScrapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_1414e3490(Map* map) noexcept {
    map->Clear<EmptyFunction_e4180>(true);
}
