// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (Overwrites existing key or inserts into chained buckets; sibling BSTHashMap::Grow is called on full )
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTHashMap_Grow_11480(void* map);  // 140211480

typedef hash_map::HeapTable<hash_map::StringKey, uint32_t> Map;

extern "C" bool sub_14020e3d0(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint32_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTHashMap_Grow_11480>(*key, *value);
}
