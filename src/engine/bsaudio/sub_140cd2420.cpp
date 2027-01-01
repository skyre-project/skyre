// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (walks entries calling destroy hook, frees array via MemoryManager, zeroes count and capacity)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_d34d0(void* key, void* value) throw(...);  // 140cd34d0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

// body: MUDCRAB (bsscript/Keycd2420.cpp)
extern "C" void sub_140cd2420(Map* map) noexcept {
    map->Clear<EmptyFunction_d34d0>(true);
}
