// name: ClearAndFreeEntryArray  // src: GUESS (confidence: medium) (releases each 0x18-stride element's owned object, frees the buffer at +0x20 via MemoryManager::Deall)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_14be0(void* key, void* value) throw(...);  // 141014be0

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

// body: MUDCRAB (unmapped/support/ScatterTable_10147f0.cpp)
extern "C" void sub_1410147f0(Map* map) noexcept {
    map->Clear<EmptyFunction_14be0>(true);
}
