// name: bhkLiquidAction::ResetEntryArray  // src: GUESS (confidence: low) (releases 0x18-stride entries, frees the array block via MemoryManager::Deallocate, zeroes header cou)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_bf420(void* key, void* value) throw(...);  // 1410bf420

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1410bf160(Map* map) noexcept {
    map->Clear<EmptyFunction_bf420>(true);
}
