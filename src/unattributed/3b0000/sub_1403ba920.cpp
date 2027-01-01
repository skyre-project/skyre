// name: BSTArray::Destroy  // src: GUESS (confidence: low) (tears down each 0x18-byte element, frees the buffer via MemoryManager::Deallocate, then zeroes count)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_bb1d0(void* key, void* value) throw(...);  // 1403bb1d0

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_1403ba920(Map* map) noexcept {
    map->Clear<EmptyFunction_bb1d0>(true);
}
