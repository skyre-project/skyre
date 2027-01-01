// name: ArrayRecords::Destroy  // src: GUESS (confidence: medium) (frees 0x10-stride entry block via MemoryManager)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_41190(void* key, void* value) throw(...);  // 140241190

typedef hash_map::HeapTable<uint16_t, hash_map::Bytes<6>> Map;

extern "C" void sub_140240130(Map* map) noexcept {
    map->Clear<EmptyFunction_41190>(true);
}
