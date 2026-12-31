// name: BSTScatterTable::InsertIfAbsent  // src: GUESS (confidence: medium) (insert-if-absent over hashed chain table)
// Adds a key to the set; the set grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_851b0(void* map);  // 1403851b0

typedef hash_map::HeapTable<hash_map::StringKey, hash_map::Nothing> Map;

extern "C" bool sub_140383480(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Grow_851b0>(*key, hash_map::Nothing());
}
