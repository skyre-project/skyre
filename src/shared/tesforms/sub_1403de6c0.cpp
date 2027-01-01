// name: ClearCountedElementArray  // src: GUESS (confidence: low) (loops 0x18-byte elements destroying payloads, frees storage via MemoryManager::Deallocate, zeroes he)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_dfa10(void* key, void* value) throw(...);  // 1403dfa10

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1403de6c0(Map* map) noexcept {
    map->Clear<EmptyFunction_dfa10>(true);
}
