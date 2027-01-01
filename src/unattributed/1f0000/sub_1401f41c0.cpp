// name: ClearEntriesAndFreeBuffer  // src: GUESS (confidence: medium) (loops 0x18-stride entries nulling slot +0x10, then deallocates buffer and zeroes count/capacity fiel)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_901f0(void* key, void* value) throw(...);  // 1401901f0

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_1401f41c0(Map* map) noexcept {
    map->Clear<EmptyFunction_901f0>(true);
}
