// name: BSTArrayBase::ClearAndDeallocate  // src: GUESS (confidence: medium) (destroys 0x18-byte elements if +0x10 set, frees storage via MemoryManager, resets count/capacity)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_0c2f0(void* key, void* value) throw(...);  // 14020c2f0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_14020aea0(Map* map) noexcept {
    map->Clear<EmptyFunction_0c2f0>(true);
}
