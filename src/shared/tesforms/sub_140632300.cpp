// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-update on chained buckets, calls BSTScatterTable::Grow on full table)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_328b0(void* map);  // 1406328b0

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_140632300(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Grow_328b0>(*key, *value);
}
