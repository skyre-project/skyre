// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (updates an existing key or inserts into a chained bucket with a free-slot search, returns 1; grow-on)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void HashTable_Rehash_c8850(void* map);  // 1401c8850

typedef hash_map::ScrapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_1401c5c50(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<HashTable_Rehash_c8850>(*key, *value);
}
