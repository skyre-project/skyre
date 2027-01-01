// name: BGSLocation::ClearEntryArray  // src: GUESS (confidence: low) (loops 0x18-stride entries releasing +0x10 pointers, then deallocates array and zeroes count/capacity)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void BSTScatterTableKernel_NoOpFunctor_9d030(void* key, void* value) throw(...);  // 14029d030

typedef hash_map::HeapTable<uint32_t, hash_map::Bytes<12>> Map;

extern "C" void sub_14029c9a0(Map* map) noexcept {
    map->Clear<BSTScatterTableKernel_NoOpFunctor_9d030>(true);
}
