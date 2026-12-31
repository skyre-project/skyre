// name: ScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-update on chained buckets with free-slot scan; calls ScatterTable::Grow when full)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void ScatterTable_Grow_f58f0(void* map);  // 1401f58f0

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_1401f5080(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<ScatterTable_Grow_f58f0>(*key, *value);
}
