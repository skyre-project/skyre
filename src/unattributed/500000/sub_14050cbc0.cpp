// name: BSScatterTable::InsertOrUpdate  // src: GUESS (confidence: medium) (hashes uint32 key, updates existing node or takes free slot, chained buckets, returns 1)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_0f4f0(void* map);  // 14050f4f0

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_14050cbc0(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Grow_0f4f0>(*key, *value);
}
