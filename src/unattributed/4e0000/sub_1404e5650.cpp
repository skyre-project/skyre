// name: BSTScatterTable<u64,u64>::insert_or_assign  // src: GUESS (confidence: high) (same scatter-table insert logic as named sibling sub_140297930, with u64 key/value entries)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void ScatterTable_Grow_e6710(void* map);  // 1404e6710

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" bool sub_1404e5650(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<ScatterTable_Grow_e6710>(*key, *value);
}
