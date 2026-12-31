// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (Robin-Hood relocation, table at +0x318)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void HashTable_Rehash_a37b0(void* map);  // 1407a37b0

typedef hash_map::StaticTable<hash_map::StringKey, uint64_t, 32> Map;

extern "C" bool sub_1407a3560(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<HashTable_Rehash_a37b0>(*key, *value);
}
