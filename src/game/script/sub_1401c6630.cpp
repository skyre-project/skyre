// name: ClearEntriesAndFree  // src: GUESS (confidence: medium) (per-entry hook on nonzero tag, then Deallocate of the buffer, then count and ptr reset)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void BSTScatterTableKernel_NoOpFunctor_c8160(void* key, void* value) throw(...);  // 1401c8160

typedef hash_map::HeapTable<uint32_t, uint32_t> Map;

extern "C" void sub_1401c6630(Map* map) noexcept {
    map->Clear<BSTScatterTableKernel_NoOpFunctor_c8160>(true);
}
