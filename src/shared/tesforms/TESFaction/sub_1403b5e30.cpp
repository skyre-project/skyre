// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (chained buckets, free-slot search, rehash-on-empty)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Rehash_b6420(void* map);  // 1403b6420

typedef hash_map::HeapTable<uint64_t, uint32_t> Map;

extern "C" bool sub_1403b5e30(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint32_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Rehash_b6420>(*key, *value);
}
