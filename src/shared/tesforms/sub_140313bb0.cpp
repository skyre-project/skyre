// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (scatter table insert/overwrite, grow via sub_140314af0)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_14af0(void* map);  // 140314af0

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_140313bb0(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Grow_14af0>(*key, *value);
}
