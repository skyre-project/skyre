// name: BGSLocation::ClearRecordArray  // src: GUESS (confidence: medium) (loops 0x18-byte records releasing +0x10 entries, then Deallocate buffer and zeroes count/array field)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void BSTScatterTableKernel_NoOpFunctor_9d040(void* key, void* value) throw(...);  // 14029d040

typedef hash_map::HeapTable<uint32_t, hash_map::Bytes<12>> Map;

// body: MUDCRAB (bsscript/Key29ca60.cpp)
extern "C" void sub_14029ca60(Map* map) noexcept {
    map->Clear<BSTScatterTableKernel_NoOpFunctor_9d040>(true);
}
