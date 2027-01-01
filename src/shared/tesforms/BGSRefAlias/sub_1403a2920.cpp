// name: BSTArray::Clear  // src: GUESS (confidence: low) (counted array header count +4, capacity +0xc, storage +0x20; destroys live payloads, frees storage, )
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_a2f70(void* key, void* value) throw(...);  // 1403a2f70

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

// body: MUDCRAB (bsscript/Key3a2920.cpp)
extern "C" void sub_1403a2920(Map* map) noexcept {
    map->Clear<EmptyFunction_a2f70>(true);
}
