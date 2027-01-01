// name: ClearAndFreeEntryArray  // src: GUESS (confidence: medium) (releases each 24-byte entry's owned resource, frees the array via MemoryManager::Deallocate, zeroes )
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_7ade0(void* key, void* value) throw(...);  // 14027ade0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_14027ab80(Map* map) noexcept {
    map->Clear<EmptyFunction_7ade0>(true);
}
