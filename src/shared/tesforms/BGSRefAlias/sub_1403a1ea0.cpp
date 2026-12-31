// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (updates matching key or inserts into chained bucket table, relocates chain nodes, returns 1)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_a32b0(void* map);  // 1403a32b0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" bool sub_1403a1ea0(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Grow_a32b0>(*key, *value);
}
