// name: BSTScatterTableBase<unsigned int,BGSConstructFormsMap *>::~BSTScatterTableBase  // src: GUESS (confidence: medium) (clears entries and frees the table, always after ClearHashMap on the same map)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_fdc20(void* key, void* value) throw(...);  // 1401fdc20

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

// body: MUDCRAB (bsscript/Key1fd730.cpp)
extern "C" void sub_1401fd730(Map* map) noexcept {
    map->Clear<EmptyFunction_fdc20>(true);
}
