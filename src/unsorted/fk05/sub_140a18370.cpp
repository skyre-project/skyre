// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, updates existing value on match, else allocates a free slot, rehashes via sub_140a195b0 )
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_195b0(void* map);  // 140a195b0

typedef hash_map::HeapTable<uint64_t, uint8_t> Map;

extern "C" bool sub_140a18370(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint8_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_195b0>(*key, *value);
}
