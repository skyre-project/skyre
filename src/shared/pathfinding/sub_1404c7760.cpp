// name: NavMeshInfoMap::FreeEntries  // src: GUESS (confidence: medium) (releases per-entry 0x18-byte records at this+0x20, deallocates the array, zeroes count and capacity;)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_c7ba0(void* key, void* value) throw(...);  // 1404c7ba0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1404c7760(Map* map) noexcept {
    map->Clear<EmptyFunction_c7ba0>(true);
}
