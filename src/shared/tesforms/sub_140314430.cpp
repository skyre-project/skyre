// name: ClearEntryArrayAndFree  // src: GUESS (confidence: low) (releases each 0x18-stride entry, frees the buffer via MemoryManager::Deallocate, zeroes count and ca)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_14a40(void* key, void* value) throw(...);  // 140314a40

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_140314430(Map* map) noexcept {
    map->Clear<EmptyFunction_14a40>(true);
}
