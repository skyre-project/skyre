// name: EntryArray_Clear  // src: GUESS (confidence: medium) (runs per-entry cleanup on 0x18-stride entries, frees the buffer via MemoryManager, zeroes count/capa)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_eca20(void* key, void* value) throw(...);  // 1404eca20

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1404ebdd0(Map* map) noexcept {
    map->Clear<EmptyFunction_eca20>(true);
}
