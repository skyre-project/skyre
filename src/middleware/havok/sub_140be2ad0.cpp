// name: BSTScrapHashMap<BSFixedString,int>::Insert  // src: GUESS (confidence: medium) (inserts a key with a number or replaces the number; the table grows by HashTable::Rehash)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void HashTable_Rehash_e6c10(void* map);  // 140be6c10

typedef hash_map::HeapTable<hash_map::StringKey, uint32_t> Map;

extern "C" bool sub_140be2ad0(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint32_t* value /* src: GUESS (high) */) {
    return self->SetAt<HashTable_Rehash_e6c10>(*key, *value);
}
