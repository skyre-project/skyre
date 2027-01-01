// name: BSTScatterTable::Clear  // src: GUESS (confidence: medium) (walks stride-0x18 entries clearing links and keys, then frees the entry array via ScrapHeap::Dealloc)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_aeab0(void* key, void* value) throw(...);  // 1414aeab0

typedef hash_map::ScrapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_1414ae2e0(Map* map) noexcept {
    map->Clear<EmptyFunction_aeab0>(true);
}
