// name: BSTScatterTableBase::~BSTScatterTableBase  // src: GUESS (confidence: medium) (clears used entries, frees the entry block and zeroes the capacity; table member of BSPathEventManager)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_120e0(void* key, void* value) throw(...);  // 1412120e0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_141211ec0(Map* map) noexcept {
    map->Clear<EmptyFunction_120e0>(true);
}
