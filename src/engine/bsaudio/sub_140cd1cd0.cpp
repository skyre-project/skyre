// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-assign on chained hash map, calls Grow when full, free-cursor scan)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_d3a50(void* map);  // 140cd3a50

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_140cd1cd0(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Grow_d3a50>(*key, *value);
}
