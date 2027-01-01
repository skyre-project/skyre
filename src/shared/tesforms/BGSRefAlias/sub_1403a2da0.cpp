// name: BGSRefAlias::ClearAndFreeElements  // src: GUESS (confidence: low) (loops over 0x18-byte elements releasing +0x10 pointers, frees array via MemoryManager::Deallocate, z)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_a2fd0(void* key, void* value) throw(...);  // 1403a2fd0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1403a2da0(Map* map) noexcept {
    map->Clear<EmptyFunction_a2fd0>(true);
}
