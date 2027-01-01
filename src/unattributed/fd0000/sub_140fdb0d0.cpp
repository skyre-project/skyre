// name: ClearCountedArray  // src: GUESS (confidence: medium) (destroys live 0x18-byte elements, frees storage via MemoryManager::Deallocate, zeroes count and poin)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_db2b0(void* key, void* value) throw(...);  // 140fdb2b0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_140fdb0d0(Map* map) noexcept {
    map->Clear<EmptyFunction_db2b0>(true);
}
