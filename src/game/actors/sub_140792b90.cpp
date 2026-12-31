// name: HashTable::Insert  // src: GUESS (confidence: medium) (updates existing key or inserts into chained buckets using a free-slot cursor; calls Rehash when buc)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void HashTable_Rehash_92f10(void* map);  // 140792f10

typedef hash_map::StaticTable<uint32_t, uint64_t, 64> Map;

extern "C" bool sub_140792b90(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<HashTable_Rehash_92f10>(*key, *value);
}
