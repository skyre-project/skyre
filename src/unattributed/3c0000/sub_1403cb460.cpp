// name: ClearEntryTable  // src: GUESS (confidence: low) (walks 0x18-stride entries at self+0x20 running cleanup on owners, frees the table via MemoryManager:)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_ccb80(void* key, void* value) throw(...);  // 1403ccb80

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1403cb460(Map* map) noexcept {
    map->Clear<EmptyFunction_ccb80>(true);
}
