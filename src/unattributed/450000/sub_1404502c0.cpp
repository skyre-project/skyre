// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hash-bucket insert/replace keyed by *key, grows via BSTScatterTable::Grow, returns 1)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_50b70(void* map);  // 140450b70

typedef hash_map::StaticTable<hash_map::StringKey, uint64_t, 256> Map;

extern "C" bool sub_1404502c0(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Grow_50b70>(*key, *value);
}
