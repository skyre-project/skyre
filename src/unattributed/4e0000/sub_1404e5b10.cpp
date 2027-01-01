// name: ReleaseSlotArray  // src: GUESS (confidence: medium) (releases each 0x18-byte slot's resource, frees array via MemoryManager::Deallocate, zeroes count and)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_e66a0(void* key, void* value) throw(...);  // 1404e66a0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1404e5b10(Map* map) noexcept {
    map->Clear<EmptyFunction_e66a0>(true);
}
