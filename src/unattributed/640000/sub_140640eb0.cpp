// name: BSTArray::Destroy  // src: GUESS (confidence: medium) (releases each element's held object, deallocates the array via MemoryManager, zeroes count and capac)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_41120(void* key, void* value) throw(...);  // 140641120

typedef hash_map::HeapTable<uint64_t, hash_map::Bytes<16>> Map;

extern "C" void sub_140640eb0(Map* map) noexcept {
    map->Clear<EmptyFunction_41120>(true);
}
