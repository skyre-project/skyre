// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (Chained-bucket uint32-key insert-or-update that calls BSTScatterTable::Grow when the table is full o)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_d37d0(void* map);  // 140cd37d0

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_140cd1b40(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Grow_d37d0>(*key, *value);
}
