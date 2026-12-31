// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-update on chained buckets with free-slot scan and grow-on-full retry)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_615d0(void* map);  // 1408615d0

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_14085fd60(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_615d0>(*key, *value);
}
