// name: BGSRefAlias::ResetFillEntries  // src: GUESS (confidence: low) (0x18-stride entry loop, then free and zero counters)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void BSTScatterTableHeapAllocator_BSTScatterTableEntry_dtor_a2fb0(void* key, void* value) throw(...);  // 1403a2fb0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1403a2c20(Map* map) noexcept {
    map->Clear<BSTScatterTableHeapAllocator_BSTScatterTableEntry_dtor_a2fb0>(true);
}
