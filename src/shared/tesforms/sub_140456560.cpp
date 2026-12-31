// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hash-keyed chained buckets with free-slot search, grows via BSTScatterTable::Grow on empty table, up)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_5b1a0(void* map);  // 14045b1a0

typedef hash_map::StaticTable<hash_map::StringKey, uint64_t, 16> Map;

extern "C" bool sub_140456560(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Grow_5b1a0>(*key, *value);
}
