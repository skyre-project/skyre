// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (destroys occupied entries non-zero key at +0x10, frees entry storage with MMFree, zeroes the header )
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_d0fb0(void* key, void* value) throw(...);  // 1401d0fb0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1401d0970(Map* map) noexcept {
    map->Clear<EmptyFunction_d0fb0>(true);
}
