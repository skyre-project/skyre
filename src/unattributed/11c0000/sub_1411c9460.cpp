// name: ClearCountedArray  // src: GUESS (confidence: medium) (loops over 0x18-byte elements, destroys live payloads, frees storage via MemoryManager::Deallocate, )
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_e3b10(void* key, void* value) throw(...);  // 1408e3b10

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1411c9460(Map* map) noexcept {
    map->Clear<EmptyFunction_e3b10>(true);
}
