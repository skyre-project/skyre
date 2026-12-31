// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hash-map insert or update of key/value with chained buckets, free-slot scan, and a grow/rehash retry)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_2c030(void* map);  // 14082c030

typedef hash_map::HeapTable<uint64_t, uint32_t> Map;

extern "C" bool sub_14082a650(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint32_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_2c030>(*key, *value);
}
