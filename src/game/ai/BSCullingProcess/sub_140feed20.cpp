// name: BSCullingProcess::ClearEntries  // src: GUESS (confidence: medium) (loops over 24-byte entries tearing down live objects, frees the block, resets count and data pointer)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_ef030(void* key, void* value) throw(...);  // 140fef030

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_140feed20(Map* map) noexcept {
    map->Clear<EmptyFunction_ef030>(true);
}
