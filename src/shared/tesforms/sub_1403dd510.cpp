// name: BSTScatterTable<u64,u64>::InsertOrAssign  // src: GUESS (confidence: high) (hash, home bucket, free-slot walk, grow-and-retry)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void ScatterTable_Grow_e01c0(void* map);  // 1403e01c0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" bool sub_1403dd510(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<ScatterTable_Grow_e01c0>(*key, *value);
}
