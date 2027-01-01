// name: BSTHashMap::Destroy  // src: GUESS (confidence: medium) (walks occupied buckets, frees the array via MemoryManager::Deallocate, zeroes capacity/array/freeInd)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_9b760(void* key, void* value) throw(...);  // 14149b760

typedef hash_map::HeapTable<uint32_t, hash_map::Bytes<12>> Map;

extern "C" void sub_14149b5d0(Map* map) noexcept {
    map->Clear<EmptyFunction_9b760>(true);
}
