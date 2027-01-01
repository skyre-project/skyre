// name: ClearEntryTable  // src: GUESS (confidence: medium) (walks 0x18-stride entries at self+0x20, releases per-entry pointers at +0x10, then frees the table a)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_3f970(void* key, void* value) throw(...);  // 14123f970

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_14123de70(Map* map) noexcept {
    map->Clear<EmptyFunction_3f970>(true);
}
