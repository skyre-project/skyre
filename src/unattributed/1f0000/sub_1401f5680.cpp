// name: BSTArray::Destroy  // src: GUESS (confidence: medium) (per-element teardown of 0x18-byte entries, frees storage via MemoryManager::Deallocate, zeroes count)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_f58e0(void* key, void* value) throw(...);  // 1401f58e0

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_1401f5680(Map* map) noexcept {
    map->Clear<EmptyFunction_f58e0>(true);
}
