// name: BSTArray_ClearAndFree  // src: GUESS (confidence: low) (destroys each 0x18-byte element, frees the buffer via MemoryManager::Deallocate, zeroes count and po)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_6cf40(void* key, void* value) throw(...);  // 14116cf40

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_14116c7c0(Map* map) noexcept {
    map->Clear<EmptyFunction_6cf40>(true);
}
