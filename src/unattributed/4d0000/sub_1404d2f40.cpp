// name: ClearCountedElementArray  // src: GUESS (confidence: medium) (destroys live 0x18-byte elements, nulls them, frees storage via MemoryManager::Deallocate, zeroes he)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_d4580(void* key, void* value) throw(...);  // 1404d4580

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1404d2f40(Map* map) noexcept {
    map->Clear<EmptyFunction_d4580>(true);
}
