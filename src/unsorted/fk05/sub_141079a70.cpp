// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (updates existing key's value, else takes a free slot; grows via sub_14107baa0 when table is empty)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_7baa0(void* map);  // 14107baa0

typedef hash_map::HeapTable<uint64_t, uint16_t> Map;

extern "C" bool sub_141079a70(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint16_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Grow_7baa0>(*key, *value);
}
