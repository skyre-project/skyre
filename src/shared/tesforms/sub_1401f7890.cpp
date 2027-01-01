// name: BSTArray_Destroy  // src: GUESS (confidence: low) (destroys live 0x18-byte elements, frees buffer via MemoryManager::Deallocate, zeroes count and capac)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_f8080(void* key, void* value) throw(...);  // 1401f8080

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

// body: MUDCRAB (unmapped/support/ScatterTable_1f7890.cpp)
extern "C" void sub_1401f7890(Map* map) noexcept {
    map->Clear<EmptyFunction_f8080>(true);
}
