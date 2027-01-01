// name: BSScrapArray::Clear  // src: GUESS (confidence: medium) (releases held entries, calls ScrapHeap::Deallocate on the buffer, then zeroes count and buffer heade)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_e4150(void* key, void* value) throw(...);  // 1414e4150

typedef hash_map::ScrapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_1414e3260(Map* map) noexcept {
    map->Clear<EmptyFunction_e4150>(true);
}
