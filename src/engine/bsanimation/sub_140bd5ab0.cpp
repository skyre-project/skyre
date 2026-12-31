// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (hash-bucket insert or replace, key/value pointers)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTHashMap_Resize_da6a0(void* map);  // 140bda6a0

typedef hash_map::StaticTable<hash_map::StringKey, uint64_t, 8> Map;

extern "C" bool sub_140bd5ab0(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTHashMap_Resize_da6a0>(*key, *value);
}
