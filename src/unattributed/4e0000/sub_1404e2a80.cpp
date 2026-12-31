// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (u32 key and u64 value hashed into buckets with chained free-list; updates existing key or inserts; c)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_e2d70(void* map);  // 1404e2d70

typedef hash_map::StaticTable<uint32_t, uint64_t, 64> Map;

extern "C" bool sub_1404e2a80(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_e2d70>(*key, *value);
}
