// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hash-bucket chain walk, updates existing key or takes a free slot, calls grow routine sub_1401f88d0 )
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_f88d0(void* map);  // 1401f88d0

typedef hash_map::HeapTable<hash_map::NiRef<hash_map::Counted<>>, uint64_t> Map;

extern "C" bool sub_1401f7430(Map* map /* src: GUESS (high) */, const hash_map::NiRef<hash_map::Counted<>>* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return map->SetAt<BSTScatterTable_Grow_f88d0>(*key, *value);
}
