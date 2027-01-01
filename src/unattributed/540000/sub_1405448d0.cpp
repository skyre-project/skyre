// name: BSTArray_Destroy  // src: GUESS (confidence: medium) (loops per-element teardown over 0x18-byte elements, frees the buffer via MemoryManager::Deallocate, )
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_45370(void* key, void* value) throw(...);  // 140545370

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_1405448d0(Map* map) noexcept {
    map->Clear<EmptyFunction_45370>(true);
}
