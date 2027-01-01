// name: BSTHashMap::Destroy  // src: GUESS (confidence: low) (frees 0x18-byte entry array at self+0x20, releases per-entry value at +0x10, resets count/capacity)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_94260(void* key, void* value) throw(...);  // 140294260

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_140293bd0(Map* map) noexcept {
    map->Clear<EmptyFunction_94260>(true);
}
