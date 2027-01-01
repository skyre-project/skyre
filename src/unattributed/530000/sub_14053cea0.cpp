// name: ClearCountedElementArray  // src: GUESS (confidence: low) (destroys live payloads at +0x10, nulls them, frees storage via MemoryManager::Deallocate, zeroes cou)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_3d500(void* key, void* value) throw(...);  // 14053d500

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_14053cea0(Map* map) noexcept {
    map->Clear<EmptyFunction_3d500>(true);
}
