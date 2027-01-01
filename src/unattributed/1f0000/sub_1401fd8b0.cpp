// name: ClearEntryArray  // src: GUESS (confidence: medium) (releases 0x18-byte entries with owners at +0x10, frees the array at +0x20 via MemoryManager, zeroes )
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_fdc40(void* key, void* value) throw(...);  // 1401fdc40

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1401fd8b0(Map* map) noexcept {
    map->Clear<EmptyFunction_fdc40>(true);
}
