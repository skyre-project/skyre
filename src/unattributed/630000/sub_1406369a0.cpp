// name: Clear  // src: GUESS (confidence: medium) (clears entry array then zeroes header fields)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_36d00(void* key, void* value) throw(...);  // 140636d00

typedef hash_map::HeapTable<uint64_t, hash_map::Bytes<24>> Map;

extern "C" void sub_1406369a0(Map* map) noexcept {
    map->Clear<EmptyFunction_36d00>(true);
}
