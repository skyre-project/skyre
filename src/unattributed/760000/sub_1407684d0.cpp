// name: ClearTableAndFree  // src: GUESS (confidence: medium) (releases each 0x18-byte entry's payload, frees the table buffer via MemoryManager::Deallocate, zeroe)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_6b170(void* key, void* value) throw(...);  // 14076b170

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1407684d0(Map* map) noexcept {
    map->Clear<EmptyFunction_6b170>(true);
}
