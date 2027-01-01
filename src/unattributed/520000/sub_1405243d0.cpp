// name: ClearAndFreeElementArray  // src: GUESS (confidence: medium) (destroys live elements at +0x10, frees storage via MemoryManager::Deallocate, zeroes count and point)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_245d0(void* key, void* value) throw(...);  // 1405245d0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1405243d0(Map* map) noexcept {
    map->Clear<EmptyFunction_245d0>(true);
}
