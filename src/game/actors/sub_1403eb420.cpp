// name: BSTArrayBase::Destroy  // src: GUESS (confidence: medium) (tears down elements, frees storage via MemoryManager::Deallocate, zeroes count/capacity/data header)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_ebe90(void* key, void* value) throw(...);  // 1403ebe90

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

// body: MUDCRAB (unmapped/support/ScatterTable_3eb420.cpp)
extern "C" void sub_1403eb420(Map* map) noexcept {
    map->Clear<EmptyFunction_ebe90>(true);
}
