// name: BSPathingLOSGridMap::ReleaseEntries  // src: GUESS (confidence: medium) (called from the grid map destructor; releases 24-byte entries, frees the array via MemoryManager::De)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_02840(void* key, void* value) throw(...);  // 141202840

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1412024c0(Map* map) noexcept {
    map->Clear<EmptyFunction_02840>(true);
}
