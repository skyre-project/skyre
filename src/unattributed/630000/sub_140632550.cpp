// name: BSTTuple_ClearAndFree  // src: GUESS (confidence: low) (Walks 0x18-byte entries cleaning each, frees the buffer via MemoryManager::Deallocate, then zeroes c)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_32620(void* key, void* value) throw(...);  // 140632620

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_140632550(Map* map) noexcept {
    map->Clear<EmptyFunction_32620>(true);
}
