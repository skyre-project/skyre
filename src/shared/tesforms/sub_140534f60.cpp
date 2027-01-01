// name: ElementArray::Clear  // src: GUESS (confidence: low) (clears 0x18-byte elements, destroys live payloads, deallocates storage, zeroes header)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_353b0(void* key, void* value) throw(...);  // 1405353b0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

// body: MUDCRAB (bsscript/Key534f60.cpp)
extern "C" void sub_140534f60(Map* map) noexcept {
    map->Clear<EmptyFunction_353b0>(true);
}
