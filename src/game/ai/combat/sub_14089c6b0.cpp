// name: ClearOwnedHandleArray  // src: GUESS (confidence: medium) (releases each 0x10-byte element's handle, frees the buffer via MemoryManager::Deallocate, zeroes cou)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_9e360(void* key, void* value) throw(...);  // 14089e360

typedef hash_map::HeapTable<uint32_t, uint32_t> Map;

extern "C" void sub_14089c6b0(Map* map) noexcept {
    map->Clear<EmptyFunction_9e360>(true);
}
