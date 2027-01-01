// name: BGSImpactDataSet::ClearEntries  // src: GUESS (confidence: medium) (frees the 0x18-byte entry array at self+0x20 via the allocator, zeroes count and capacity, and is ca)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_1f740(void* key, void* value) throw(...);  // 14031f740

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_14031f380(Map* map) noexcept {
    map->Clear<EmptyFunction_1f740>(true);
}
