// name: BSTScatterTable::InsertOrUpdate  // src: GUESS (confidence: medium) (chained buckets with sentinel at self+0x10 and free-index scan match scatter-table; updates existing)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_0f270(void* map);  // 14050f270

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_14050ca30(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_0f270>(*key, *value);
}
