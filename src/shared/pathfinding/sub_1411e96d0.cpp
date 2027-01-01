// name: ClearPathEntries  // src: GUESS (confidence: medium) (walks 16-byte entries at self+0x20 clearing live slots, frees the array via ScrapHeap::Deallocate, z)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_e9c10(void* key, void* value) throw(...);  // 1411e9c10

typedef hash_map::ScrapTable<uint32_t, uint32_t> Map;

extern "C" void sub_1411e96d0(Map* map) noexcept {
    map->Clear<EmptyFunction_e9c10>(true);
}
