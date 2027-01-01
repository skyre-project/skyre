// name: BSInputDevice::FreeEntryTable  // src: GUESS (confidence: medium) (finalizes 24-byte entries at table+0x20, frees the block via MemoryManager::Deallocate, resets count)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_10e80(void* key, void* value) throw(...);  // 140210e80

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

// body: MUDCRAB (unmapped/support/ScatterTable_20eb30.cpp)
extern "C" void sub_14020eb30(Map* map) noexcept {
    map->Clear<EmptyFunction_10e80>(true);
}
