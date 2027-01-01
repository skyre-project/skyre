// name: ClearElementArray  // src: GUESS (confidence: low) (loops 0x18-byte elements releasing sub-objects, frees array at +0x20 via MemoryManager::Deallocate, )
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_10e90(void* key, void* value) throw(...);  // 140210e90

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_14020ebf0(Map* map) noexcept {
    map->Clear<EmptyFunction_10e90>(true);
}
