// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-assign on a scatter table; overwrites existing key, Brent-style relocation, free-slot curs)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_45d00(void* map);  // 140545d00

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" bool sub_1405443d0(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Grow_45d00>(*key, *value);
}
