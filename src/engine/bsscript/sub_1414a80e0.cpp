// name: BSTScatterTable::Clear  // src: GUESS (confidence: medium) (walks entries with live links, runs value dtor and key release, frees array via ScrapHeap::Deallocat)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_a8730(void* key, void* value) throw(...);  // 1414a8730

typedef hash_map::ScrapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_1414a80e0(Map* map) noexcept {
    map->Clear<EmptyFunction_a8730>(true);
}
