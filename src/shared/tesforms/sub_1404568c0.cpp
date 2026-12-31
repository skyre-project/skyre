// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (insert-or-assign on a scatter table; callee BSTScatterTable::Grow; returns bool)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_5b5e0(void* map);  // 14045b5e0

typedef hash_map::StaticTable<hash_map::StringKey, uint64_t, 32> Map;

extern "C" bool sub_1404568c0(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Grow_5b5e0>(*key, *value);
}
