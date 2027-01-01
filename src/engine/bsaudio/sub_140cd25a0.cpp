// name: HashMapTable::Clear  // src: GUESS (confidence: medium) (per-entry destroy hook, then frees entry array)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_d3500(void* key, void* value) throw(...);  // 140cd3500

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

// body: MUDCRAB (bsscript/Keycd25a0.cpp)
extern "C" void sub_140cd25a0(Map* map) noexcept {
    map->Clear<EmptyFunction_d3500>(true);
}
