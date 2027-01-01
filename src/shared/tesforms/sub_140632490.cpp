// name: ElementArray::Clear  // src: GUESS (confidence: medium) (counted 0x18-byte elements, free storage, zero header)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_32610(void* key, void* value) throw(...);  // 140632610

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_140632490(Map* map) noexcept {
    map->Clear<EmptyFunction_32610>(true);
}
