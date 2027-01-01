// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (destroys each occupied entry via hook, frees entry array through MemoryManager, zeroes capacity and )
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_d34e0(void* key, void* value) throw(...);  // 140cd34e0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

// body: MUDCRAB (bsscript/Keycd24e0.cpp)
extern "C" void sub_140cd24e0(Map* map) noexcept {
    map->Clear<EmptyFunction_d34e0>(true);
}
