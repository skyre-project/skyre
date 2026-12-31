// name: BSTScatterTable::InsertOrUpdate  // src: GUESS (confidence: medium) (uint32 key to uint64 value insert-or-update, chained buckets with free-slot search, grows via helper)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_c58c0(void* map);  // 1409c58c0

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_1409c4d20(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Resize_c58c0>(*key, *value);
}
