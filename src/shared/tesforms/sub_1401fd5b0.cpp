// name: TESFormPtrArray::Clear  // src: GUESS (confidence: medium) (loops over 0x18-byte elements freeing slot +0x10, deallocates buffer, zeroes count and capacity)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_fdc00(void* key, void* value) throw(...);  // 1401fdc00

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

// body: MUDCRAB (bsscript/Key1fd5b0.cpp)
extern "C" void sub_1401fd5b0(Map* map) noexcept {
    map->Clear<EmptyFunction_fdc00>(true);
}
