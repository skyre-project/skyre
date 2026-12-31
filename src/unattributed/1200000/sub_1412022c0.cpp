// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (chained buckets, free-slot scan from end, displaced-node relocation, update-on-existing-key, returns)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_02850(void* map);  // 141202850

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_1412022c0(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_02850>(*key, *value);
}
