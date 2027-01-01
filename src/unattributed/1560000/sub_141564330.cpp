// name: EntryArray::Destroy  // src: GUESS (confidence: low) (releases each entry's payload, frees the 0x18-byte array via MemoryManager::Deallocate, zeroes count)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_643f0(void* key, void* value) throw(...);  // 1415643f0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_141564330(Map* map) noexcept {
    map->Clear<EmptyFunction_643f0>(true);
}
