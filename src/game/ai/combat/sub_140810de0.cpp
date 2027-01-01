// name: BSTArray::Clear  // src: GUESS (confidence: low) (frees per-entry owned buffers, deallocates the 0x18-stride array via MemoryManager, then zeroes coun)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_10fa0(void* key, void* value) throw(...);  // 140810fa0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_140810de0(Map* map) noexcept {
    map->Clear<EmptyFunction_10fa0>(true);
}
