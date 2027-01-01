// name: BSTArray_ClearElements  // src: GUESS (confidence: low) (destroys elements with live payloads, frees storage via MemoryManager::Deallocate, zeroes count and )
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_39a00(void* key, void* value) throw(...);  // 140539a00

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

// body: MUDCRAB (bsscript/Key5396f0.cpp)
extern "C" void sub_1405396f0(Map* map) noexcept {
    map->Clear<EmptyFunction_39a00>(true);
}
