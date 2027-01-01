// name: BSTArray::Destroy  // src: GUESS (confidence: medium) (per-element teardown loop, frees element storage via MemoryManager::Deallocate, zeroes count and cap)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_10fb0(void* key, void* value) throw(...);  // 140810fb0

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

// body: MUDCRAB (unmapped/support/ScatterTable_810ea0.cpp)
extern "C" void sub_140810ea0(Map* map) noexcept {
    map->Clear<EmptyFunction_10fb0>(true);
}
