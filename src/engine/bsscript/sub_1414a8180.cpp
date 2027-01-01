// name: BSScatterTable::Clear  // src: GUESS (confidence: medium) (walks 0x18-byte entries running value dtor and key release, frees array via ScrapHeap::Deallocate, z)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_a8740(void* key, void* value) throw(...);  // 1414a8740

typedef hash_map::ScrapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_1414a8180(Map* map) noexcept {
    map->Clear<EmptyFunction_a8740>(true);
}
