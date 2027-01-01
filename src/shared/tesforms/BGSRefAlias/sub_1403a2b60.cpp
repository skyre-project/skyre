// name: BGSRefAlias::ClearAndFreeArray  // src: GUESS (confidence: medium) (releases each 0x18-stride element's handle, frees the array via MemoryManager::Deallocate, zeroes co)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void BSTScatterTableHeapAllocator_BSTScatterTableEntry_dtor_a2fa0(void* key, void* value) throw(...);  // 1403a2fa0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1403a2b60(Map* map) noexcept {
    map->Clear<BSTScatterTableHeapAllocator_BSTScatterTableEntry_dtor_a2fa0>(true);
}
