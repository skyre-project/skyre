// name: FreeEntryArray  // src: GUESS (confidence: medium) (releases each entry's payload at +0x10, frees the array buffer via MemoryManager::Deallocate, then z)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_f1fd0(void* key, void* value) throw(...);  // 1411f1fd0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1411f1ea0(Map* map) noexcept {
    map->Clear<EmptyFunction_f1fd0>(true);
}
