// name: BSScrapHashMap::Clear  // src: GUESS (confidence: medium) (frees entry array via ScrapHeap::Deallocate, zeroes count and cap, destroys occupied entries' keys)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_dcc40(void* key, void* value) throw(...);  // 1414dcc40

typedef hash_map::ScrapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_1414dc520(Map* map) noexcept {
    map->Clear<EmptyFunction_dcc40>(true);
}
