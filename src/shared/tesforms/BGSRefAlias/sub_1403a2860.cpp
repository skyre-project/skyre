// name: BGSRefAlias::FreeEntryArray  // src: GUESS (confidence: medium) (releases each entry's payload, frees the array via MemoryManager::Deallocate, then zeroes count and )
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_a2f60(void* key, void* value) throw(...);  // 1403a2f60

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1403a2860(Map* map) noexcept {
    map->Clear<EmptyFunction_a2f60>(true);
}
