// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (chained buckets with free-slot scan, grow-and-rehash on empty table, updates existing key or inserts)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScript_hash_table_grow_and_rehash(void* map);  // 1414e4190

typedef hash_map::ScrapTable<hash_map::StringKey, uint64_t> Map;

extern "C" bool sub_1414e2540(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSScript_hash_table_grow_and_rehash>(*key, *value);
}
