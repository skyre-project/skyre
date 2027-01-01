// name: BSResourceEntryArray::Clear  // src: GUESS (confidence: medium) (walks 0x18-stride entries releasing owned pointers, frees buffer via MemoryManager::Deallocate, zero)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_3d4a0(void* key, void* value) throw(...);  // 14063d4a0

typedef hash_map::HeapTable<hash_map::Bytes<16>, hash_map::Nothing> Map;

extern "C" void sub_14063c8a0(Map* map) noexcept {
    map->Clear<EmptyFunction_3d4a0>(true);
}
