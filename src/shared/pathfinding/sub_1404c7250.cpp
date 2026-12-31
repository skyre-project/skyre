// name: BSTHashMap<u32, NavMeshInfo*>::insert_or_assign  // src: GUESS (confidence: medium) (scatter table with in-table chaining, matches sub_14027a850)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void NavMeshInfoMap_grow(void* map);  // 1404c7bb0

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_1404c7250(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<NavMeshInfoMap_grow>(*key, *value);
}
