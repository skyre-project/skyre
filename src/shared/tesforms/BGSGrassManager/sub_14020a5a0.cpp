// name: BSTScatterTable<u64,u64>::InsertOrAssign  // src: GUESS (confidence: medium) (hash, home bucket, chain, grow)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_0c3d0(void* map);  // 14020c3d0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" bool sub_14020a5a0(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_0c3d0>(*key, *value);
}
