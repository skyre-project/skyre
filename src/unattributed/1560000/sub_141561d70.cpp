// name: BSTArrayBase_ClearAndFree  // src: GUESS (confidence: medium) (releases each 16-byte entry's payload, frees the array buffer via MemoryManager::Deallocate, zeroes )
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_62020(void* key, void* value) throw(...);  // 141562020

typedef hash_map::HeapTable<uint32_t, uint32_t> Map;

extern "C" void sub_141561d70(Map* map) noexcept {
    map->Clear<EmptyFunction_62020>(true);
}
