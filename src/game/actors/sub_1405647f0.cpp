// name: BSTArray_DestroyElements  // src: GUESS (confidence: low) (tears down each 0x18-byte element, frees array storage via MemoryManager::Deallocate, zeroes count a)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_64b60(void* key, void* value) throw(...);  // 140564b60

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

// body: MUDCRAB (unmapped/support/ScatterTable_5647f0.cpp)
extern "C" void sub_1405647f0(Map* map) noexcept {
    map->Clear<EmptyFunction_64b60>(true);
}
