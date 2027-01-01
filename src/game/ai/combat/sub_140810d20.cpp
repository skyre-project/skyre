// name: ClearCountedArray  // src: GUESS (confidence: medium) (loops 0x18-byte elements, destroys live payloads, deallocates storage, zeroes header)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_10f90(void* key, void* value) throw(...);  // 140810f90

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

// body: MUDCRAB (bsscript/Key810d20.cpp)
extern "C" void sub_140810d20(Map* map) noexcept {
    map->Clear<EmptyFunction_10f90>(true);
}
