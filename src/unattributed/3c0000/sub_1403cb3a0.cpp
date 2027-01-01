// name: BSTArray_ClearAndFree  // src: GUESS (confidence: medium) (releases each 0x18-stride element's resource, frees the buffer via MemoryManager, zeroes count/capac)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_ccb70(void* key, void* value) throw(...);  // 1403ccb70

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1403cb3a0(Map* map) noexcept {
    map->Clear<EmptyFunction_ccb70>(true);
}
