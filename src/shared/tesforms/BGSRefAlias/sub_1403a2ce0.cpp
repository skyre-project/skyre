// name: BGSRefAlias::ClearEntries  // src: GUESS (confidence: medium) (releases each entry's ref at +0x10, frees the entry array via MemoryManager::Deallocate, zeroes coun)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_a2fc0(void* key, void* value) throw(...);  // 1403a2fc0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1403a2ce0(Map* map) noexcept {
    map->Clear<EmptyFunction_a2fc0>(true);
}
