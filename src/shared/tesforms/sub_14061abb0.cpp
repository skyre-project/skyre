// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (overwrites existing key, else claims free slot via cursor and chains; hash-based bucket insert)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_1b3e0(void* map);  // 14061b3e0

typedef hash_map::HeapTable<uint32_t, uint32_t> Map;

extern "C" bool sub_14061abb0(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint32_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Resize_1b3e0>(*key, *value);
}
