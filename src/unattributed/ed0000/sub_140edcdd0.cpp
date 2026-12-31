// name: ScatterMapU8::Set  // src: GUESS (confidence: medium) (same chained scatter-table insert as ScatterMap::Set, but the value is a single byte; grows via Hash)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void HashTable_Grow_dd3a0(void* map);  // 140edd3a0

typedef hash_map::HeapTable<uint64_t, uint8_t> Map;

extern "C" bool sub_140edcdd0(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint8_t* value /* src: GUESS (high) */) {
    return self->SetAt<HashTable_Grow_dd3a0>(*key, *value);
}
