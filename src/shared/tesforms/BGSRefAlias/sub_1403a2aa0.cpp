// name: BGSRefAlias::ClearEntryArray  // src: GUESS (confidence: medium) (releases each 0x18 entry's sub-object if flagged, frees the array via MemoryManager::Deallocate, res)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void BSTScatterTableHeapAllocator_BSTScatterTableEntry_dtor_a2f90(void* key, void* value) throw(...);  // 1403a2f90

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1403a2aa0(Map* map) noexcept {
    map->Clear<BSTScatterTableHeapAllocator_BSTScatterTableEntry_dtor_a2f90>(true);
}
