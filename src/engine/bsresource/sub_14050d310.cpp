// name: BSResourceEntryArray::Clear  // src: GUESS (confidence: medium) (releases each 0x18 entry's member, frees buffer via MemoryManager::Deallocate, zeroes count/data/cap)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_0f0f0(void* key, void* value) throw(...);  // 14050f0f0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_14050d310(Map* map) noexcept {
    map->Clear<EmptyFunction_0f0f0>(true);
}
